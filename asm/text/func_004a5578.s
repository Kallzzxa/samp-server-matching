; ___freetlocinfo @ 0x004a5578, 208 bytes
004a5578  56                       PUSH ESI
004a5579  8b 74 24 08              MOV ESI,dword ptr [ESP + 0x8]
004a557d  8b 46 3c                 MOV EAX,dword ptr [ESI + 0x3c]
004a5580  57                       PUSH EDI
004a5581  33 ff                    XOR EDI,EDI
004a5583  3b 05 18 c6 51 00        CMP EAX,dword ptr [0x0051c618]
004a5589  74 63                    JZ 0x004a55ee
004a558b  3b c7                    CMP EAX,EDI
004a558d  74 5f                    JZ 0x004a55ee
004a558f  8b 46 2c                 MOV EAX,dword ptr [ESI + 0x2c]
004a5592  39 38                    CMP dword ptr [EAX],EDI
004a5594  75 58                    JNZ 0x004a55ee
004a5596  8b 46 34                 MOV EAX,dword ptr [ESI + 0x34]
004a5599  3b c7                    CMP EAX,EDI
004a559b  74 1c                    JZ 0x004a55b9
004a559d  39 38                    CMP dword ptr [EAX],EDI
004a559f  75 18                    JNZ 0x004a55b9
004a55a1  3b 05 04 c9 51 00        CMP EAX,dword ptr [0x0051c904]
004a55a7  74 10                    JZ 0x004a55b9
004a55a9  50                       PUSH EAX
004a55aa  e8 b7 a0 ff ff           CALL 0x0049f666
004a55af  ff 76 3c                 PUSH dword ptr [ESI + 0x3c]
004a55b2  e8 45 76 00 00           CALL 0x004acbfc
004a55b7  59                       POP ECX
004a55b8  59                       POP ECX
004a55b9  8b 46 30                 MOV EAX,dword ptr [ESI + 0x30]
004a55bc  3b c7                    CMP EAX,EDI
004a55be  74 1c                    JZ 0x004a55dc
004a55c0  39 38                    CMP dword ptr [EAX],EDI
004a55c2  75 18                    JNZ 0x004a55dc
004a55c4  3b 05 08 c9 51 00        CMP EAX,dword ptr [0x0051c908]
004a55ca  74 10                    JZ 0x004a55dc
004a55cc  50                       PUSH EAX
004a55cd  e8 94 a0 ff ff           CALL 0x0049f666
004a55d2  ff 76 3c                 PUSH dword ptr [ESI + 0x3c]
004a55d5  e8 c3 75 00 00           CALL 0x004acb9d
004a55da  59                       POP ECX
004a55db  59                       POP ECX
004a55dc  ff 76 2c                 PUSH dword ptr [ESI + 0x2c]
004a55df  e8 82 a0 ff ff           CALL 0x0049f666
004a55e4  ff 76 3c                 PUSH dword ptr [ESI + 0x3c]
004a55e7  e8 7a a0 ff ff           CALL 0x0049f666
004a55ec  59                       POP ECX
004a55ed  59                       POP ECX
004a55ee  8b 46 40                 MOV EAX,dword ptr [ESI + 0x40]
004a55f1  3b 05 00 c9 51 00        CMP EAX,dword ptr [0x0051c900]
004a55f7  74 1e                    JZ 0x004a5617
004a55f9  3b c7                    CMP EAX,EDI
004a55fb  74 1a                    JZ 0x004a5617
004a55fd  39 38                    CMP dword ptr [EAX],EDI
004a55ff  75 16                    JNZ 0x004a5617
004a5601  50                       PUSH EAX
004a5602  e8 5f a0 ff ff           CALL 0x0049f666
004a5607  8b 46 44                 MOV EAX,dword ptr [ESI + 0x44]
004a560a  2d fe 00 00 00           SUB EAX,0xfe
004a560f  50                       PUSH EAX
004a5610  e8 51 a0 ff ff           CALL 0x0049f666
004a5615  59                       POP ECX
004a5616  59                       POP ECX
004a5617  8b 46 50                 MOV EAX,dword ptr [ESI + 0x50]
004a561a  3b 05 14 c6 51 00        CMP EAX,dword ptr [0x0051c614]
004a5620  74 1c                    JZ 0x004a563e
004a5622  3b c7                    CMP EAX,EDI
004a5624  74 18                    JZ 0x004a563e
004a5626  39 b8 b4 00 00 00        CMP dword ptr [EAX + 0xb4],EDI
004a562c  75 10                    JNZ 0x004a563e
004a562e  50                       PUSH EAX
004a562f  e8 d9 73 00 00           CALL 0x004aca0d
004a5634  ff 76 50                 PUSH dword ptr [ESI + 0x50]
004a5637  e8 2a a0 ff ff           CALL 0x0049f666
004a563c  59                       POP ECX
004a563d  59                       POP ECX
004a563e  56                       PUSH ESI
004a563f  e8 22 a0 ff ff           CALL 0x0049f666
004a5644  59                       POP ECX
004a5645  5f                       POP EDI
004a5646  5e                       POP ESI
004a5647  c3                       RET
