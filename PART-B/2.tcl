
set ns [new Simulator]

set tr [open out2.tr w]
set nf [open out2.nam w]

$ns trace-all $tr
$ns namtrace-all $nf

# Create 6 nodes
for {set i 0} {$i < 6} {incr i} {
    set n($i) [$ns node]
}

# Create duplex links
for {set i 0} {$i < 5} {incr i} {
    $ns duplex-link $n($i) $n([expr $i+1]) 1Mb 10ms DropTail
    $ns queue-limit $n($i) $n([expr $i+1]) 5
}

# UDP sender
set udp [new Agent/UDP]
$ns attach-agent $n(0) $udp

# UDP receiver
set null [new Agent/Null]
$ns attach-agent $n(5) $null

$ns connect $udp $null

# CBR traffic
set cbr [new Application/Traffic/CBR]
$cbr attach-agent $udp
$cbr set packetSize_ 1000
$cbr set interval_ 0.005

# Ping agents
set p1 [new Agent/Ping]
set p2 [new Agent/Ping]

$ns attach-agent $n(0) $p1
$ns attach-agent $n(5) $p2

$ns connect $p1 $p2
Agent/Ping instproc recv {from rtt} {
    $self instvar node_

    puts "Node [$node_ id] received ping answer from $from with round trip time $rtt ms"
}
# Start and stop CBR
$ns at 0.5 "$cbr start"
$ns at 4.5 "$cbr stop"

# Send Ping messages
$ns at 1.0 "$p1 send"
$ns at 2.0 "$p1 send"
$ns at 3.0 "$p1 send"
$ns at 4.0 "$p1 send"

# Finish procedure
proc finish {} {
    global ns tr nf
    $ns flush-trace
    close $tr
    close $nf
    exec nam out2.nam &
    exit 0
}

$ns at 5.0 "finish"

# Run simulation
$ns run

