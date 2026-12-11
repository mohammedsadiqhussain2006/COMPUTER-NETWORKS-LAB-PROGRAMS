set ns [new Simulator]
set tr [open out.tr w]
set nf [open out.nam w]

$ns trace-all $tr
$ns namtrace-all $nf

set n0 [$ns node]
set n1 [$ns node]
set n2 [$ns node]

$ns duplex-link $n0 $n1 10Mb 10ms DropTail
$ns duplex-link $n1 $n2 500Kb 5ms DropTail

$ns queue-limit $n0 $n1 5
$ns queue-limit $n1 $n2 5

set udp [new Agent/UDP]
$ns attach-agent $n0 $udp

set null [new Agent/Null]
$ns attach-agent $n2 $null

$ns connect $udp $null

set cbr [new Application/Traffic/CBR]
$cbr attach-agent $udp
$cbr set packetSize_ 1000
$cbr set interval_ 0.0005

$ns at 0.5 "$cbr start"
$ns at 4.5 "$cbr stop"

proc finish {} {
	global ns nf tr
	$ns flush-trace
	close $tr
	close $nf
	exec nam out.nam & exit 0
}
$ns at 5.0 "finish"
$ns run 
