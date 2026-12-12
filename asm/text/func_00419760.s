; FUN_00419760 @ 0x00419760, 30 bytes
00419760  b8 28 00 00 00           MOV EAX,0x28
00419765  8b d6                    MOV EDX,ESI
00419767  e8 04 e4 ff ff           CALL 0x00417b70
0041976c  85 c0                    TEST EAX,EAX
0041976e  74 0d                    JZ 0x0041977d
00419770  66 c7 40 1c 01 00        MOV word ptr [EAX + 0x1c],0x1
00419776  c6 40 1e 05              MOV byte ptr [EAX + 0x1e],0x5
0041977a  89 70 10                 MOV dword ptr [EAX + 0x10],ESI
0041977d  c3                       RET
