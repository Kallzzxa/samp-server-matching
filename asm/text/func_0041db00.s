; FUN_0041db00 @ 0x0041db00, 31 bytes
0041db00  83 ec 08                 SUB ESP,0x8
0041db03  6a 00                    PUSH 0x0
0041db05  8d 44 24 08              LEA EAX,[ESP + 0x8]
0041db09  50                       PUSH EAX
0041db0a  8d 4c 24 08              LEA ECX,[ESP + 0x8]
0041db0e  51                       PUSH ECX
0041db0f  6a 00                    PUSH 0x0
0041db11  e8 0a fd ff ff           CALL 0x0041d820
0041db16  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0041db1a  99                       CDQ
0041db1b  83 c4 18                 ADD ESP,0x18
0041db1e  c3                       RET
