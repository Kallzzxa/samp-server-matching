; _isspace @ 0x0049f86e, 58 bytes
0049f86e  e8 0a 5f 00 00           CALL 0x004a577d
0049f873  8b 40 64                 MOV EAX,dword ptr [EAX + 0x64]
0049f876  3b 05 9c c3 4e 00        CMP EAX,dword ptr [0x004ec39c]
0049f87c  74 05                    JZ 0x0049f883
0049f87e  e8 86 5e 00 00           CALL 0x004a5709
0049f883  83 78 28 01              CMP dword ptr [EAX + 0x28],0x1
0049f887  7e 10                    JLE 0x0049f899
0049f889  6a 08                    PUSH 0x8
0049f88b  ff 74 24 08              PUSH dword ptr [ESP + 0x8]
0049f88f  50                       PUSH EAX
0049f890  e8 6c 5c 00 00           CALL 0x004a5501
0049f895  83 c4 0c                 ADD ESP,0xc
0049f898  c3                       RET
0049f899  8b 40 48                 MOV EAX,dword ptr [EAX + 0x48]
0049f89c  8b 4c 24 04              MOV ECX,dword ptr [ESP + 0x4]
0049f8a0  0f b6 04 48              MOVZX EAX,byte ptr [EAX + ECX*0x2]
0049f8a4  83 e0 08                 AND EAX,0x8
0049f8a7  c3                       RET
