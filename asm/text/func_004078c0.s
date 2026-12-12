; FUN_004078c0 @ 0x004078c0, 287 bytes
004078c0  51                       PUSH ECX
004078c1  55                       PUSH EBP
004078c2  8b 6c 24 0c              MOV EBP,dword ptr [ESP + 0xc]
004078c6  8a 45 28                 MOV AL,byte ptr [EBP + 0x28]
004078c9  84 c0                    TEST AL,AL
004078cb  0f 85 0b 01 00 00        JNZ 0x004079dc
004078d1  8a 45 2a                 MOV AL,byte ptr [EBP + 0x2a]
004078d4  84 c0                    TEST AL,AL
004078d6  75 18                    JNZ 0x004078f0
004078d8  b8 01 00 00 00           MOV EAX,0x1
004078dd  c7 45 08 d0 07 00 00     MOV dword ptr [EBP + 0x8],0x7d0
004078e4  89 45 0c                 MOV dword ptr [EBP + 0xc],EAX
004078e7  89 45 10                 MOV dword ptr [EBP + 0x10],EAX
004078ea  88 45 28                 MOV byte ptr [EBP + 0x28],AL
004078ed  5d                       POP EBP
004078ee  59                       POP ECX
004078ef  c3                       RET
004078f0  8b 45 00                 MOV EAX,dword ptr [EBP]
004078f3  8b 4d 04                 MOV ECX,dword ptr [EBP + 0x4]
004078f6  53                       PUSH EBX
004078f7  56                       PUSH ESI
004078f8  57                       PUSH EDI
004078f9  6a 00                    PUSH 0x0
004078fb  05 00 2e 93 02           ADD EAX,0x2932e00
00407900  68 00 5c 26 05           PUSH 0x5265c00
00407905  83 d1 00                 ADC ECX,0x0
00407908  51                       PUSH ECX
00407909  50                       PUSH EAX
0040790a  e8 01 94 09 00           CALL 0x004a0d10
0040790f  8b f0                    MOV ESI,EAX
00407911  89 74 24 18              MOV dword ptr [ESP + 0x18],ESI
00407915  db 44 24 18              FILD dword ptr [ESP + 0x18]
00407919  dc 25 50 6a 4b 00        FSUB double ptr [0x004b6a50]
0040791f  dc 0d 48 6a 4b 00        FMUL double ptr [0x004b6a48]
00407925  e8 16 8c 09 00           CALL 0x004a0540
0040792a  8b c8                    MOV ECX,EAX
0040792c  99                       CDQ
0040792d  83 e2 03                 AND EDX,0x3
00407930  03 c2                    ADD EAX,EDX
00407932  c1 f8 02                 SAR EAX,0x2
00407935  2b c8                    SUB ECX,EAX
00407937  8d b4 31 f5 05 00 00     LEA ESI,[ECX + ESI*0x1 + 0x5f5]
0040793e  89 74 24 18              MOV dword ptr [ESP + 0x18],ESI
00407942  db 44 24 18              FILD dword ptr [ESP + 0x18]
00407946  dc 25 40 6a 4b 00        FSUB double ptr [0x004b6a40]
0040794c  dc 0d 38 6a 4b 00        FMUL double ptr [0x004b6a38]
00407952  e8 e9 8b 09 00           CALL 0x004a0540
00407957  8b c8                    MOV ECX,EAX
00407959  69 c9 ad 8e 00 00        IMUL ECX,ECX,0x8ead
0040795f  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
00407963  b8 1f 85 eb 51           MOV EAX,0x51eb851f
00407968  f7 e9                    IMUL ECX
0040796a  c1 fa 05                 SAR EDX,0x5
0040796d  8b fa                    MOV EDI,EDX
0040796f  c1 ef 1f                 SHR EDI,0x1f
00407972  03 fa                    ADD EDI,EDX
00407974  8b d6                    MOV EDX,ESI
00407976  2b d7                    SUB EDX,EDI
00407978  89 54 24 10              MOV dword ptr [ESP + 0x10],EDX
0040797c  db 44 24 10              FILD dword ptr [ESP + 0x10]
00407980  dc 0d 30 6a 4b 00        FMUL double ptr [0x004b6a30]
00407986  e8 b5 8b 09 00           CALL 0x004a0540
0040798b  8b d8                    MOV EBX,EAX
0040798d  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
00407991  db 44 24 10              FILD dword ptr [ESP + 0x10]
00407995  dc 0d 28 6a 4b 00        FMUL double ptr [0x004b6a28]
0040799b  e8 a0 8b 09 00           CALL 0x004a0540
004079a0  2b f0                    SUB ESI,EAX
004079a2  2b f7                    SUB ESI,EDI
004079a4  83 fb 0e                 CMP EBX,0xe
004079a7  89 75 10                 MOV dword ptr [EBP + 0x10],ESI
004079aa  8d 43 ff                 LEA EAX,[EBX + -0x1]
004079ad  7c 03                    JL 0x004079b2
004079af  8d 43 f3                 LEA EAX,[EBX + -0xd]
004079b2  5f                       POP EDI
004079b3  5e                       POP ESI
004079b4  89 45 0c                 MOV dword ptr [EBP + 0xc],EAX
004079b7  83 f8 02                 CMP EAX,0x2
004079ba  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
004079be  5b                       POP EBX
004079bf  7e 0f                    JLE 0x004079d0
004079c1  05 94 ed ff ff           ADD EAX,0xffffed94
004079c6  89 45 08                 MOV dword ptr [EBP + 0x8],EAX
004079c9  c6 45 28 01              MOV byte ptr [EBP + 0x28],0x1
004079cd  5d                       POP EBP
004079ce  59                       POP ECX
004079cf  c3                       RET
004079d0  05 95 ed ff ff           ADD EAX,0xffffed95
004079d5  89 45 08                 MOV dword ptr [EBP + 0x8],EAX
004079d8  c6 45 28 01              MOV byte ptr [EBP + 0x28],0x1
004079dc  5d                       POP EBP
004079dd  59                       POP ECX
004079de  c3                       RET
