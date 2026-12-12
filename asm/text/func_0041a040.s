; FUN_0041a040 @ 0x0041a040, 84 bytes
0041a040  56                       PUSH ESI
0041a041  8b f1                    MOV ESI,ECX
0041a043  85 f6                    TEST ESI,ESI
0041a045  75 13                    JNZ 0x0041a05a
0041a047  50                       PUSH EAX
0041a048  53                       PUSH EBX
0041a049  e8 82 b8 ff ff           CALL 0x004158d0
0041a04e  57                       PUSH EDI
0041a04f  53                       PUSH EBX
0041a050  e8 7b b8 ff ff           CALL 0x004158d0
0041a055  83 c4 10                 ADD ESP,0x10
0041a058  5e                       POP ESI
0041a059  c3                       RET
0041a05a  85 ff                    TEST EDI,EDI
0041a05c  b9 00 01 00 00           MOV ECX,0x100
0041a061  74 13                    JZ 0x0041a076
0041a063  89 7e 0c                 MOV dword ptr [ESI + 0xc],EDI
0041a066  66 85 4f 02              TEST word ptr [EDI + 0x2],CX
0041a06a  74 0a                    JZ 0x0041a076
0041a06c  66 09 4e 02              OR word ptr [ESI + 0x2],CX
0041a070  8b 57 14                 MOV EDX,dword ptr [EDI + 0x14]
0041a073  89 56 14                 MOV dword ptr [ESI + 0x14],EDX
0041a076  85 c0                    TEST EAX,EAX
0041a078  74 13                    JZ 0x0041a08d
0041a07a  89 46 08                 MOV dword ptr [ESI + 0x8],EAX
0041a07d  66 85 48 02              TEST word ptr [EAX + 0x2],CX
0041a081  74 0a                    JZ 0x0041a08d
0041a083  66 09 4e 02              OR word ptr [ESI + 0x2],CX
0041a087  8b 40 14                 MOV EAX,dword ptr [EAX + 0x14]
0041a08a  89 46 14                 MOV dword ptr [ESI + 0x14],EAX
0041a08d  e8 8e 43 ff ff           CALL 0x0040e420
0041a092  5e                       POP ESI
0041a093  c3                       RET
