; FUN_00401000 @ 0x00401000, 23 bytes
00401000  8a 08                    MOV CL,byte ptr [EAX]
00401002  8a 50 03                 MOV DL,byte ptr [EAX + 0x3]
00401005  88 10                    MOV byte ptr [EAX],DL
00401007  8a 50 02                 MOV DL,byte ptr [EAX + 0x2]
0040100a  88 48 03                 MOV byte ptr [EAX + 0x3],CL
0040100d  8a 48 01                 MOV CL,byte ptr [EAX + 0x1]
00401010  88 50 01                 MOV byte ptr [EAX + 0x1],DL
00401013  88 48 02                 MOV byte ptr [EAX + 0x2],CL
00401016  c3                       RET
