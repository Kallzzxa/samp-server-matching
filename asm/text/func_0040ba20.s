; FUN_0040ba20 @ 0x0040ba20, 33 bytes
0040ba20  8b 54 24 08              MOV EDX,dword ptr [ESP + 0x8]
0040ba24  83 fa ff                 CMP EDX,-0x1
0040ba27  7c 11                    JL 0x0040ba3a
0040ba29  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
0040ba2d  7f 05                    JG 0x0040ba34
0040ba2f  83 f8 ff                 CMP EAX,-0x1
0040ba32  72 06                    JC 0x0040ba3a
0040ba34  89 41 58                 MOV dword ptr [ECX + 0x58],EAX
0040ba37  89 51 5c                 MOV dword ptr [ECX + 0x5c],EDX
0040ba3a  8b 41 58                 MOV EAX,dword ptr [ECX + 0x58]
0040ba3d  8b 51 5c                 MOV EDX,dword ptr [ECX + 0x5c]
0040ba40  c3                       RET
