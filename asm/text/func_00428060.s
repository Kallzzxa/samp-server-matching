; FUN_00428060 @ 0x00428060, 287 bytes
00428060  83 ec 08                 SUB ESP,0x8
00428063  8b 4c 24 0c              MOV ECX,dword ptr [ESP + 0xc]
00428067  55                       PUSH EBP
00428068  8b 6c 24 1c              MOV EBP,dword ptr [ESP + 0x1c]
0042806c  56                       PUSH ESI
0042806d  57                       PUSH EDI
0042806e  8b f8                    MOV EDI,EAX
00428070  8b 47 48                 MOV EAX,dword ptr [EDI + 0x48]
00428073  52                       PUSH EDX
00428074  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
00428078  8b 01                    MOV EAX,dword ptr [ECX]
0042807a  55                       PUSH EBP
0042807b  50                       PUSH EAX
0042807c  8b 47 44                 MOV EAX,dword ptr [EDI + 0x44]
0042807f  e8 8c f2 ff ff           CALL 0x00427310
00428084  8b f0                    MOV ESI,EAX
00428086  83 c4 0c                 ADD ESP,0xc
00428089  85 f6                    TEST ESI,ESI
0042808b  89 74 24 0c              MOV dword ptr [ESP + 0xc],ESI
0042808f  74 07                    JZ 0x00428098
00428091  5f                       POP EDI
00428092  5e                       POP ESI
00428093  5d                       POP EBP
00428094  83 c4 08                 ADD ESP,0x8
00428097  c3                       RET
00428098  53                       PUSH EBX
00428099  8b 5c 24 20              MOV EBX,dword ptr [ESP + 0x20]
0042809d  80 fb 05                 CMP BL,0x5
004280a0  89 6f 48                 MOV dword ptr [EDI + 0x48],EBP
004280a3  74 7f                    JZ 0x00428124
004280a5  80 fb 01                 CMP BL,0x1
004280a8  74 7a                    JZ 0x00428124
004280aa  8b 47 40                 MOV EAX,dword ptr [EDI + 0x40]
004280ad  e8 ce 0e fe ff           CALL 0x00408f80
004280b2  85 c0                    TEST EAX,EAX
004280b4  74 23                    JZ 0x004280d9
004280b6  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
004280ba  55                       PUSH EBP
004280bb  6a 04                    PUSH 0x4
004280bd  8d 5c 24 18              LEA EBX,[ESP + 0x18]
004280c1  e8 9a f3 ff ff           CALL 0x00427460
004280c6  8b 74 24 18              MOV ESI,dword ptr [ESP + 0x18]
004280ca  83 c4 08                 ADD ESP,0x8
004280cd  85 f6                    TEST ESI,ESI
004280cf  0f 85 a0 00 00 00        JNZ 0x00428175
004280d5  8b 5c 24 20              MOV EBX,dword ptr [ESP + 0x20]
004280d9  80 fb 01                 CMP BL,0x1
004280dc  0f 84 93 00 00 00        JZ 0x00428175
004280e2  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
004280e6  8b 7c 24 1c              MOV EDI,dword ptr [ESP + 0x1c]
004280ea  8d 44 24 10              LEA EAX,[ESP + 0x10]
004280ee  50                       PUSH EAX
004280ef  33 c0                    XOR EAX,EAX
004280f1  e8 da b7 ff ff           CALL 0x004238d0
004280f6  83 c4 04                 ADD ESP,0x4
004280f9  85 c0                    TEST EAX,EAX
004280fb  75 7a                    JNZ 0x00428177
004280fd  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
00428101  8b 4f 44                 MOV ECX,dword ptr [EDI + 0x44]
00428104  51                       PUSH ECX
00428105  e8 46 b5 ff ff           CALL 0x00423650
0042810a  8b f0                    MOV ESI,EAX
0042810c  83 c4 04                 ADD ESP,0x4
0042810f  85 f6                    TEST ESI,ESI
00428111  8b c7                    MOV EAX,EDI
00428113  74 24                    JZ 0x00428139
00428115  e8 f6 f4 ff ff           CALL 0x00427610
0042811a  5b                       POP EBX
0042811b  5f                       POP EDI
0042811c  8b c6                    MOV EAX,ESI
0042811e  5e                       POP ESI
0042811f  5d                       POP EBP
00428120  83 c4 08                 ADD ESP,0x8
00428123  c3                       RET
00428124  8b c7                    MOV EAX,EDI
00428126  e8 45 fe ff ff           CALL 0x00427f70
0042812b  8b f0                    MOV ESI,EAX
0042812d  85 f6                    TEST ESI,ESI
0042812f  74 a8                    JZ 0x004280d9
00428131  5b                       POP EBX
00428132  5f                       POP EDI
00428133  5e                       POP ESI
00428134  5d                       POP EBP
00428135  83 c4 08                 ADD ESP,0x8
00428138  c3                       RET
00428139  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
0042813d  53                       PUSH EBX
0042813e  55                       PUSH EBP
0042813f  52                       PUSH EDX
00428140  e8 bb 78 ff ff           CALL 0x0041fa00
00428145  8b f0                    MOV ESI,EAX
00428147  83 c4 0c                 ADD ESP,0xc
0042814a  8b c7                    MOV EAX,EDI
0042814c  89 74 24 10              MOV dword ptr [ESP + 0x10],ESI
00428150  e8 bb f4 ff ff           CALL 0x00427610
00428155  85 f6                    TEST ESI,ESI
00428157  75 1c                    JNZ 0x00428175
00428159  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
0042815d  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
00428161  50                       PUSH EAX
00428162  53                       PUSH EBX
00428163  8d 5c 24 18              LEA EBX,[ESP + 0x18]
00428167  8b c5                    MOV EAX,EBP
00428169  e8 f2 f2 ff ff           CALL 0x00427460
0042816e  8b 74 24 18              MOV ESI,dword ptr [ESP + 0x18]
00428172  83 c4 08                 ADD ESP,0x8
00428175  8b c6                    MOV EAX,ESI
00428177  5b                       POP EBX
00428178  5f                       POP EDI
00428179  5e                       POP ESI
0042817a  5d                       POP EBP
0042817b  83 c4 08                 ADD ESP,0x8
0042817e  c3                       RET
