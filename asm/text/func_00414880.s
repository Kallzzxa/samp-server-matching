; FUN_00414880 @ 0x00414880, 97 bytes
00414880  51                       PUSH ECX
00414881  8a 43 1d                 MOV AL,byte ptr [EBX + 0x1d]
00414884  55                       PUSH EBP
00414885  33 ed                    XOR EBP,EBP
00414887  84 c0                    TEST AL,AL
00414889  74 51                    JZ 0x004148dc
0041488b  8b 43 30                 MOV EAX,dword ptr [EBX + 0x30]
0041488e  56                       PUSH ESI
0041488f  89 44 24 08              MOV dword ptr [ESP + 0x8],EAX
00414893  57                       PUSH EDI
00414894  8b c3                    MOV EAX,EBX
00414896  e8 f5 71 ff ff           CALL 0x0040ba90
0041489b  8d 7b 20                 LEA EDI,[EBX + 0x20]
0041489e  b9 0c 00 00 00           MOV ECX,0xc
004148a3  8b f0                    MOV ESI,EAX
004148a5  f3 a5                    MOVSD.REP ES:EDI,ESI
004148a7  8b 73 30                 MOV ESI,dword ptr [EBX + 0x30]
004148aa  46                       INC ESI
004148ab  eb 03                    JMP 0x004148b0
004148ad  8d 49 00                 ; alignment pad
004148b0  3b 74 24 0c              CMP ESI,dword ptr [ESP + 0xc]
004148b4  77 1d                    JA 0x004148d3
004148b6  8b ce                    MOV ECX,ESI
004148b8  8b d3                    MOV EDX,EBX
004148ba  e8 e1 74 ff ff           CALL 0x0040bda0
004148bf  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
004148c3  50                       PUSH EAX
004148c4  51                       PUSH ECX
004148c5  ff 54 24 1c              CALL dword ptr [ESP + 0x1c]
004148c9  83 c4 08                 ADD ESP,0x8
004148cc  8b e8                    MOV EBP,EAX
004148ce  46                       INC ESI
004148cf  85 ed                    TEST EBP,EBP
004148d1  74 dd                    JZ 0x004148b0
004148d3  8b c3                    MOV EAX,EBX
004148d5  e8 d6 fc ff ff           CALL 0x004145b0
004148da  5f                       POP EDI
004148db  5e                       POP ESI
004148dc  8b c5                    MOV EAX,EBP
004148de  5d                       POP EBP
004148df  59                       POP ECX
004148e0  c3                       RET
