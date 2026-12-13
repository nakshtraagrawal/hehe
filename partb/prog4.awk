BEGIN {
dcount = 0;
r1count = 0;
s1count = 0;
r2count = 0;
s2count = 0;
}
{
event = $1;
fnode = $3;
tnode = $4;
faddr = $9;
taddr = $10;
if(event == "r" && fnode == "0" && taddr == "2.0")
{
r1count++;
}
if(event == "+" && fnode == "0" && taddr == "2.0")
{
s1count++;
}
if(event == "r" && fnode == "1" && taddr == "3.0")
{
r2count++;
}
if(event == "+" && fnode == "1" && taddr == "3.0")
{
s2count++;
}
}
END {
printf("The no.of UDP1 packets recieved : %d\n ",r1count);
printf("The no.of UDP1 packets sent : %d\n ",s1count);
printf("The no.of UDP2 packets recieved : %d\n ",r2count);
printf("The no.of UDP2 packets sent : %d\n ",s2count);
}
