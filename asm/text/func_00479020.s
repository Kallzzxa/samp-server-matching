; FUN_00479020 @ 0x00479020, 70 bytes
00479020  56                       PUSH ESI
00479021  8b 74 24 0c              MOV ESI,dword ptr [ESP + 0xc]
00479025  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
00479028  50                       PUSH EAX
00479029  b9 80 c4 4f 00           MOV ECX,0x4fc480
0047902e  e8 fd 60 02 00           CALL 0x0049f130
00479033  85 c0                    TEST EAX,EAX
00479035  8b 4e 0c                 MOV ECX,dword ptr [ESI + 0xc]
00479038  8b 56 08                 MOV EDX,dword ptr [ESI + 0x8]
0047903b  51                       PUSH ECX
0047903c  75 17                    JNZ 0x00479055
0047903e  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
00479042  68 00 c4 4f 00           PUSH 0x4fc400
00479047  52                       PUSH EDX
00479048  50                       PUSH EAX
00479049  e8 62 6c ff ff           CALL 0x0046fcb0
0047904e  83 c4 10                 ADD ESP,0x10
00479051  33 c0                    XOR EAX,EAX
00479053  5e                       POP ESI
00479054  c3                       RET
00479055  50                       PUSH EAX
00479056  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0047905a  52                       PUSH EDX
0047905b  50                       PUSH EAX
0047905c  e8 4f 6c ff ff           CALL 0x0046fcb0
00479061  83 c4 10                 ADD ESP,0x10
00479064  5e                       POP ESI
00479065  c3                       RET
