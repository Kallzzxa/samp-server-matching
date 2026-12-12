; FUN_0042e970 @ 0x0042e970, 39 bytes
0042e970  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
0042e974  8b 4c 24 0c              MOV ECX,dword ptr [ESP + 0xc]
0042e978  53                       PUSH EBX
0042e979  6a 01                    PUSH 0x1
0042e97b  c7 40 34 01 00 00 00     MOV dword ptr [EAX + 0x34],0x1
0042e982  51                       PUSH ECX
0042e983  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0042e987  8d 58 08                 LEA EBX,[EAX + 0x8]
0042e98a  83 c8 ff                 OR EAX,0xffffffff
0042e98d  e8 ce fa ff ff           CALL 0x0042e460
0042e992  83 c4 08                 ADD ESP,0x8
0042e995  5b                       POP EBX
0042e996  c3                       RET
