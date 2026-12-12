; FUN_004173c0 @ 0x004173c0, 111 bytes
004173c0  53                       PUSH EBX
004173c1  55                       PUSH EBP
004173c2  56                       PUSH ESI
004173c3  8b d8                    MOV EBX,EAX
004173c5  85 db                    TEST EBX,EBX
004173c7  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
004173cb  8b 68 0c                 MOV EBP,dword ptr [EAX + 0xc]
004173ce  57                       PUSH EDI
004173cf  8b f1                    MOV ESI,ECX
004173d1  8b fa                    MOV EDI,EDX
004173d3  74 55                    JZ 0x0041742a
004173d5  85 f6                    TEST ESI,ESI
004173d7  b0 62                    MOV AL,0x62
004173d9  7e 10                    JLE 0x004173eb
004173db  eb 03                    JMP 0x004173e0
004173dd  8d 49 00                 ; alignment pad
004173e0  38 03                    CMP byte ptr [EBX],AL
004173e2  75 07                    JNZ 0x004173eb
004173e4  4e                       DEC ESI
004173e5  47                       INC EDI
004173e6  43                       INC EBX
004173e7  85 f6                    TEST ESI,ESI
004173e9  7f f5                    JG 0x004173e0
004173eb  83 fe 01                 CMP ESI,0x1
004173ee  7e 0c                    JLE 0x004173fc
004173f0  38 44 33 ff              CMP byte ptr [EBX + ESI*0x1 + -0x1],AL
004173f4  75 06                    JNZ 0x004173fc
004173f6  4e                       DEC ESI
004173f7  83 fe 01                 CMP ESI,0x1
004173fa  7f f4                    JG 0x004173f0
004173fc  85 f6                    TEST ESI,ESI
004173fe  7e 2a                    JLE 0x0041742a
00417400  55                       PUSH EBP
00417401  8b c6                    MOV EAX,ESI
00417403  8b cf                    MOV ECX,EDI
00417405  ba 1d 00 00 00           MOV EDX,0x1d
0041740a  e8 61 da ff ff           CALL 0x00414e70
0041740f  55                       PUSH EBP
00417410  8b ce                    MOV ECX,ESI
00417412  8b d3                    MOV EDX,EBX
00417414  83 c8 ff                 OR EAX,0xffffffff
00417417  e8 f4 dc ff ff           CALL 0x00415110
0041741c  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
00417420  83 c4 08                 ADD ESP,0x8
00417423  8b ce                    MOV ECX,ESI
00417425  e8 06 77 ff ff           CALL 0x0040eb30
0041742a  5f                       POP EDI
0041742b  5e                       POP ESI
0041742c  5d                       POP EBP
0041742d  5b                       POP EBX
0041742e  c3                       RET
