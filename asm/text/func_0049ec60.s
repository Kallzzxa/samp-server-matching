; FUN_0049ec60 @ 0x0049ec60, 63 bytes
0049ec60  53                       PUSH EBX
0049ec61  55                       PUSH EBP
0049ec62  56                       PUSH ESI
0049ec63  8b e9                    MOV EBP,ECX
0049ec65  57                       PUSH EDI
0049ec66  8b f5                    MOV ESI,EBP
0049ec68  8d 95 90 dc 01 00        LEA EDX,[EBP + 0x1dc90]
0049ec6e  bb d0 07 00 00           MOV EBX,0x7d0
0049ec73  33 c0                    XOR EAX,EAX
0049ec75  8b fe                    MOV EDI,ESI
0049ec77  b9 0f 00 00 00           MOV ECX,0xf
0049ec7c  f3 ab                    STOSD.REP ES:EDI
0049ec7e  aa                       STOSB ES:EDI
0049ec7f  c7 02 00 00 00 00        MOV dword ptr [EDX],0x0
0049ec85  83 c2 04                 ADD EDX,0x4
0049ec88  83 c6 3d                 ADD ESI,0x3d
0049ec8b  4b                       DEC EBX
0049ec8c  75 e5                    JNZ 0x0049ec73
0049ec8e  5f                       POP EDI
0049ec8f  5e                       POP ESI
0049ec90  c7 85 d0 fb 01 00 00 00 00 00 MOV dword ptr [EBP + 0x1fbd0],0x0
0049ec9a  8b c5                    MOV EAX,EBP
0049ec9c  5d                       POP EBP
0049ec9d  5b                       POP EBX
0049ec9e  c3                       RET
