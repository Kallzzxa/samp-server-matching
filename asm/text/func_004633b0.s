; FUN_004633b0 @ 0x004633b0, 153 bytes
004633b0  83 ec 08                 SUB ESP,0x8
004633b3  56                       PUSH ESI
004633b4  57                       PUSH EDI
004633b5  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
004633b9  57                       PUSH EDI
004633ba  8b f1                    MOV ESI,ECX
004633bc  e8 5f fa ff ff           CALL 0x00462e20
004633c1  84 c0                    TEST AL,AL
004633c3  8b ce                    MOV ECX,ESI
004633c5  74 1a                    JZ 0x004633e1
004633c7  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
004633ca  50                       PUSH EAX
004633cb  e8 10 fb ff ff           CALL 0x00462ee0
004633d0  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
004633d4  8b 11                    MOV EDX,dword ptr [ECX]
004633d6  5f                       POP EDI
004633d7  89 50 04                 MOV dword ptr [EAX + 0x4],EDX
004633da  5e                       POP ESI
004633db  83 c4 08                 ADD ESP,0x8
004633de  c2 08 00                 RET 0x8
004633e1  53                       PUSH EBX
004633e2  8d 44 24 18              LEA EAX,[ESP + 0x18]
004633e6  50                       PUSH EAX
004633e7  57                       PUSH EDI
004633e8  e8 63 fa ff ff           CALL 0x00462e50
004633ed  8b d8                    MOV EBX,EAX
004633ef  8a 44 24 18              MOV AL,byte ptr [ESP + 0x18]
004633f3  84 c0                    TEST AL,AL
004633f5  74 23                    JZ 0x0046341a
004633f7  53                       PUSH EBX
004633f8  57                       PUSH EDI
004633f9  8b ce                    MOV ECX,ESI
004633fb  e8 00 fa ff ff           CALL 0x00462e00
00463400  53                       PUSH EBX
00463401  8b ce                    MOV ECX,ESI
00463403  e8 d8 fa ff ff           CALL 0x00462ee0
00463408  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
0046340c  8b 11                    MOV EDX,dword ptr [ECX]
0046340e  5b                       POP EBX
0046340f  5f                       POP EDI
00463410  89 50 04                 MOV dword ptr [EAX + 0x4],EDX
00463413  5e                       POP ESI
00463414  83 c4 08                 ADD ESP,0x8
00463417  c2 08 00                 RET 0x8
0046341a  8b 07                    MOV EAX,dword ptr [EDI]
0046341c  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
00463420  8b 11                    MOV EDX,dword ptr [ECX]
00463422  89 44 24 0c              MOV dword ptr [ESP + 0xc],EAX
00463426  8d 44 24 0c              LEA EAX,[ESP + 0xc]
0046342a  50                       PUSH EAX
0046342b  57                       PUSH EDI
0046342c  8b ce                    MOV ECX,ESI
0046342e  89 54 24 18              MOV dword ptr [ESP + 0x18],EDX
00463432  e8 89 fd ff ff           CALL 0x004631c0
00463437  50                       PUSH EAX
00463438  57                       PUSH EDI
00463439  8b ce                    MOV ECX,ESI
0046343b  e8 c0 f9 ff ff           CALL 0x00462e00
00463440  5b                       POP EBX
00463441  5f                       POP EDI
00463442  5e                       POP ESI
00463443  83 c4 08                 ADD ESP,0x8
00463446  c2 08 00                 RET 0x8
