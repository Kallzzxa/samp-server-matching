; FUN_00419780 @ 0x00419780, 62 bytes
00419780  b8 e8 00 00 00           MOV EAX,0xe8
00419785  8b d6                    MOV EDX,ESI
00419787  e8 e4 e3 ff ff           CALL 0x00417b70
0041978c  85 c0                    TEST EAX,EAX
0041978e  75 01                    JNZ 0x00419791
00419790  c3                       RET
00419791  89 30                    MOV dword ptr [EAX],ESI
00419793  8b 8e 88 00 00 00        MOV ECX,dword ptr [ESI + 0x88]
00419799  85 c9                    TEST ECX,ECX
0041979b  74 03                    JZ 0x004197a0
0041979d  89 41 04                 MOV dword ptr [ECX + 0x4],EAX
004197a0  8b 8e 88 00 00 00        MOV ECX,dword ptr [ESI + 0x88]
004197a6  89 48 08                 MOV dword ptr [EAX + 0x8],ECX
004197a9  c7 40 04 00 00 00 00     MOV dword ptr [EAX + 0x4],0x0
004197b0  89 86 88 00 00 00        MOV dword ptr [ESI + 0x88],EAX
004197b6  c7 40 44 a5 ea bc 26     MOV dword ptr [EAX + 0x44],0x26bceaa5
004197bd  c3                       RET
