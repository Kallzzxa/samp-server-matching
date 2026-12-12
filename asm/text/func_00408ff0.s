; FUN_00408ff0 @ 0x00408ff0, 56 bytes
00408ff0  8b 43 0c                 MOV EAX,dword ptr [EBX + 0xc]
00408ff3  55                       PUSH EBP
00408ff4  56                       PUSH ESI
00408ff5  8b 73 08                 MOV ESI,dword ptr [EBX + 0x8]
00408ff8  33 ed                    XOR EBP,EBP
00408ffa  50                       PUSH EAX
00408ffb  89 6b 08                 MOV dword ptr [EBX + 0x8],EBP
00408ffe  e8 cd f0 ff ff           CALL 0x004080d0
00409003  83 c4 04                 ADD ESP,0x4
00409006  3b f5                    CMP ESI,EBP
00409008  89 6b 0c                 MOV dword ptr [EBX + 0xc],EBP
0040900b  89 2b                    MOV dword ptr [EBX],EBP
0040900d  74 13                    JZ 0x00409022
0040900f  57                       PUSH EDI
00409010  8b 3e                    MOV EDI,dword ptr [ESI]
00409012  56                       PUSH ESI
00409013  e8 b8 f0 ff ff           CALL 0x004080d0
00409018  83 c4 04                 ADD ESP,0x4
0040901b  3b fd                    CMP EDI,EBP
0040901d  8b f7                    MOV ESI,EDI
0040901f  75 ef                    JNZ 0x00409010
00409021  5f                       POP EDI
00409022  5e                       POP ESI
00409023  89 6b 04                 MOV dword ptr [EBX + 0x4],EBP
00409026  5d                       POP EBP
00409027  c3                       RET
