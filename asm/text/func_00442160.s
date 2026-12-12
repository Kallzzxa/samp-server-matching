; FUN_00442160 @ 0x00442160, 402 bytes
00442160  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
00442164  83 ec 1c                 SUB ESP,0x1c
00442167  55                       PUSH EBP
00442168  33 ed                    XOR EBP,EBP
0044216a  89 28                    MOV dword ptr [EAX],EBP
0044216c  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
00442170  3b c5                    CMP EAX,EBP
00442172  56                       PUSH ESI
00442173  74 02                    JZ 0x00442177
00442175  89 28                    MOV dword ptr [EAX],EBP
00442177  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
0044217b  3b c5                    CMP EAX,EBP
0044217d  74 02                    JZ 0x00442181
0044217f  89 28                    MOV dword ptr [EAX],EBP
00442181  8b 74 24 3c              MOV ESI,dword ptr [ESP + 0x3c]
00442185  3b f5                    CMP ESI,EBP
00442187  74 02                    JZ 0x0044218b
00442189  89 2e                    MOV dword ptr [ESI],EBP
0044218b  6a 50                    PUSH 0x50
0044218d  89 6c 24 10              MOV dword ptr [ESP + 0x10],EBP
00442191  89 6c 24 18              MOV dword ptr [ESP + 0x18],EBP
00442195  89 6c 24 1c              MOV dword ptr [ESP + 0x1c],EBP
00442199  c7 44 24 20 01 00 00 00  MOV dword ptr [ESP + 0x20],0x1
004421a1  c7 44 24 14 14 00 00 00  MOV dword ptr [ESP + 0x14],0x14
004421a9  89 6c 24 24              MOV dword ptr [ESP + 0x24],EBP
004421ad  e8 9e 88 ff ff           CALL 0x0043aa50
004421b2  83 c4 04                 ADD ESP,0x4
004421b5  3b c5                    CMP EAX,EBP
004421b7  89 44 24 08              MOV dword ptr [ESP + 0x8],EAX
004421bb  75 12                    JNZ 0x004421cf
004421bd  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
004421c1  b8 07 00 00 00           MOV EAX,0x7
004421c6  5e                       POP ESI
004421c7  89 41 14                 MOV dword ptr [ECX + 0x14],EAX
004421ca  5d                       POP EBP
004421cb  83 c4 1c                 ADD ESP,0x1c
004421ce  c3                       RET
004421cf  53                       PUSH EBX
004421d0  57                       PUSH EDI
004421d1  8b 7c 24 30              MOV EDI,dword ptr [ESP + 0x30]
004421d5  56                       PUSH ESI
004421d6  8d 54 24 14              LEA EDX,[ESP + 0x14]
004421da  52                       PUSH EDX
004421db  89 28                    MOV dword ptr [EAX],EBP
004421dd  8b 44 24 3c              MOV EAX,dword ptr [ESP + 0x3c]
004421e1  68 70 09 44 00           PUSH 0x440970
004421e6  50                       PUSH EAX
004421e7  57                       PUSH EDI
004421e8  e8 43 f8 ff ff           CALL 0x00441a30
004421ed  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
004421f1  8b 54 24 38              MOV EDX,dword ptr [ESP + 0x38]
004421f5  8b d8                    MOV EBX,EAX
004421f7  83 c4 14                 ADD ESP,0x14
004421fa  80 fb 04                 CMP BL,0x4
004421fd  89 11                    MOV dword ptr [ECX],EDX
004421ff  75 54                    JNZ 0x00442255
00442201  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00442205  83 c0 04                 ADD EAX,0x4
00442208  50                       PUSH EAX
00442209  e8 42 df fc ff           CALL 0x00410150
0044220e  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
00442212  83 c4 04                 ADD ESP,0x4
00442215  3b c5                    CMP EAX,EBP
00442217  74 2d                    JZ 0x00442246
00442219  3b f5                    CMP ESI,EBP
0044221b  74 1c                    JZ 0x00442239
0044221d  8b 0e                    MOV ECX,dword ptr [ESI]
0044221f  51                       PUSH ECX
00442220  e8 ab 5e fc ff           CALL 0x004080d0
00442225  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
00442229  52                       PUSH EDX
0044222a  68 ac 23 4b 00           PUSH 0x4b23ac
0044222f  e8 9c 67 fd ff           CALL 0x004189d0
00442234  83 c4 0c                 ADD ESP,0xc
00442237  89 06                    MOV dword ptr [ESI],EAX
00442239  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0044223d  50                       PUSH EAX
0044223e  e8 8d 5e fc ff           CALL 0x004080d0
00442243  83 c4 04                 ADD ESP,0x4
00442246  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
0044224a  89 47 14                 MOV dword ptr [EDI + 0x14],EAX
0044224d  5f                       POP EDI
0044224e  5b                       POP EBX
0044224f  5e                       POP ESI
00442250  5d                       POP EBP
00442251  83 c4 1c                 ADD ESP,0x1c
00442254  c3                       RET
00442255  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
00442259  51                       PUSH ECX
0044225a  e8 71 5e fc ff           CALL 0x004080d0
0044225f  83 c4 04                 ADD ESP,0x4
00442262  3b dd                    CMP EBX,EBP
00442264  74 1a                    JZ 0x00442280
00442266  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
0044226a  83 c2 04                 ADD EDX,0x4
0044226d  52                       PUSH EDX
0044226e  e8 dd de fc ff           CALL 0x00410150
00442273  83 c4 04                 ADD ESP,0x4
00442276  5f                       POP EDI
00442277  8b c3                    MOV EAX,EBX
00442279  5b                       POP EBX
0044227a  5e                       POP ESI
0044227b  5d                       POP EBP
0044227c  83 c4 1c                 ADD ESP,0x1c
0044227f  c3                       RET
00442280  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
00442284  39 44 24 18              CMP dword ptr [ESP + 0x18],EAX
00442288  7e 35                    JLE 0x004422bf
0044228a  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
0044228e  c1 e0 02                 SHL EAX,0x2
00442291  50                       PUSH EAX
00442292  51                       PUSH ECX
00442293  e8 48 06 fd ff           CALL 0x004128e0
00442298  83 c4 08                 ADD ESP,0x8
0044229b  3b c5                    CMP EAX,EBP
0044229d  75 24                    JNZ 0x004422c3
0044229f  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
004422a3  83 c2 04                 ADD EDX,0x4
004422a6  52                       PUSH EDX
004422a7  e8 a4 de fc ff           CALL 0x00410150
004422ac  83 c4 04                 ADD ESP,0x4
004422af  b8 07 00 00 00           MOV EAX,0x7
004422b4  89 47 14                 MOV dword ptr [EDI + 0x14],EAX
004422b7  5f                       POP EDI
004422b8  5b                       POP EBX
004422b9  5e                       POP ESI
004422ba  5d                       POP EBP
004422bb  83 c4 1c                 ADD ESP,0x1c
004422be  c3                       RET
004422bf  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
004422c3  8b 4c 24 38              MOV ECX,dword ptr [ESP + 0x38]
004422c7  83 c0 04                 ADD EAX,0x4
004422ca  89 01                    MOV dword ptr [ECX],EAX
004422cc  8b 44 24 40              MOV EAX,dword ptr [ESP + 0x40]
004422d0  3b c5                    CMP EAX,EBP
004422d2  74 06                    JZ 0x004422da
004422d4  8b 54 24 20              MOV EDX,dword ptr [ESP + 0x20]
004422d8  89 10                    MOV dword ptr [EAX],EDX
004422da  8b 44 24 3c              MOV EAX,dword ptr [ESP + 0x3c]
004422de  3b c5                    CMP EAX,EBP
004422e0  74 06                    JZ 0x004422e8
004422e2  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
004422e6  89 08                    MOV dword ptr [EAX],ECX
004422e8  5f                       POP EDI
004422e9  5b                       POP EBX
004422ea  5e                       POP ESI
004422eb  33 c0                    XOR EAX,EAX
004422ed  5d                       POP EBP
004422ee  83 c4 1c                 ADD ESP,0x1c
004422f1  c3                       RET
