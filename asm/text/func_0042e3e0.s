; FUN_0042e3e0 @ 0x0042e3e0, 59 bytes
0042e3e0  53                       PUSH EBX
0042e3e1  8b 5c 24 08              MOV EBX,dword ptr [ESP + 0x8]
0042e3e5  f6 43 1c 40              TEST byte ptr [EBX + 0x1c],0x40
0042e3e9  74 09                    JZ 0x0042e3f4
0042e3eb  56                       PUSH ESI
0042e3ec  8b 33                    MOV ESI,dword ptr [EBX]
0042e3ee  e8 9d ff ff ff           CALL 0x0042e390
0042e3f3  5e                       POP ESI
0042e3f4  f6 43 1c 20              TEST byte ptr [EBX + 0x1c],0x20
0042e3f8  74 09                    JZ 0x0042e403
0042e3fa  57                       PUSH EDI
0042e3fb  8b 3b                    MOV EDI,dword ptr [EBX]
0042e3fd  e8 8e c8 fd ff           CALL 0x0040ac90
0042e402  5f                       POP EDI
0042e403  33 c0                    XOR EAX,EAX
0042e405  66 8b 43 1c              MOV AX,word ptr [EBX + 0x1c]
0042e409  c6 43 1e 05              MOV byte ptr [EBX + 0x1e],0x5
0042e40d  25 01 bf 00 00           AND EAX,0xbf01
0042e412  83 c8 01                 OR EAX,0x1
0042e415  66 89 43 1c              MOV word ptr [EBX + 0x1c],AX
0042e419  5b                       POP EBX
0042e41a  c3                       RET
