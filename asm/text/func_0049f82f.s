; _isxdigit @ 0x0049f82f, 63 bytes
0049f82f  e8 49 5f 00 00           CALL 0x004a577d
0049f834  8b 40 64                 MOV EAX,dword ptr [EAX + 0x64]
0049f837  3b 05 9c c3 4e 00        CMP EAX,dword ptr [0x004ec39c]
0049f83d  74 05                    JZ 0x0049f844
0049f83f  e8 c5 5e 00 00           CALL 0x004a5709
0049f844  83 78 28 01              CMP dword ptr [EAX + 0x28],0x1
0049f848  7e 13                    JLE 0x0049f85d
0049f84a  68 80 00 00 00           PUSH 0x80
0049f84f  ff 74 24 08              PUSH dword ptr [ESP + 0x8]
0049f853  50                       PUSH EAX
0049f854  e8 a8 5c 00 00           CALL 0x004a5501
0049f859  83 c4 0c                 ADD ESP,0xc
0049f85c  c3                       RET
0049f85d  8b 40 48                 MOV EAX,dword ptr [EAX + 0x48]
0049f860  8b 4c 24 04              MOV ECX,dword ptr [ESP + 0x4]
0049f864  0f b6 04 48              MOVZX EAX,byte ptr [EAX + ECX*0x2]
0049f868  25 80 00 00 00           AND EAX,0x80
0049f86d  c3                       RET
