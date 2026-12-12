; FUN_0042ea10 @ 0x0042ea10, 36 bytes
0042ea10  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
0042ea14  53                       PUSH EBX
0042ea15  c7 40 34 12 00 00 00     MOV dword ptr [EAX + 0x34],0x12
0042ea1c  6a 01                    PUSH 0x1
0042ea1e  8d 58 08                 LEA EBX,[EAX + 0x8]
0042ea21  6a ff                    PUSH -0x1
0042ea23  33 c0                    XOR EAX,EAX
0042ea25  b9 60 5e 4b 00           MOV ECX,0x4b5e60
0042ea2a  e8 31 fa ff ff           CALL 0x0042e460
0042ea2f  83 c4 08                 ADD ESP,0x8
0042ea32  5b                       POP EBX
0042ea33  c3                       RET
