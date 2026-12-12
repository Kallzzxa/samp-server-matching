; _isdigit @ 0x0049f7f5, 58 bytes
0049f7f5  e8 83 5f 00 00           CALL 0x004a577d
0049f7fa  8b 40 64                 MOV EAX,dword ptr [EAX + 0x64]
0049f7fd  3b 05 9c c3 4e 00        CMP EAX,dword ptr [0x004ec39c]
0049f803  74 05                    JZ 0x0049f80a
0049f805  e8 ff 5e 00 00           CALL 0x004a5709
0049f80a  83 78 28 01              CMP dword ptr [EAX + 0x28],0x1
0049f80e  7e 10                    JLE 0x0049f820
0049f810  6a 04                    PUSH 0x4
0049f812  ff 74 24 08              PUSH dword ptr [ESP + 0x8]
0049f816  50                       PUSH EAX
0049f817  e8 e5 5c 00 00           CALL 0x004a5501
0049f81c  83 c4 0c                 ADD ESP,0xc
0049f81f  c3                       RET
0049f820  8b 40 48                 MOV EAX,dword ptr [EAX + 0x48]
0049f823  8b 4c 24 04              MOV ECX,dword ptr [ESP + 0x4]
0049f827  0f b6 04 48              MOVZX EAX,byte ptr [EAX + ECX*0x2]
0049f82b  83 e0 04                 AND EAX,0x4
0049f82e  c3                       RET
