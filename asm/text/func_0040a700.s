; FUN_0040a700 @ 0x0040a700, 32 bytes
0040a700  a1 ec d2 4e 00           MOV EAX,[0x004ed2ec]
0040a705  50                       PUSH EAX
0040a706  e8 45 d7 ff ff           CALL 0x00407e50
0040a70b  e8 70 ff ff ff           CALL 0x0040a680
0040a710  8b 0d ec d2 4e 00        MOV ECX,dword ptr [0x004ed2ec]
0040a716  51                       PUSH ECX
0040a717  e8 74 d7 ff ff           CALL 0x00407e90
0040a71c  83 c4 08                 ADD ESP,0x8
0040a71f  c3                       RET
