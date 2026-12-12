; FUN_0040bcd0 @ 0x0040bcd0, 34 bytes
0040bcd0  8a 48 1c                 MOV CL,byte ptr [EAX + 0x1c]
0040bcd3  84 c9                    TEST CL,CL
0040bcd5  74 03                    JZ 0x0040bcda
0040bcd7  33 c0                    XOR EAX,EAX
0040bcd9  c3                       RET
0040bcda  8b 4c 24 04              MOV ECX,dword ptr [ESP + 0x4]
0040bcde  8b 40 04                 MOV EAX,dword ptr [EAX + 0x4]
0040bce1  6a 01                    PUSH 0x1
0040bce3  51                       PUSH ECX
0040bce4  ba 06 00 00 00           MOV EDX,0x6
0040bce9  e8 d2 be ff ff           CALL 0x00407bc0
0040bcee  83 c4 08                 ADD ESP,0x8
0040bcf1  c3                       RET
