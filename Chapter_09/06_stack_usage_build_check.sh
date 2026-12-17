# Compile with per-function stack usage reporting enabled
arm-none-eabi-g++ -fstack-usage -O2 -c sensor_node.cpp -o sensor_node.o

# sensor_node.su now lists, one line per function:
#   sensor_node.cpp:42:6:onWakeTimer_ISR   48   static
#   sensor_node.cpp:58:10:transmitReading  96   static

# The .su files can be sorted to flag the largest stack consumers:
cat *.su | sort -k2 -n -r | head
