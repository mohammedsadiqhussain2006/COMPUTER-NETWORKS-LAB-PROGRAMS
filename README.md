# NS-2 Trace Analysis Using AWK

### 1. Count dropped packets

```bash
awk '$1 == "d" {count++} END {print "Dropped packets:", count+0}' out2.tr
```

### 2. Display Ping packets

```bash
grep "ping" out2.tr
```

### 3. Count Ping packets

```bash
awk '$4 == "ping" {count++} END {print "Total Ping packets:", count+0}' out2.tr
```

### 4. Count dropped Ping packets

```bash
awk '$1 == "d" && $4 == "ping" {count++} END {print "Dropped Ping packets:", count+0}' out2.tr
```
