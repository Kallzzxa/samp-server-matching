; FUN_004465f0 @ 0x004465f0, 854 bytes
004465f0  81 ec 84 00 00 00        SUB ESP,0x84
004465f6  53                       PUSH EBX
004465f7  8b d8                    MOV EBX,EAX
004465f9  8b 84 24 90 00 00 00     MOV EAX,dword ptr [ESP + 0x90]
00446600  85 c0                    TEST EAX,EAX
00446602  57                       PUSH EDI
00446603  8b 3b                    MOV EDI,dword ptr [EBX]
00446605  89 7c 24 08              MOV dword ptr [ESP + 0x8],EDI
00446609  75 0f                    JNZ 0x0044661a
0044660b  8b 84 24 98 00 00 00     MOV EAX,dword ptr [ESP + 0x98]
00446612  85 c0                    TEST EAX,EAX
00446614  0f 84 23 03 00 00        JZ 0x0044693d
0044661a  8a 47 1e                 MOV AL,byte ptr [EDI + 0x1e]
0044661d  84 c0                    TEST AL,AL
0044661f  0f 85 18 03 00 00        JNZ 0x0044693d
00446625  55                       PUSH EBP
00446626  8b ab 00 02 00 00        MOV EBP,dword ptr [EBX + 0x200]
0044662c  85 ed                    TEST EBP,EBP
0044662e  0f 84 08 03 00 00        JZ 0x0044693c
00446634  56                       PUSH ESI
00446635  8b 75 44                 MOV ESI,dword ptr [EBP + 0x44]
00446638  8b cf                    MOV ECX,EDI
0044663a  e8 f1 95 fc ff           CALL 0x0040fc30
0044663f  8b 55 2c                 MOV EDX,dword ptr [EBP + 0x2c]
00446642  85 d2                    TEST EDX,EDX
00446644  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
00446648  74 73                    JZ 0x004466bd
0044664a  33 c0                    XOR EAX,EAX
0044664c  89 44 24 20              MOV dword ptr [ESP + 0x20],EAX
00446650  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
00446654  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
00446658  89 44 24 2c              MOV dword ptr [ESP + 0x2c],EAX
0044665c  89 44 24 30              MOV dword ptr [ESP + 0x30],EAX
00446660  89 44 24 34              MOV dword ptr [ESP + 0x34],EAX
00446664  89 44 24 38              MOV dword ptr [ESP + 0x38],EAX
00446668  89 44 24 3c              MOV dword ptr [ESP + 0x3c],EAX
0044666c  b9 10 00 00 00           MOV ECX,0x10
00446671  8d 7c 24 54              LEA EDI,[ESP + 0x54]
00446675  f3 ab                    STOSD.REP ES:EDI
00446677  8b 4d 04                 MOV ECX,dword ptr [EBP + 0x4]
0044667a  89 44 24 40              MOV dword ptr [ESP + 0x40],EAX
0044667e  8d 44 24 54              LEA EAX,[ESP + 0x54]
00446682  8b fa                    MOV EDI,EDX
00446684  8d 74 24 20              LEA ESI,[ESP + 0x20]
00446688  66 c7 44 24 54 01 00     MOV word ptr [ESP + 0x54],0x1
0044668f  89 4c 24 60              MOV dword ptr [ESP + 0x60],ECX
00446693  89 6c 24 68              MOV dword ptr [ESP + 0x68],EBP
00446697  c7 44 24 74 ff ff ff ff  MOV dword ptr [ESP + 0x74],0xffffffff
0044669f  89 5c 24 20              MOV dword ptr [ESP + 0x20],EBX
004466a3  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
004466a7  c6 44 24 36 01           MOV byte ptr [ESP + 0x36],0x1
004466ac  e8 ef e4 fd ff           CALL 0x00424ba0
004466b1  85 c0                    TEST EAX,EAX
004466b3  0f 85 82 02 00 00        JNZ 0x0044693b
004466b9  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
004466bd  8a 47 7c                 MOV AL,byte ptr [EDI + 0x7c]
004466c0  84 c0                    TEST AL,AL
004466c2  74 11                    JZ 0x004466d5
004466c4  8b 4f 78                 MOV ECX,dword ptr [EDI + 0x78]
004466c7  89 4d 18                 MOV dword ptr [EBP + 0x18],ECX
004466ca  8a 47 7c                 MOV AL,byte ptr [EDI + 0x7c]
004466cd  84 c0                    TEST AL,AL
004466cf  0f 85 df 01 00 00        JNZ 0x004468b4
004466d5  8b fb                    MOV EDI,EBX
004466d7  e8 44 60 fd ff           CALL 0x0041c720
004466dc  8b f8                    MOV EDI,EAX
004466de  85 ff                    TEST EDI,EDI
004466e0  89 7c 24 1c              MOV dword ptr [ESP + 0x1c],EDI
004466e4  0f 84 51 02 00 00        JZ 0x0044693b
004466ea  57                       PUSH EDI
004466eb  33 c0                    XOR EAX,EAX
004466ed  b9 2b 00 00 00           MOV ECX,0x2b
004466f2  e8 59 e7 fc ff           CALL 0x00414e50
004466f7  8b 45 1c                 MOV EAX,dword ptr [EBP + 0x1c]
004466fa  83 c4 04                 ADD ESP,0x4
004466fd  85 c0                    TEST EAX,EAX
004466ff  75 0f                    JNZ 0x00446710
00446701  c7 44 24 18 50 96 4b 00  MOV dword ptr [ESP + 0x18],0x4b9650
00446709  ba 48 96 4b 00           MOV EDX,0x4b9648
0044670e  eb 0d                    JMP 0x0044671d
00446710  c7 44 24 18 40 96 4b 00  MOV dword ptr [ESP + 0x18],0x4b9640
00446718  ba 38 96 4b 00           MOV EDX,0x4b9638
0044671d  8b b4 24 a0 00 00 00     MOV ESI,dword ptr [ESP + 0xa0]
00446724  85 f6                    TEST ESI,ESI
00446726  0f 84 9b 00 00 00        JZ 0x004467c7
0044672c  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
00446730  8b 83 9c 01 00 00        MOV EAX,dword ptr [EBX + 0x19c]
00446736  52                       PUSH EDX
00446737  50                       PUSH EAX
00446738  6a 01                    PUSH 0x1
0044673a  6a 27                    PUSH 0x27
0044673c  8b c7                    MOV EAX,EDI
0044673e  e8 8d e6 fc ff           CALL 0x00414dd0
00446743  b2 01                    MOV DL,0x1
00446745  8b c7                    MOV EAX,EDI
00446747  e8 14 6f fc ff           CALL 0x0040d660
0044674c  6a 08                    PUSH 0x8
0044674e  ba 01 00 00 00           MOV EDX,0x1
00446753  8d 44 24 58              LEA EAX,[ESP + 0x58]
00446757  c7 43 44 02 00 00 00     MOV dword ptr [EBX + 0x44],0x2
0044675e  e8 5d 95 fc ff           CALL 0x0040fcc0
00446763  8b c8                    MOV ECX,EAX
00446765  51                       PUSH ECX
00446766  56                       PUSH ESI
00446767  53                       PUSH EBX
00446768  e8 f3 d5 ff ff           CALL 0x00443d60
0044676d  57                       PUSH EDI
0044676e  b8 01 00 00 00           MOV EAX,0x1
00446773  b9 2b 00 00 00           MOV ECX,0x2b
00446778  e8 d3 e6 fc ff           CALL 0x00414e50
0044677d  8b 43 40                 MOV EAX,dword ptr [EBX + 0x40]
00446780  33 ff                    XOR EDI,EDI
00446782  83 c4 24                 ADD ESP,0x24
00446785  3b c7                    CMP EAX,EDI
00446787  75 2e                    JNZ 0x004467b7
00446789  53                       PUSH EBX
0044678a  8b c6                    MOV EAX,ESI
0044678c  e8 df fb ff ff           CALL 0x00446370
00446791  83 c4 04                 ADD ESP,0x4
00446794  3b c7                    CMP EAX,EDI
00446796  0f 84 9f 01 00 00        JZ 0x0044693b
0044679c  8b 50 0c                 MOV EDX,dword ptr [EAX + 0xc]
0044679f  89 55 0c                 MOV dword ptr [EBP + 0xc],EDX
004467a2  8b 48 10                 MOV ECX,dword ptr [EAX + 0x10]
004467a5  89 4d 10                 MOV dword ptr [EBP + 0x10],ECX
004467a8  50                       PUSH EAX
004467a9  89 78 0c                 MOV dword ptr [EAX + 0xc],EDI
004467ac  89 78 10                 MOV dword ptr [EAX + 0x10],EDI
004467af  e8 ec 44 fd ff           CALL 0x0041aca0
004467b4  83 c4 04                 ADD ESP,0x4
004467b7  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
004467bb  55                       PUSH EBP
004467bc  52                       PUSH EDX
004467bd  e8 ce 47 fd ff           CALL 0x0041af90
004467c2  83 c4 08                 ADD ESP,0x8
004467c5  eb 26                    JMP 0x004467ed
004467c7  8b 8b ec 01 00 00        MOV ECX,dword ptr [EBX + 0x1ec]
004467cd  8b 84 24 9c 00 00 00     MOV EAX,dword ptr [ESP + 0x9c]
004467d4  8b 00                    MOV EAX,dword ptr [EAX]
004467d6  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
004467da  2b c1                    SUB EAX,ECX
004467dc  51                       PUSH ECX
004467dd  40                       INC EAX
004467de  50                       PUSH EAX
004467df  52                       PUSH EDX
004467e0  68 28 96 4b 00           PUSH 0x4b9628
004467e5  e8 36 21 fd ff           CALL 0x00418920
004467ea  83 c4 10                 ADD ESP,0x10
004467ed  8b 74 24 14              MOV ESI,dword ptr [ESP + 0x14]
004467f1  83 fe 01                 CMP ESI,0x1
004467f4  8b f8                    MOV EDI,EAX
004467f6  b9 80 73 4b 00           MOV ECX,0x4b7380
004467fb  74 05                    JZ 0x00446802
004467fd  b9 70 73 4b 00           MOV ECX,0x4b7370
00446802  8b 93 98 01 00 00        MOV EDX,dword ptr [EBX + 0x198]
00446808  8b 45 04                 MOV EAX,dword ptr [EBP + 0x4]
0044680b  52                       PUSH EDX
0044680c  8b 93 9c 01 00 00        MOV EDX,dword ptr [EBX + 0x19c]
00446812  57                       PUSH EDI
00446813  52                       PUSH EDX
00446814  50                       PUSH EAX
00446815  50                       PUSH EAX
00446816  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
0044681a  50                       PUSH EAX
0044681b  51                       PUSH ECX
0044681c  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
00446820  8b 51 08                 MOV EDX,dword ptr [ECX + 0x8]
00446823  c1 e6 04                 SHL ESI,0x4
00446826  8b 04 32                 MOV EAX,dword ptr [EDX + ESI*0x1]
00446829  50                       PUSH EAX
0044682a  68 d0 95 4b 00           PUSH 0x4b95d0
0044682f  e8 bc 43 fd ff           CALL 0x0041abf0
00446834  8b 4c 24 34              MOV ECX,dword ptr [ESP + 0x34]
00446838  57                       PUSH EDI
00446839  51                       PUSH ECX
0044683a  e8 f1 18 fc ff           CALL 0x00408130
0044683f  8b 54 24 40              MOV EDX,dword ptr [ESP + 0x40]
00446843  52                       PUSH EDX
00446844  8b fb                    MOV EDI,EBX
00446846  e8 75 fc fc ff           CALL 0x004164c0
0044684b  8a 45 22                 MOV AL,byte ptr [EBP + 0x22]
0044684e  83 c4 30                 ADD ESP,0x30
00446851  a8 08                    TEST AL,0x8
00446853  74 24                    JZ 0x00446879
00446855  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00446859  8b 40 08                 MOV EAX,dword ptr [EAX + 0x8]
0044685c  8b 4c 30 0c              MOV ECX,dword ptr [EAX + ESI*0x1 + 0xc]
00446860  8b 51 44                 MOV EDX,dword ptr [ECX + 0x44]
00446863  03 c6                    ADD EAX,ESI
00446865  85 d2                    TEST EDX,EDX
00446867  75 10                    JNZ 0x00446879
00446869  8b 10                    MOV EDX,dword ptr [EAX]
0044686b  52                       PUSH EDX
0044686c  68 a4 95 4b 00           PUSH 0x4b95a4
00446871  e8 7a 43 fd ff           CALL 0x0041abf0
00446876  83 c4 08                 ADD ESP,0x8
00446879  8b 45 04                 MOV EAX,dword ptr [EBP + 0x4]
0044687c  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
00446880  6a ff                    PUSH -0x1
00446882  50                       PUSH EAX
00446883  68 94 95 4b 00           PUSH 0x4b9594
00446888  e8 93 20 fd ff           CALL 0x00418920
0044688d  8b 54 24 20              MOV EDX,dword ptr [ESP + 0x20]
00446891  8b 7c 24 28              MOV EDI,dword ptr [ESP + 0x28]
00446895  83 c4 08                 ADD ESP,0x8
00446898  50                       PUSH EAX
00446899  6a 63                    PUSH 0x63
0044689b  33 c0                    XOR EAX,EAX
0044689d  33 c9                    XOR ECX,ECX
0044689f  e8 1c 2f fd ff           CALL 0x004197c0
004468a4  8b fe                    MOV EDI,ESI
004468a6  8a 47 7c                 MOV AL,byte ptr [EDI + 0x7c]
004468a9  83 c4 0c                 ADD ESP,0xc
004468ac  84 c0                    TEST AL,AL
004468ae  0f 84 87 00 00 00        JZ 0x0044693b
004468b4  8b 4d 04                 MOV ECX,dword ptr [EBP + 0x4]
004468b7  8b 75 44                 MOV ESI,dword ptr [EBP + 0x44]
004468ba  55                       PUSH EBP
004468bb  e8 c0 1a fc ff           CALL 0x00408380
004468c0  51                       PUSH ECX
004468c1  8d 4e 04                 LEA ECX,[ESI + 0x4]
004468c4  e8 77 c6 fc ff           CALL 0x00412f40
004468c9  83 c4 08                 ADD ESP,0x8
004468cc  85 c0                    TEST EAX,EAX
004468ce  74 0f                    JZ 0x004468df
004468d0  5e                       POP ESI
004468d1  5d                       POP EBP
004468d2  c6 47 1e 01              MOV byte ptr [EDI + 0x1e],0x1
004468d6  5f                       POP EDI
004468d7  5b                       POP EBX
004468d8  81 c4 84 00 00 00        ADD ESP,0x84
004468de  c3                       RET
004468df  c7 83 00 02 00 00 00 00 00 00 MOV dword ptr [EBX + 0x200],0x0
004468e9  8b 57 28                 MOV EDX,dword ptr [EDI + 0x28]
004468ec  8b 4f 0c                 MOV ECX,dword ptr [EDI + 0xc]
004468ef  42                       INC EDX
004468f0  81 c9 00 02 00 00        OR ECX,0x200
004468f6  89 57 28                 MOV dword ptr [EDI + 0x28],EDX
004468f9  89 4f 0c                 MOV dword ptr [EDI + 0xc],ECX
004468fc  8b 45 1c                 MOV EAX,dword ptr [EBP + 0x1c]
004468ff  85 c0                    TEST EAX,EAX
00446901  75 38                    JNZ 0x0044693b
00446903  8b 8c 24 98 00 00 00     MOV ECX,dword ptr [ESP + 0x98]
0044690a  83 39 00                 CMP dword ptr [ECX],0x0
0044690d  8b 9b ec 01 00 00        MOV EBX,dword ptr [EBX + 0x1ec]
00446913  75 0e                    JNZ 0x00446923
00446915  8b 94 24 9c 00 00 00     MOV EDX,dword ptr [ESP + 0x9c]
0044691c  89 94 24 98 00 00 00     MOV dword ptr [ESP + 0x98],EDX
00446923  8b 84 24 98 00 00 00     MOV EAX,dword ptr [ESP + 0x98]
0044692a  8b 10                    MOV EDX,dword ptr [EAX]
0044692c  2b d3                    SUB EDX,EBX
0044692e  8b cb                    MOV ECX,EBX
00446930  e8 7b 19 fc ff           CALL 0x004082b0
00446935  83 c0 0d                 ADD EAX,0xd
00446938  89 45 30                 MOV dword ptr [EBP + 0x30],EAX
0044693b  5e                       POP ESI
0044693c  5d                       POP EBP
0044693d  5f                       POP EDI
0044693e  5b                       POP EBX
0044693f  81 c4 84 00 00 00        ADD ESP,0x84
00446945  c3                       RET
