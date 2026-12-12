; FUN_00429860 @ 0x00429860, 504 bytes
00429860  83 ec 0c                 SUB ESP,0xc
00429863  53                       PUSH EBX
00429864  55                       PUSH EBP
00429865  56                       PUSH ESI
00429866  8b 74 24 1c              MOV ESI,dword ptr [ESP + 0x1c]
0042986a  57                       PUSH EDI
0042986b  8b 7e 04                 MOV EDI,dword ptr [ESI + 0x4]
0042986e  8a 47 14                 MOV AL,byte ptr [EDI + 0x14]
00429871  84 c0                    TEST AL,AL
00429873  0f 84 93 01 00 00        JZ 0x00429a0c
00429879  8b c7                    MOV EAX,EDI
0042987b  e8 f0 2d fe ff           CALL 0x0040c670
00429880  8d 44 24 14              LEA EAX,[ESP + 0x14]
00429884  50                       PUSH EAX
00429885  6a 04                    PUSH 0x4
00429887  8b c6                    MOV EAX,ESI
00429889  e8 62 37 fe ff           CALL 0x0040cff0
0042988e  8b 6c 24 1c              MOV EBP,dword ptr [ESP + 0x1c]
00429892  8b 35 04 a2 4c 00        MOV ESI,dword ptr [0x004ca204]
00429898  83 c4 08                 ADD ESP,0x8
0042989b  45                       INC EBP
0042989c  55                       PUSH EBP
0042989d  e8 9e 2e fe ff           CALL 0x0040c740
004298a2  83 c4 04                 ADD ESP,0x4
004298a5  3b e8                    CMP EBP,EAX
004298a7  74 f2                    JZ 0x0042989b
004298a9  0f b7 4f 16              MOVZX ECX,word ptr [EDI + 0x16]
004298ad  8b c6                    MOV EAX,ESI
004298af  99                       CDQ
004298b0  f7 f9                    IDIV ECX
004298b2  40                       INC EAX
004298b3  3b e8                    CMP EBP,EAX
004298b5  74 e4                    JZ 0x0042989b
004298b7  6a 01                    PUSH 0x1
004298b9  55                       PUSH EBP
004298ba  8d 54 24 20              LEA EDX,[ESP + 0x20]
004298be  52                       PUSH EDX
004298bf  8d 44 24 1c              LEA EAX,[ESP + 0x1c]
004298c3  50                       PUSH EAX
004298c4  57                       PUSH EDI
004298c5  e8 36 ee ff ff           CALL 0x00428700
004298ca  83 c4 14                 ADD ESP,0x14
004298cd  85 c0                    TEST EAX,EAX
004298cf  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
004298d3  0f 85 77 01 00 00        JNZ 0x00429a50
004298d9  8b 5c 24 18              MOV EBX,dword ptr [ESP + 0x18]
004298dd  3b dd                    CMP EBX,EBP
004298df  0f 84 e1 00 00 00        JZ 0x004299c6
004298e5  88 44 24 14              MOV byte ptr [ESP + 0x14],AL
004298e9  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
004298ed  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
004298f1  e8 1a dd ff ff           CALL 0x00427610
004298f6  8d 4c 24 10              LEA ECX,[ESP + 0x10]
004298fa  51                       PUSH ECX
004298fb  33 c0                    XOR EAX,EAX
004298fd  8b cd                    MOV ECX,EBP
004298ff  e8 cc 9f ff ff           CALL 0x004238d0
00429904  83 c4 04                 ADD ESP,0x4
00429907  85 c0                    TEST EAX,EAX
00429909  0f 85 41 01 00 00        JNZ 0x00429a50
0042990f  8d 54 24 18              LEA EDX,[ESP + 0x18]
00429913  52                       PUSH EDX
00429914  8d 44 24 18              LEA EAX,[ESP + 0x18]
00429918  50                       PUSH EAX
00429919  8b c5                    MOV EAX,EBP
0042991b  8b cf                    MOV ECX,EDI
0042991d  e8 0e dc ff ff           CALL 0x00427530
00429922  8b f0                    MOV ESI,EAX
00429924  8a 44 24 1c              MOV AL,byte ptr [ESP + 0x1c]
00429928  83 c4 08                 ADD ESP,0x8
0042992b  3c 01                    CMP AL,0x1
0042992d  74 04                    JZ 0x00429933
0042992f  3c 02                    CMP AL,0x2
00429931  75 0f                    JNZ 0x00429942
00429933  68 a2 c5 00 00           PUSH 0xc5a2
00429938  e8 53 3e ff ff           CALL 0x0041d790
0042993d  83 c4 04                 ADD ESP,0x4
00429940  8b f0                    MOV ESI,EAX
00429942  85 f6                    TEST ESI,ESI
00429944  74 13                    JZ 0x00429959
00429946  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0042994a  e8 c1 dc ff ff           CALL 0x00427610
0042994f  5f                       POP EDI
00429950  8b c6                    MOV EAX,ESI
00429952  5e                       POP ESI
00429953  5d                       POP EBP
00429954  5b                       POP EBX
00429955  83 c4 0c                 ADD ESP,0xc
00429958  c3                       RET
00429959  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
0042995d  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
00429961  53                       PUSH EBX
00429962  8b 5c 24 14              MOV EBX,dword ptr [ESP + 0x14]
00429966  51                       PUSH ECX
00429967  52                       PUSH EDX
00429968  57                       PUSH EDI
00429969  33 d2                    XOR EDX,EDX
0042996b  8b c3                    MOV EAX,EBX
0042996d  e8 ee e6 ff ff           CALL 0x00428060
00429972  8b f0                    MOV ESI,EAX
00429974  83 c4 10                 ADD ESP,0x10
00429977  8b c3                    MOV EAX,EBX
00429979  e8 92 dc ff ff           CALL 0x00427610
0042997e  85 f6                    TEST ESI,ESI
00429980  75 cd                    JNZ 0x0042994f
00429982  8d 44 24 10              LEA EAX,[ESP + 0x10]
00429986  50                       PUSH EAX
00429987  33 c0                    XOR EAX,EAX
00429989  8b cd                    MOV ECX,EBP
0042998b  e8 40 9f ff ff           CALL 0x004238d0
00429990  83 c4 04                 ADD ESP,0x4
00429993  85 c0                    TEST EAX,EAX
00429995  0f 85 b5 00 00 00        JNZ 0x00429a50
0042999b  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
0042999f  8b 4e 44                 MOV ECX,dword ptr [ESI + 0x44]
004299a2  51                       PUSH ECX
004299a3  e8 a8 9c ff ff           CALL 0x00423650
004299a8  8b d8                    MOV EBX,EAX
004299aa  83 c4 04                 ADD ESP,0x4
004299ad  85 db                    TEST EBX,EBX
004299af  89 5c 24 14              MOV dword ptr [ESP + 0x14],EBX
004299b3  74 15                    JZ 0x004299ca
004299b5  8b c6                    MOV EAX,ESI
004299b7  e8 54 dc ff ff           CALL 0x00427610
004299bc  5f                       POP EDI
004299bd  5e                       POP ESI
004299be  5d                       POP EBP
004299bf  8b c3                    MOV EAX,EBX
004299c1  5b                       POP EBX
004299c2  83 c4 0c                 ADD ESP,0xc
004299c5  c3                       RET
004299c6  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
004299ca  6a 00                    PUSH 0x0
004299cc  6a 01                    PUSH 0x1
004299ce  8d 5c 24 1c              LEA EBX,[ESP + 0x1c]
004299d2  8b c5                    MOV EAX,EBP
004299d4  8b cf                    MOV ECX,EDI
004299d6  e8 85 da ff ff           CALL 0x00427460
004299db  8b 7c 24 1c              MOV EDI,dword ptr [ESP + 0x1c]
004299df  83 c4 08                 ADD ESP,0x8
004299e2  85 ff                    TEST EDI,EDI
004299e4  75 15                    JNZ 0x004299fb
004299e6  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
004299ea  55                       PUSH EBP
004299eb  6a 04                    PUSH 0x4
004299ed  e8 2e a0 ff ff           CALL 0x00423a20
004299f2  8b f8                    MOV EDI,EAX
004299f4  83 c4 08                 ADD ESP,0x8
004299f7  85 ff                    TEST EDI,EDI
004299f9  74 34                    JZ 0x00429a2f
004299fb  8b c6                    MOV EAX,ESI
004299fd  e8 0e dc ff ff           CALL 0x00427610
00429a02  8b c7                    MOV EAX,EDI
00429a04  5f                       POP EDI
00429a05  5e                       POP ESI
00429a06  5d                       POP EBP
00429a07  5b                       POP EBX
00429a08  83 c4 0c                 ADD ESP,0xc
00429a0b  c3                       RET
00429a0c  6a 00                    PUSH 0x0
00429a0e  6a 01                    PUSH 0x1
00429a10  8d 54 24 1c              LEA EDX,[ESP + 0x1c]
00429a14  52                       PUSH EDX
00429a15  8d 44 24 1c              LEA EAX,[ESP + 0x1c]
00429a19  50                       PUSH EAX
00429a1a  57                       PUSH EDI
00429a1b  e8 e0 ec ff ff           CALL 0x00428700
00429a20  83 c4 14                 ADD ESP,0x14
00429a23  85 c0                    TEST EAX,EAX
00429a25  75 29                    JNZ 0x00429a50
00429a27  8b 6c 24 14              MOV EBP,dword ptr [ESP + 0x14]
00429a2b  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
00429a2f  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
00429a33  83 c8 08                 OR EAX,0x8
00429a36  50                       PUSH EAX
00429a37  e8 e4 5e ff ff           CALL 0x0041f920
00429a3c  8b 4e 44                 MOV ECX,dword ptr [ESI + 0x44]
00429a3f  51                       PUSH ECX
00429a40  e8 3b d6 ff ff           CALL 0x00427080
00429a45  8b 54 24 2c              MOV EDX,dword ptr [ESP + 0x2c]
00429a49  83 c4 08                 ADD ESP,0x8
00429a4c  89 2a                    MOV dword ptr [EDX],EBP
00429a4e  33 c0                    XOR EAX,EAX
00429a50  5f                       POP EDI
00429a51  5e                       POP ESI
00429a52  5d                       POP EBP
00429a53  5b                       POP EBX
00429a54  83 c4 0c                 ADD ESP,0xc
00429a57  c3                       RET
