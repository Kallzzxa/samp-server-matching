; FUN_004683d0 @ 0x004683d0, 366 bytes
004683d0  55                       PUSH EBP
004683d1  8b ec                    MOV EBP,ESP
004683d3  83 e4 f8                 AND ESP,0xfffffff8
004683d6  81 ec 94 08 00 00        SUB ESP,0x894
004683dc  53                       PUSH EBX
004683dd  56                       PUSH ESI
004683de  57                       PUSH EDI
004683df  8b d9                    MOV EBX,ECX
004683e1  33 c0                    XOR EAX,EAX
004683e3  b9 00 02 00 00           MOV ECX,0x200
004683e8  8d bc 24 98 00 00 00     LEA EDI,[ESP + 0x98]
004683ef  f3 ab                    STOSD.REP ES:EDI
004683f1  aa                       STOSB ES:EDI
004683f2  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
004683f5  68 00 08 00 00           PUSH 0x800
004683fa  50                       PUSH EAX
004683fb  8d 8c 24 a0 00 00 00     LEA ECX,[ESP + 0xa0]
00468402  51                       PUSH ECX
00468403  e8 68 95 03 00           CALL 0x004a1970
00468408  8b 55 14                 MOV EDX,dword ptr [EBP + 0x14]
0046840b  8b 75 08                 MOV ESI,dword ptr [EBP + 0x8]
0046840e  68 00 01 00 00           PUSH 0x100
00468413  52                       PUSH EDX
00468414  8d 83 11 31 00 00        LEA EAX,[EBX + 0x3111]
0046841a  50                       PUSH EAX
0046841b  89 73 0a                 MOV dword ptr [EBX + 0xa],ESI
0046841e  e8 4d 95 03 00           CALL 0x004a1970
00468423  83 c4 18                 ADD ESP,0x18
00468426  83 fe 02                 CMP ESI,0x2
00468429  75 18                    JNZ 0x00468443
0046842b  8b 4d 10                 MOV ECX,dword ptr [EBP + 0x10]
0046842e  68 00 20 00 00           PUSH 0x2000
00468433  51                       PUSH ECX
00468434  8d 93 10 11 00 00        LEA EDX,[EBX + 0x1110]
0046843a  52                       PUSH EDX
0046843b  e8 30 95 03 00           CALL 0x004a1970
00468440  83 c4 0c                 ADD ESP,0xc
00468443  8d 84 24 98 00 00 00     LEA EAX,[ESP + 0x98]
0046844a  6a 2f                    PUSH 0x2f
0046844c  50                       PUSH EAX
0046844d  e8 6e 74 03 00           CALL 0x0049f8c0
00468452  83 c4 08                 ADD ESP,0x8
00468455  85 c0                    TEST EAX,EAX
00468457  75 2c                    JNZ 0x00468485
00468459  8d bc 24 98 00 00 00     LEA EDI,[ESP + 0x98]
00468460  4f                       DEC EDI
00468461  8a 47 01                 MOV AL,byte ptr [EDI + 0x1]
00468464  47                       INC EDI
00468465  84 c0                    TEST AL,AL
00468467  75 f8                    JNZ 0x00468461
00468469  66 8b 0d ac 9f 4b 00     MOV CX,word ptr [0x004b9fac]
00468470  8d 94 24 98 00 00 00     LEA EDX,[ESP + 0x98]
00468477  6a 2f                    PUSH 0x2f
00468479  52                       PUSH EDX
0046847a  66 89 0f                 MOV word ptr [EDI],CX
0046847d  e8 3e 74 03 00           CALL 0x0049f8c0
00468482  83 c4 08                 ADD ESP,0x8
00468485  8d 8c 24 98 00 00 00     LEA ECX,[ESP + 0x98]
0046848c  2b c1                    SUB EAX,ECX
0046848e  3d 00 01 00 00           CMP EAX,0x100
00468493  76 05                    JBE 0x0046849a
00468495  b8 00 01 00 00           MOV EAX,0x100
0046849a  8b c8                    MOV ECX,EAX
0046849c  8b d1                    MOV EDX,ECX
0046849e  c1 e9 02                 SHR ECX,0x2
004684a1  8d 7b 0e                 LEA EDI,[EBX + 0xe]
004684a4  8d b4 24 98 00 00 00     LEA ESI,[ESP + 0x98]
004684ab  f3 a5                    MOVSD.REP ES:EDI,ESI
004684ad  8b ca                    MOV ECX,EDX
004684af  83 e1 03                 AND ECX,0x3
004684b2  f3 a4                    MOVSB.REP ES:EDI,ESI
004684b4  68 00 10 00 00           PUSH 0x1000
004684b9  c6 44 18 0e 00           MOV byte ptr [EAX + EBX*0x1 + 0xe],0x0
004684be  8d 84 24 9c 00 00 00     LEA EAX,[ESP + 0x9c]
004684c5  6a 2f                    PUSH 0x2f
004684c7  50                       PUSH EAX
004684c8  e8 f3 73 03 00           CALL 0x0049f8c0
004684cd  83 c4 08                 ADD ESP,0x8
004684d0  50                       PUSH EAX
004684d1  8d 8b 0f 01 00 00        LEA ECX,[EBX + 0x10f]
004684d7  51                       PUSH ECX
004684d8  e8 93 94 03 00           CALL 0x004a1970
004684dd  8d 43 0e                 LEA EAX,[EBX + 0xe]
004684e0  6a 3a                    PUSH 0x3a
004684e2  50                       PUSH EAX
004684e3  e8 d8 73 03 00           CALL 0x0049f8c0
004684e8  8b f0                    MOV ESI,EAX
004684ea  83 c4 14                 ADD ESP,0x14
004684ed  85 f6                    TEST ESI,ESI
004684ef  74 3e                    JZ 0x0046852f
004684f1  33 c0                    XOR EAX,EAX
004684f3  b9 20 00 00 00           MOV ECX,0x20
004684f8  8d 7c 24 10              LEA EDI,[ESP + 0x10]
004684fc  f3 ab                    STOSD.REP ES:EDI
004684fe  68 80 00 00 00           PUSH 0x80
00468503  8d 56 01                 LEA EDX,[ESI + 0x1]
00468506  aa                       STOSB ES:EDI
00468507  52                       PUSH EDX
00468508  8d 44 24 18              LEA EAX,[ESP + 0x18]
0046850c  50                       PUSH EAX
0046850d  e8 5e 94 03 00           CALL 0x004a1970
00468512  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
00468516  51                       PUSH ECX
00468517  c6 06 00                 MOV byte ptr [ESI],0x0
0046851a  e8 d1 72 03 00           CALL 0x0049f7f0
0046851f  83 c4 10                 ADD ESP,0x10
00468522  66 89 43 08              MOV word ptr [EBX + 0x8],AX
00468526  5f                       POP EDI
00468527  5e                       POP ESI
00468528  5b                       POP EBX
00468529  8b e5                    MOV ESP,EBP
0046852b  5d                       POP EBP
0046852c  c2 10 00                 RET 0x10
0046852f  5f                       POP EDI
00468530  5e                       POP ESI
00468531  66 c7 43 08 50 00        MOV word ptr [EBX + 0x8],0x50
00468537  5b                       POP EBX
00468538  8b e5                    MOV ESP,EBP
0046853a  5d                       POP EBP
0046853b  c2 10 00                 RET 0x10
