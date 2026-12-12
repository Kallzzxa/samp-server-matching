; FUN_00445930 @ 0x00445930, 219 bytes
00445930  51                       PUSH ECX
00445931  53                       PUSH EBX
00445932  55                       PUSH EBP
00445933  56                       PUSH ESI
00445934  57                       PUSH EDI
00445935  8b fa                    MOV EDI,EDX
00445937  8b 2f                    MOV EBP,dword ptr [EDI]
00445939  8b d8                    MOV EBX,EAX
0044593b  8b f1                    MOV ESI,ECX
0044593d  e8 ee c7 ff ff           CALL 0x00442130
00445942  85 c0                    TEST EAX,EAX
00445944  0f 85 bb 00 00 00        JNZ 0x00445a05
0044594a  85 f6                    TEST ESI,ESI
0044594c  75 30                    JNZ 0x0044597e
0044594e  8b 45 04                 MOV EAX,dword ptr [EBP + 0x4]
00445951  85 c0                    TEST EAX,EAX
00445953  0f 8e ac 00 00 00        JLE 0x00445a05
00445959  8d a4 24 00 00 00 00     LEA ESP,[ESP]
00445960  83 fe 01                 CMP ESI,0x1
00445963  74 0b                    JZ 0x00445970
00445965  56                       PUSH ESI
00445966  8b c7                    MOV EAX,EDI
00445968  e8 d3 01 ff ff           CALL 0x00435b40
0044596d  83 c4 04                 ADD ESP,0x4
00445970  8b 45 04                 MOV EAX,dword ptr [EBP + 0x4]
00445973  46                       INC ESI
00445974  3b f0                    CMP ESI,EAX
00445976  7c e8                    JL 0x00445960
00445978  5f                       POP EDI
00445979  5e                       POP ESI
0044597a  5d                       POP EBP
0044597b  5b                       POP EBX
0044597c  59                       POP ECX
0044597d  c3                       RET
0044597e  8b 43 04                 MOV EAX,dword ptr [EBX + 0x4]
00445981  85 c0                    TEST EAX,EAX
00445983  75 31                    JNZ 0x004459b6
00445985  8b c6                    MOV EAX,ESI
00445987  8b cd                    MOV ECX,EBP
00445989  e8 c2 0a fd ff           CALL 0x00416450
0044598e  85 c0                    TEST EAX,EAX
00445990  7c 11                    JL 0x004459a3
00445992  50                       PUSH EAX
00445993  8b c7                    MOV EAX,EDI
00445995  e8 a6 01 ff ff           CALL 0x00435b40
0044599a  83 c4 04                 ADD ESP,0x4
0044599d  5f                       POP EDI
0044599e  5e                       POP ESI
0044599f  5d                       POP EBP
004459a0  5b                       POP EBX
004459a1  59                       POP ECX
004459a2  c3                       RET
004459a3  8b c6                    MOV EAX,ESI
004459a5  8b d5                    MOV EDX,EBP
004459a7  e8 84 0a fd ff           CALL 0x00416430
004459ac  8b d8                    MOV EBX,EAX
004459ae  85 db                    TEST EBX,EBX
004459b0  74 53                    JZ 0x00445a05
004459b2  33 f6                    XOR ESI,ESI
004459b4  eb 2b                    JMP 0x004459e1
004459b6  8d 54 24 10              LEA EDX,[ESP + 0x10]
004459ba  8b c3                    MOV EAX,EBX
004459bc  8b cf                    MOV ECX,EDI
004459be  e8 9d 53 fd ff           CALL 0x0041ad60
004459c3  85 c0                    TEST EAX,EAX
004459c5  7c 3e                    JL 0x00445a05
004459c7  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
004459ca  c1 e0 04                 SHL EAX,0x4
004459cd  8b 34 08                 MOV ESI,dword ptr [EAX + ECX*0x1]
004459d0  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
004459d4  8b d5                    MOV EDX,EBP
004459d6  e8 55 0a fd ff           CALL 0x00416430
004459db  8b d8                    MOV EBX,EAX
004459dd  85 db                    TEST EBX,EBX
004459df  74 24                    JZ 0x00445a05
004459e1  8b c7                    MOV EAX,EDI
004459e3  6a 00                    PUSH 0x0
004459e5  e8 46 cd ff ff           CALL 0x00442730
004459ea  53                       PUSH EBX
004459eb  55                       PUSH EBP
004459ec  8b f0                    MOV ESI,EAX
004459ee  e8 3d 27 fc ff           CALL 0x00408130
004459f3  83 c4 0c                 ADD ESP,0xc
004459f6  85 f6                    TEST ESI,ESI
004459f8  74 0b                    JZ 0x00445a05
004459fa  8b c7                    MOV EAX,EDI
004459fc  56                       PUSH ESI
004459fd  e8 ae 01 ff ff           CALL 0x00435bb0
00445a02  83 c4 04                 ADD ESP,0x4
00445a05  5f                       POP EDI
00445a06  5e                       POP ESI
00445a07  5d                       POP EBP
00445a08  5b                       POP EBX
00445a09  59                       POP ECX
00445a0a  c3                       RET
