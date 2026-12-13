BEGIN {
d1count = 0;
d2count = 0;
r1count = 0;
s1count = 0;
r2count = 0;
s2count = 0;
ack1 = 0;
ack2 = 0;
}
{
event = $1;
fnode = $3;
tnode = $4;
faddr = $9;
taddr = $10;
if(event == "d" && tnode == "2")
{
d1count++;
}
if(event == "r" && tnode == "2")
{
r1count++;
}
if(event == "+" && fnode == "0" && taddr == "2.0")
{
s1count++;
}
if(event == "+" && fnode == "2")
{
ack1++;
}
if(event == "d" && tnode == "3")
{
d2count++;
}
if(event == "r" && tnode == "3")
{
r2count++;
}
if(event == "+" && fnode == "1" && taddr == "3.0")
{
s2count++;
}
if(event == "+" && fnode == "3")
{
ack2++;
}
}
END {
printf("\n --------- TCP1---------\n");
printf("The no. of TCP1 packets sent : %d\n ",s1count);
printf("The no. of TCP1 packets recieved : %d\n ",r1count);
printf("The no. of TCP1 packets dropped : %d\n ",d1count);
printf("The no. of ack pakets for TCP1 : %d\n ",ack1);
printf("\n --------- TCP2---------\n");
printf("The no. of TCP2 packets sent : %d\n ",s2count);
printf("The no. of TCP2 packets recieved : %d\n ",r2count);
printf("The no. of TCP1 packets dropped : %d\n ",d2count);
printf("The no. of ack pakets for TCP2 : %d\n\n ",ack2);
}
