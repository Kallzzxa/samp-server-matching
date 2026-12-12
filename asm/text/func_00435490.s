; FUN_00435490 @ 0x00435490, 601 bytes
00435490  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
00435494  8b 48 40                 MOV ECX,dword ptr [EAX + 0x40]
00435497  83 ec 18                 SUB ESP,0x18
0043549a  85 c9                    TEST ECX,ECX
0043549c  55                       PUSH EBP
0043549d  8b 28                    MOV EBP,dword ptr [EAX]
0043549f  0f 85 3f 02 00 00        JNZ 0x004356e4
004354a5  8a 4d 1e                 MOV CL,byte ptr [EBP + 0x1e]
004354a8  84 c9                    TEST CL,CL
004354aa  0f 85 34 02 00 00        JNZ 0x004356e4
004354b0  53                       PUSH EBX
004354b1  56                       PUSH ESI
004354b2  57                       PUSH EDI
004354b3  8b b8 00 02 00 00        MOV EDI,dword ptr [EAX + 0x200]
004354b9  8b 77 44                 MOV ESI,dword ptr [EDI + 0x44]
004354bc  8b cd                    MOV ECX,EBP
004354be  e8 6d a7 fd ff           CALL 0x0040fc30
004354c3  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
004354c6  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
004354ca  c1 e0 04                 SHL EAX,0x4
004354cd  8b 34 08                 MOV ESI,dword ptr [EAX + ECX*0x1]
004354d0  8b 4f 0c                 MOV ECX,dword ptr [EDI + 0xc]
004354d3  8b 47 04                 MOV EAX,dword ptr [EDI + 0x4]
004354d6  8d 14 49                 LEA EDX,[ECX + ECX*0x2]
004354d9  8b 4f 10                 MOV ECX,dword ptr [EDI + 0x10]
004354dc  8b 5c d1 ec              MOV EBX,dword ptr [ECX + EDX*0x8 + -0x14]
004354e0  83 c0 10                 ADD EAX,0x10
004354e3  8d 4c d1 e8              LEA ECX,[ECX + EDX*0x8 + -0x18]
004354e7  56                       PUSH ESI
004354e8  50                       PUSH EAX
004354e9  55                       PUSH EBP
004354ea  89 74 24 2c              MOV dword ptr [ESP + 0x2c],ESI
004354ee  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
004354f2  89 4c 24 24              MOV dword ptr [ESP + 0x24],ECX
004354f6  89 5c 24 1c              MOV dword ptr [ESP + 0x1c],EBX
004354fa  e8 d1 98 fd ff           CALL 0x0040edd0
004354ff  8b 50 04                 MOV EDX,dword ptr [EAX + 0x4]
00435502  6a 00                    PUSH 0x0
00435504  52                       PUSH EDX
00435505  56                       PUSH ESI
00435506  8b 74 24 44              MOV ESI,dword ptr [ESP + 0x44]
0043550a  89 44 24 3c              MOV dword ptr [ESP + 0x3c],EAX
0043550e  6a 1a                    PUSH 0x1a
00435510  8b c6                    MOV EAX,ESI
00435512  e8 49 56 fe ff           CALL 0x0041ab60
00435517  83 c4 1c                 ADD ESP,0x1c
0043551a  85 c0                    TEST EAX,EAX
0043551c  0f 85 bf 01 00 00        JNZ 0x004356e1
00435522  85 db                    TEST EBX,EBX
00435524  74 11                    JZ 0x00435537
00435526  80 3b 62                 CMP byte ptr [EBX],0x62
00435529  75 0c                    JNZ 0x00435537
0043552b  c7 44 24 10 00 00 00 00  MOV dword ptr [ESP + 0x10],0x0
00435533  8b 5c 24 10              MOV EBX,dword ptr [ESP + 0x10]
00435537  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0043553b  8a 48 15                 MOV CL,byte ptr [EAX + 0x15]
0043553e  84 c9                    TEST CL,CL
00435540  74 17                    JZ 0x00435559
00435542  68 80 83 4b 00           PUSH 0x4b8380
00435547  8b fe                    MOV EDI,ESI
00435549  e8 b2 35 fe ff           CALL 0x00418b00
0043554e  83 c4 04                 ADD ESP,0x4
00435551  5f                       POP EDI
00435552  5e                       POP ESI
00435553  5b                       POP EBX
00435554  5d                       POP EBP
00435555  83 c4 18                 ADD ESP,0x18
00435558  c3                       RET
00435559  8b 4f 14                 MOV ECX,dword ptr [EDI + 0x14]
0043555c  85 c9                    TEST ECX,ECX
0043555e  74 17                    JZ 0x00435577
00435560  68 64 83 4b 00           PUSH 0x4b8364
00435565  8b fe                    MOV EDI,ESI
00435567  e8 94 35 fe ff           CALL 0x00418b00
0043556c  83 c4 04                 ADD ESP,0x4
0043556f  5f                       POP EDI
00435570  5e                       POP ESI
00435571  5b                       POP EBX
00435572  5d                       POP EBP
00435573  83 c4 18                 ADD ESP,0x18
00435576  c3                       RET
00435577  f7 45 0c 00 00 00 04     TEST dword ptr [EBP + 0xc],0x4000000
0043557e  74 22                    JZ 0x004355a2
00435580  8b 4f 24                 MOV ECX,dword ptr [EDI + 0x24]
00435583  85 c9                    TEST ECX,ECX
00435585  74 1b                    JZ 0x004355a2
00435587  85 db                    TEST EBX,EBX
00435589  74 17                    JZ 0x004355a2
0043558b  68 28 83 4b 00           PUSH 0x4b8328
00435590  8b fe                    MOV EDI,ESI
00435592  e8 69 35 fe ff           CALL 0x00418b00
00435597  83 c4 04                 ADD ESP,0x4
0043559a  5f                       POP EDI
0043559b  5e                       POP ESI
0043559c  5b                       POP EBX
0043559d  5d                       POP EBP
0043559e  83 c4 18                 ADD ESP,0x18
004355a1  c3                       RET
004355a2  8a 48 14                 MOV CL,byte ptr [EAX + 0x14]
004355a5  84 c9                    TEST CL,CL
004355a7  74 1b                    JZ 0x004355c4
004355a9  85 db                    TEST EBX,EBX
004355ab  75 1b                    JNZ 0x004355c8
004355ad  68 f0 82 4b 00           PUSH 0x4b82f0
004355b2  8b fe                    MOV EDI,ESI
004355b4  e8 47 35 fe ff           CALL 0x00418b00
004355b9  83 c4 04                 ADD ESP,0x4
004355bc  5f                       POP EDI
004355bd  5e                       POP ESI
004355be  5b                       POP EBX
004355bf  5d                       POP EBP
004355c0  83 c4 18                 ADD ESP,0x18
004355c3  c3                       RET
004355c4  85 db                    TEST EBX,EBX
004355c6  74 49                    JZ 0x00435611
004355c8  8d 44 24 18              LEA EAX,[ESP + 0x18]
004355cc  50                       PUSH EAX
004355cd  6a 62                    PUSH 0x62
004355cf  6a 01                    PUSH 0x1
004355d1  53                       PUSH EBX
004355d2  55                       PUSH EBP
004355d3  e8 28 eb ff ff           CALL 0x00434100
004355d8  83 c4 14                 ADD ESP,0x14
004355db  85 c0                    TEST EAX,EAX
004355dd  74 0c                    JZ 0x004355eb
004355df  5f                       POP EDI
004355e0  5e                       POP ESI
004355e1  5b                       POP EBX
004355e2  c6 45 1e 01              MOV byte ptr [EBP + 0x1e],0x1
004355e6  5d                       POP EBP
004355e7  83 c4 18                 ADD ESP,0x18
004355ea  c3                       RET
004355eb  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
004355ef  85 c0                    TEST EAX,EAX
004355f1  75 17                    JNZ 0x0043560a
004355f3  68 c0 82 4b 00           PUSH 0x4b82c0
004355f8  8b fe                    MOV EDI,ESI
004355fa  e8 01 35 fe ff           CALL 0x00418b00
004355ff  83 c4 04                 ADD ESP,0x4
00435602  5f                       POP EDI
00435603  5e                       POP ESI
00435604  5b                       POP EBX
00435605  5d                       POP EBP
00435606  83 c4 18                 ADD ESP,0x18
00435609  c3                       RET
0043560a  8b f0                    MOV ESI,EAX
0043560c  e8 1f 7e fd ff           CALL 0x0040d430
00435611  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
00435615  8b 58 04                 MOV EBX,dword ptr [EAX + 0x4]
00435618  8b 00                    MOV EAX,dword ptr [EAX]
0043561a  8b d5                    MOV EDX,EBP
0043561c  e8 8f d4 fd ff           CALL 0x00412ab0
00435621  8b f0                    MOV ESI,EAX
00435623  85 f6                    TEST ESI,ESI
00435625  0f 84 85 00 00 00        JZ 0x004356b0
0043562b  8b 4c 24 30              MOV ECX,dword ptr [ESP + 0x30]
0043562f  8b 51 04                 MOV EDX,dword ptr [ECX + 0x4]
00435632  8b 4d 0c                 MOV ECX,dword ptr [EBP + 0xc]
00435635  8d 44 32 ff              LEA EAX,[EDX + ESI*0x1 + -0x1]
00435639  3b c6                    CMP EAX,ESI
0043563b  89 4c 24 18              MOV dword ptr [ESP + 0x18],ECX
0043563f  76 1b                    JBE 0x0043565c
00435641  8a 08                    MOV CL,byte ptr [EAX]
00435643  80 f9 3b                 CMP CL,0x3b
00435646  74 0c                    JZ 0x00435654
00435648  0f b6 d1                 MOVZX EDX,CL
0043564b  f6 82 c8 29 4b 00 01     TEST byte ptr [EDX + 0x4b29c8],0x1
00435652  74 08                    JZ 0x0043565c
00435654  c6 00 00                 MOV byte ptr [EAX],0x0
00435657  48                       DEC EAX
00435658  3b c6                    CMP EAX,ESI
0043565a  77 e5                    JA 0x00435641
0043565c  8b 4d 0c                 MOV ECX,dword ptr [EBP + 0xc]
0043565f  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00435663  81 c9 00 00 00 10        OR ECX,0x10000000
00435669  83 f8 01                 CMP EAX,0x1
0043566c  89 4d 0c                 MOV dword ptr [EBP + 0xc],ECX
0043566f  b8 80 73 4b 00           MOV EAX,0x4b7380
00435674  74 05                    JZ 0x0043567b
00435676  b8 70 73 4b 00           MOV EAX,0x4b7370
0043567b  8b 7f 30                 MOV EDI,dword ptr [EDI + 0x30]
0043567e  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
00435682  8b 5c 24 2c              MOV EBX,dword ptr [ESP + 0x2c]
00435686  51                       PUSH ECX
00435687  8d 57 01                 LEA EDX,[EDI + 0x1]
0043568a  52                       PUSH EDX
0043568b  56                       PUSH ESI
0043568c  57                       PUSH EDI
0043568d  50                       PUSH EAX
0043568e  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
00435692  50                       PUSH EAX
00435693  68 50 82 4b 00           PUSH 0x4b8250
00435698  e8 53 55 fe ff           CALL 0x0041abf0
0043569d  56                       PUSH ESI
0043569e  55                       PUSH EBP
0043569f  e8 8c 2a fd ff           CALL 0x00408130
004356a4  8b 4c 24 3c              MOV ECX,dword ptr [ESP + 0x3c]
004356a8  83 c4 24                 ADD ESP,0x24
004356ab  89 4d 0c                 MOV dword ptr [EBP + 0xc],ECX
004356ae  eb 04                    JMP 0x004356b4
004356b0  8b 5c 24 2c              MOV EBX,dword ptr [ESP + 0x2c]
004356b4  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
004356b8  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
004356bc  33 d2                    XOR EDX,EDX
004356be  85 f6                    TEST ESI,ESI
004356c0  0f 95 c2                 SETNZ DL
004356c3  83 c2 02                 ADD EDX,0x2
004356c6  52                       PUSH EDX
004356c7  50                       PUSH EAX
004356c8  8b c3                    MOV EAX,EBX
004356ca  e8 91 b0 fe ff           CALL 0x00420760
004356cf  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
004356d3  8b 48 04                 MOV ECX,dword ptr [EAX + 0x4]
004356d6  51                       PUSH ECX
004356d7  50                       PUSH EAX
004356d8  53                       PUSH EBX
004356d9  e8 a2 af fe ff           CALL 0x00420680
004356de  83 c4 14                 ADD ESP,0x14
004356e1  5f                       POP EDI
004356e2  5e                       POP ESI
004356e3  5b                       POP EBX
004356e4  5d                       POP EBP
004356e5  83 c4 18                 ADD ESP,0x18
004356e8  c3                       RET
