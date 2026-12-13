BEGIN {
tcpdcount = 0;
tcprcount = 0;
tcpscount = 0;
ackdcount = 0;
ackrcount = 0;
ackscount = 0;
}
{
event = $1;
pkt = $5;
fnode = $3;
tnode = $4;
if(event == "d" && pkt == "tcp")
{
tcpdcount++;
}
if(event == "d" && pkt == "ack")
{
ackdcount++;
}
if(event == "r" && pkt == "tcp" && tnode == "2")
{
tcprcount++;
}
if(event == "r" && pkt == "ack" && tnode == "0")
{
ackrcount++;
}
if(event == "+" && pkt == "tcp" && fnode == "0")
{
tcpscount++;
}
if(event == "+" && pkt == "ack" && fnode == "2")
{
ackscount++;
}
}
END {
printf("\n----- TCP Data -----\n");
printf("The no.of TCP packets dropped  : %d\n",tcpdcount);
printf("The no.of TCP packets recieved : %d\n",tcprcount);
printf("The no.of TCP packets sent : %d\n",tcpscount);
printf("\n----- ACK Data ----- \n");
printf("The no.of ACK packets dropped  : %d\n",ackdcount);
printf("The no.of ACK packets recieved : %d\n",ackrcount);
printf("The no.of ACK packets sent : %d\n\n",ackscount);
}
