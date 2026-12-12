; FUN_00453260 @ 0x00453260, 297 bytes
00453260  81 ec a0 00 00 00        SUB ESP,0xa0
00453266  53                       PUSH EBX
00453267  55                       PUSH EBP
00453268  56                       PUSH ESI
00453269  8b b4 24 b0 00 00 00     MOV ESI,dword ptr [ESP + 0xb0]
00453270  33 c0                    XOR EAX,EAX
00453272  57                       PUSH EDI
00453273  b9 08 00 00 00           MOV ECX,0x8
00453278  8d 7c 24 10              LEA EDI,[ESP + 0x10]
0045327c  f3 a5                    MOVSD.REP ES:EDI,ESI
0045327e  8b 8c 24 b8 00 00 00     MOV ECX,dword ptr [ESP + 0xb8]
00453285  89 44 24 30              MOV dword ptr [ESP + 0x30],EAX
00453289  89 44 24 34              MOV dword ptr [ESP + 0x34],EAX
0045328d  89 44 24 38              MOV dword ptr [ESP + 0x38],EAX
00453291  89 44 24 3c              MOV dword ptr [ESP + 0x3c],EAX
00453295  89 44 24 40              MOV dword ptr [ESP + 0x40],EAX
00453299  89 44 24 44              MOV dword ptr [ESP + 0x44],EAX
0045329d  51                       PUSH ECX
0045329e  8d 54 24 14              LEA EDX,[ESP + 0x14]
004532a2  89 44 24 4c              MOV dword ptr [ESP + 0x4c],EAX
004532a6  52                       PUSH EDX
004532a7  89 44 24 54              MOV dword ptr [ESP + 0x54],EAX
004532ab  e8 d0 e5 ff ff           CALL 0x00451880
004532b0  8b ac 24 c8 00 00 00     MOV EBP,dword ptr [ESP + 0xc8]
004532b7  33 c0                    XOR EAX,EAX
004532b9  b9 08 00 00 00           MOV ECX,0x8
004532be  8b f5                    MOV ESI,EBP
004532c0  8d 7c 24 58              LEA EDI,[ESP + 0x58]
004532c4  f3 a5                    MOVSD.REP ES:EDI,ESI
004532c6  89 44 24 78              MOV dword ptr [ESP + 0x78],EAX
004532ca  89 44 24 7c              MOV dword ptr [ESP + 0x7c],EAX
004532ce  89 84 24 80 00 00 00     MOV dword ptr [ESP + 0x80],EAX
004532d5  89 84 24 84 00 00 00     MOV dword ptr [ESP + 0x84],EAX
004532dc  89 84 24 88 00 00 00     MOV dword ptr [ESP + 0x88],EAX
004532e3  89 84 24 8c 00 00 00     MOV dword ptr [ESP + 0x8c],EAX
004532ea  8d 4c 24 18              LEA ECX,[ESP + 0x18]
004532ee  89 84 24 90 00 00 00     MOV dword ptr [ESP + 0x90],EAX
004532f5  51                       PUSH ECX
004532f6  8d 54 24 5c              LEA EDX,[ESP + 0x5c]
004532fa  89 84 24 98 00 00 00     MOV dword ptr [ESP + 0x98],EAX
00453301  52                       PUSH EDX
00453302  8b c1                    MOV EAX,ECX
00453304  50                       PUSH EAX
00453305  e8 66 f4 ff ff           CALL 0x00452770
0045330a  8b 84 24 d0 00 00 00     MOV EAX,dword ptr [ESP + 0xd0]
00453311  8b 9c 24 d8 00 00 00     MOV EBX,dword ptr [ESP + 0xd8]
00453318  b9 08 00 00 00           MOV ECX,0x8
0045331d  8d 74 24 24              LEA ESI,[ESP + 0x24]
00453321  8d bc 24 a4 00 00 00     LEA EDI,[ESP + 0xa4]
00453328  f3 a5                    MOVSD.REP ES:EDI,ESI
0045332a  8b f0                    MOV ESI,EAX
0045332c  b9 08 00 00 00           MOV ECX,0x8
00453331  8b fb                    MOV EDI,EBX
00453333  f3 a5                    MOVSD.REP ES:EDI,ESI
00453335  8d 8c 24 a4 00 00 00     LEA ECX,[ESP + 0xa4]
0045333c  51                       PUSH ECX
0045333d  50                       PUSH EAX
0045333e  e8 7d df ff ff           CALL 0x004512c0
00453343  83 c4 1c                 ADD ESP,0x1c
00453346  84 c0                    TEST AL,AL
00453348  74 1c                    JZ 0x00453366
0045334a  8d 94 24 90 00 00 00     LEA EDX,[ESP + 0x90]
00453351  52                       PUSH EDX
00453352  53                       PUSH EBX
00453353  e8 e8 df ff ff           CALL 0x00451340
00453358  83 c4 08                 ADD ESP,0x8
0045335b  5f                       POP EDI
0045335c  5e                       POP ESI
0045335d  5d                       POP EBP
0045335e  5b                       POP EBX
0045335f  81 c4 a0 00 00 00        ADD ESP,0xa0
00453365  c3                       RET
00453366  8d 84 24 90 00 00 00     LEA EAX,[ESP + 0x90]
0045336d  50                       PUSH EAX
0045336e  53                       PUSH EBX
0045336f  e8 cc df ff ff           CALL 0x00451340
00453374  55                       PUSH EBP
00453375  53                       PUSH EBX
00453376  e8 05 de ff ff           CALL 0x00451180
0045337b  83 c4 10                 ADD ESP,0x10
0045337e  5f                       POP EDI
0045337f  5e                       POP ESI
00453380  5d                       POP EBP
00453381  5b                       POP EBX
00453382  81 c4 a0 00 00 00        ADD ESP,0xa0
00453388  c3                       RET
