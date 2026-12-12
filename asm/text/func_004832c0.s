; FUN_004832c0 @ 0x004832c0, 82 bytes
004832c0  51                       PUSH ECX
004832c1  56                       PUSH ESI
004832c2  57                       PUSH EDI
004832c3  8b f9                    MOV EDI,ECX
004832c5  8d 44 24 10              LEA EAX,[ESP + 0x10]
004832c9  50                       PUSH EAX
004832ca  8d 4c 24 0c              LEA ECX,[ESP + 0xc]
004832ce  51                       PUSH ECX
004832cf  8b cf                    MOV ECX,EDI
004832d1  e8 1a f5 ff ff           CALL 0x004827f0
004832d6  8b 30                    MOV ESI,dword ptr [EAX]
004832d8  3b 77 04                 CMP ESI,dword ptr [EDI + 0x4]
004832db  74 2f                    JZ 0x0048330c
004832dd  8b 56 10                 MOV EDX,dword ptr [ESI + 0x10]
004832e0  52                       PUSH EDX
004832e1  8b cf                    MOV ECX,EDI
004832e3  e8 58 f2 ff ff           CALL 0x00482540
004832e8  8b 46 10                 MOV EAX,dword ptr [ESI + 0x10]
004832eb  85 c0                    TEST EAX,EAX
004832ed  74 10                    JZ 0x004832ff
004832ef  50                       PUSH EAX
004832f0  e8 73 e0 01 00           CALL 0x004a1368
004832f5  83 c4 04                 ADD ESP,0x4
004832f8  c7 46 10 00 00 00 00     MOV dword ptr [ESI + 0x10],0x0
004832ff  56                       PUSH ESI
00483300  8d 44 24 14              LEA EAX,[ESP + 0x14]
00483304  50                       PUSH EAX
00483305  8b cf                    MOV ECX,EDI
00483307  e8 14 f8 ff ff           CALL 0x00482b20
0048330c  5f                       POP EDI
0048330d  5e                       POP ESI
0048330e  59                       POP ECX
0048330f  c2 04 00                 RET 0x4
