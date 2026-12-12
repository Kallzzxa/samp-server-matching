; FUN_00492f60 @ 0x00492f60, 585 bytes
00492f60  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
00492f66  6a ff                    PUSH -0x1
00492f68  68 3b 1a 4b 00           PUSH 0x4b1a3b
00492f6d  50                       PUSH EAX
00492f6e  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
00492f75  81 ec 1c 01 00 00        SUB ESP,0x11c
00492f7b  55                       PUSH EBP
00492f7c  8b ac 24 30 01 00 00     MOV EBP,dword ptr [ESP + 0x130]
00492f83  66 81 fd e8 03           CMP BP,0x3e8
00492f88  56                       PUSH ESI
00492f89  8b f1                    MOV ESI,ECX
00492f8b  0f 83 ff 01 00 00        JNC 0x00493190
00492f91  0f b7 c5                 MOVZX EAX,BP
00492f94  8d 4c 24 10              LEA ECX,[ESP + 0x10]
00492f98  c7 84 86 61 03 00 00 01 00 00 00 MOV dword ptr [ESI + EAX*0x4 + 0x361],0x1
00492fa3  e8 f8 a8 fb ff           CALL 0x0044d8a0
00492fa8  8a 0e                    MOV CL,byte ptr [ESI]
00492faa  6a 01                    PUSH 0x1
00492fac  6a 08                    PUSH 0x8
00492fae  8d 54 24 10              LEA EDX,[ESP + 0x10]
00492fb2  88 4c 24 10              MOV byte ptr [ESP + 0x10],CL
00492fb6  52                       PUSH EDX
00492fb7  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
00492fbb  c7 84 24 38 01 00 00 00 00 00 00 MOV dword ptr [ESP + 0x138],0x0
00492fc6  e8 75 af fb ff           CALL 0x0044df40
00492fcb  8a 8e 51 13 00 00        MOV CL,byte ptr [ESI + 0x1351]
00492fd1  33 c0                    XOR EAX,EAX
00492fd3  80 f9 02                 CMP CL,0x2
00492fd6  0f 94 c0                 SETZ AL
00492fd9  6a 01                    PUSH 0x1
00492fdb  6a 20                    PUSH 0x20
00492fdd  8d 4c 24 14              LEA ECX,[ESP + 0x14]
00492fe1  51                       PUSH ECX
00492fe2  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
00492fe6  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
00492fea  e8 51 af fb ff           CALL 0x0044df40
00492fef  6a 20                    PUSH 0x20
00492ff1  8d 56 01                 LEA EDX,[ESI + 0x1]
00492ff4  52                       PUSH EDX
00492ff5  8d 4c 24 18              LEA ECX,[ESP + 0x18]
00492ff9  e8 f2 af fb ff           CALL 0x0044dff0
00492ffe  8b 86 41 13 00 00        MOV EAX,dword ptr [ESI + 0x1341]
00493004  6a 01                    PUSH 0x1
00493006  6a 20                    PUSH 0x20
00493008  8d 4c 24 14              LEA ECX,[ESP + 0x14]
0049300c  51                       PUSH ECX
0049300d  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
00493011  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
00493015  e8 26 af fb ff           CALL 0x0044df40
0049301a  8b 96 45 13 00 00        MOV EDX,dword ptr [ESI + 0x1345]
00493020  6a 01                    PUSH 0x1
00493022  6a 20                    PUSH 0x20
00493024  8d 44 24 14              LEA EAX,[ESP + 0x14]
00493028  50                       PUSH EAX
00493029  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
0049302d  89 54 24 18              MOV dword ptr [ESP + 0x18],EDX
00493031  e8 0a af fb ff           CALL 0x0044df40
00493036  8b 8e 49 13 00 00        MOV ECX,dword ptr [ESI + 0x1349]
0049303c  6a 01                    PUSH 0x1
0049303e  6a 20                    PUSH 0x20
00493040  8d 54 24 14              LEA EDX,[ESP + 0x14]
00493044  89 4c 24 14              MOV dword ptr [ESP + 0x14],ECX
00493048  52                       PUSH EDX
00493049  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
0049304d  e8 ee ae fb ff           CALL 0x0044df40
00493052  80 be 51 13 00 00 02     CMP byte ptr [ESI + 0x1351],0x2
00493059  75 1c                    JNZ 0x00493077
0049305b  8b 86 4d 13 00 00        MOV EAX,dword ptr [ESI + 0x134d]
00493061  6a 01                    PUSH 0x1
00493063  6a 20                    PUSH 0x20
00493065  8d 4c 24 14              LEA ECX,[ESP + 0x14]
00493069  51                       PUSH ECX
0049306a  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
0049306e  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
00493072  e8 c9 ae fb ff           CALL 0x0044df40
00493077  8b 96 01 13 00 00        MOV EDX,dword ptr [ESI + 0x1301]
0049307d  53                       PUSH EBX
0049307e  57                       PUSH EDI
0049307f  6a 01                    PUSH 0x1
00493081  6a 20                    PUSH 0x20
00493083  8d 44 24 1c              LEA EAX,[ESP + 0x1c]
00493087  50                       PUSH EAX
00493088  8d 4c 24 24              LEA ECX,[ESP + 0x24]
0049308c  89 54 24 20              MOV dword ptr [ESP + 0x20],EDX
00493090  e8 ab ae fb ff           CALL 0x0044df40
00493095  8d be 05 13 00 00        LEA EDI,[ESI + 0x1305]
0049309b  bb 0c 00 00 00           MOV EBX,0xc
004930a0  8b 0f                    MOV ECX,dword ptr [EDI]
004930a2  6a 01                    PUSH 0x1
004930a4  6a 20                    PUSH 0x20
004930a6  8d 54 24 1c              LEA EDX,[ESP + 0x1c]
004930aa  89 4c 24 1c              MOV dword ptr [ESP + 0x1c],ECX
004930ae  52                       PUSH EDX
004930af  8d 4c 24 24              LEA ECX,[ESP + 0x24]
004930b3  e8 88 ae fb ff           CALL 0x0044df40
004930b8  83 c7 04                 ADD EDI,0x4
004930bb  4b                       DEC EBX
004930bc  75 e2                    JNZ 0x004930a0
004930be  6a 20                    PUSH 0x20
004930c0  8d 86 21 03 00 00        LEA EAX,[ESI + 0x321]
004930c6  50                       PUSH EAX
004930c7  8d 4c 24 20              LEA ECX,[ESP + 0x20]
004930cb  e8 20 af fb ff           CALL 0x0044dff0
004930d0  8a 9e 52 13 00 00        MOV BL,byte ptr [ESI + 0x1352]
004930d6  6a 01                    PUSH 0x1
004930d8  6a 08                    PUSH 0x8
004930da  8d 4c 24 18              LEA ECX,[ESP + 0x18]
004930de  51                       PUSH ECX
004930df  8d 4c 24 24              LEA ECX,[ESP + 0x24]
004930e3  88 5c 24 1c              MOV byte ptr [ESP + 0x1c],BL
004930e7  e8 54 ae fb ff           CALL 0x0044df40
004930ec  84 db                    TEST BL,BL
004930ee  76 18                    JBE 0x00493108
004930f0  8d 7e 21                 LEA EDI,[ESI + 0x21]
004930f3  0f b6 db                 MOVZX EBX,BL
004930f6  6a 20                    PUSH 0x20
004930f8  57                       PUSH EDI
004930f9  8d 4c 24 20              LEA ECX,[ESP + 0x20]
004930fd  e8 ee ae fb ff           CALL 0x0044dff0
00493102  83 c7 40                 ADD EDI,0x40
00493105  4b                       DEC EBX
00493106  75 ee                    JNZ 0x004930f6
00493108  80 be 51 13 00 00 02     CMP byte ptr [ESI + 0x1351],0x2
0049310f  75 51                    JNZ 0x00493162
00493111  6a 20                    PUSH 0x20
00493113  8d 96 41 03 00 00        LEA EDX,[ESI + 0x341]
00493119  52                       PUSH EDX
0049311a  8d 4c 24 20              LEA ECX,[ESP + 0x20]
0049311e  e8 cd ae fb ff           CALL 0x0044dff0
00493123  8a 9e 53 13 00 00        MOV BL,byte ptr [ESI + 0x1353]
00493129  6a 01                    PUSH 0x1
0049312b  6a 08                    PUSH 0x8
0049312d  8d 44 24 18              LEA EAX,[ESP + 0x18]
00493131  50                       PUSH EAX
00493132  8d 4c 24 24              LEA ECX,[ESP + 0x24]
00493136  88 5c 24 1c              MOV byte ptr [ESP + 0x1c],BL
0049313a  e8 01 ae fb ff           CALL 0x0044df40
0049313f  84 db                    TEST BL,BL
00493141  76 1f                    JBE 0x00493162
00493143  83 c6 41                 ADD ESI,0x41
00493146  0f b6 fb                 MOVZX EDI,BL
00493149  8d a4 24 00 00 00 00     LEA ESP,[ESP]
00493150  6a 20                    PUSH 0x20
00493152  56                       PUSH ESI
00493153  8d 4c 24 20              LEA ECX,[ESP + 0x20]
00493157  e8 94 ae fb ff           CALL 0x0044dff0
0049315c  83 c6 40                 ADD ESI,0x40
0049315f  4f                       DEC EDI
00493160  75 ee                    JNZ 0x00493150
00493162  6a 02                    PUSH 0x2
00493164  55                       PUSH EBP
00493165  8d 4c 24 20              LEA ECX,[ESP + 0x20]
00493169  51                       PUSH ECX
0049316a  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
00493170  68 b8 f9 4b 00           PUSH 0x4bf9b8
00493175  e8 96 0a 00 00           CALL 0x00493c10
0049317a  8d 4c 24 18              LEA ECX,[ESP + 0x18]
0049317e  c7 84 24 34 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x134],0xffffffff
00493189  e8 22 a8 fb ff           CALL 0x0044d9b0
0049318e  5f                       POP EDI
0049318f  5b                       POP EBX
00493190  8b 8c 24 24 01 00 00     MOV ECX,dword ptr [ESP + 0x124]
00493197  5e                       POP ESI
00493198  5d                       POP EBP
00493199  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
004931a0  81 c4 28 01 00 00        ADD ESP,0x128
004931a6  c2 04 00                 RET 0x4
