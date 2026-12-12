; FUN_0048c490 @ 0x0048c490, 52 bytes
0048c490  56                       PUSH ESI
0048c491  8b 74 24 08              MOV ESI,dword ptr [ESP + 0x8]
0048c495  57                       PUSH EDI
0048c496  8b f9                    MOV EDI,ECX
0048c498  57                       PUSH EDI
0048c499  50                       PUSH EAX
0048c49a  8b c3                    MOV EAX,EBX
0048c49c  e8 cf fd ff ff           CALL 0x0048c270
0048c4a1  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0048c4a5  83 c4 08                 ADD ESP,0x8
0048c4a8  85 c0                    TEST EAX,EAX
0048c4aa  74 15                    JZ 0x0048c4c1
0048c4ac  ff 8c bb 08 48 00 00     DEC dword ptr [EBX + EDI*0x4 + 0x4808]
0048c4b3  75 0c                    JNZ 0x0048c4c1
0048c4b5  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0048c4b9  51                       PUSH ECX
0048c4ba  8b f3                    MOV ESI,EBX
0048c4bc  e8 6f ff ff ff           CALL 0x0048c430
0048c4c1  5f                       POP EDI
0048c4c2  5e                       POP ESI
0048c4c3  c3                       RET
