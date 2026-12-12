; FUN_00422300 @ 0x00422300, 203 bytes
00422300  56                       PUSH ESI
00422301  8b 74 24 0c              MOV ESI,dword ptr [ESP + 0xc]
00422305  85 f6                    TEST ESI,ESI
00422307  75 04                    JNZ 0x0042230d
00422309  33 c0                    XOR EAX,EAX
0042230b  5e                       POP ESI
0042230c  c3                       RET
0042230d  80 3e 98                 CMP byte ptr [ESI],0x98
00422310  53                       PUSH EBX
00422311  57                       PUSH EDI
00422312  8b 7c 24 18              MOV EDI,dword ptr [ESP + 0x18]
00422316  75 59                    JNZ 0x00422371
00422318  39 7e 18                 CMP dword ptr [ESI + 0x18],EDI
0042231b  75 54                    JNZ 0x00422371
0042231d  66 8b 46 1c              MOV AX,word ptr [ESI + 0x1c]
00422321  66 85 c0                 TEST AX,AX
00422324  7d 09                    JGE 0x0042232f
00422326  5f                       POP EDI
00422327  5b                       POP EBX
00422328  c6 06 62                 MOV byte ptr [ESI],0x62
0042232b  8b c6                    MOV EAX,ESI
0042232d  5e                       POP ESI
0042232e  c3                       RET
0042232f  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
00422333  8b 51 0c                 MOV EDX,dword ptr [ECX + 0xc]
00422336  8b 5c 24 10              MOV EBX,dword ptr [ESP + 0x10]
0042233a  0f bf c0                 MOVSX EAX,AX
0042233d  8d 04 80                 LEA EAX,[EAX + EAX*0x4]
00422340  8b 04 82                 MOV EAX,dword ptr [EDX + EAX*0x4]
00422343  6a 00                    PUSH 0x0
00422345  50                       PUSH EAX
00422346  53                       PUSH EBX
00422347  e8 c4 df ff ff           CALL 0x00420310
0042234c  8b f8                    MOV EDI,EAX
0042234e  83 c4 0c                 ADD ESP,0xc
00422351  85 ff                    TEST EDI,EDI
00422353  74 0a                    JZ 0x0042235f
00422355  8b 46 14                 MOV EAX,dword ptr [ESI + 0x14]
00422358  85 c0                    TEST EAX,EAX
0042235a  74 03                    JZ 0x0042235f
0042235c  89 47 14                 MOV dword ptr [EDI + 0x14],EAX
0042235f  56                       PUSH ESI
00422360  53                       PUSH EBX
00422361  e8 6a 35 ff ff           CALL 0x004158d0
00422366  83 c4 08                 ADD ESP,0x8
00422369  8b f7                    MOV ESI,EDI
0042236b  5f                       POP EDI
0042236c  5b                       POP EBX
0042236d  8b c6                    MOV EAX,ESI
0042236f  5e                       POP ESI
00422370  c3                       RET
00422371  8b 5c 24 1c              MOV EBX,dword ptr [ESP + 0x1c]
00422375  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
00422378  55                       PUSH EBP
00422379  8b 6c 24 14              MOV EBP,dword ptr [ESP + 0x14]
0042237d  53                       PUSH EBX
0042237e  57                       PUSH EDI
0042237f  51                       PUSH ECX
00422380  55                       PUSH EBP
00422381  e8 7a ff ff ff           CALL 0x00422300
00422386  8b 56 0c                 MOV EDX,dword ptr [ESI + 0xc]
00422389  53                       PUSH EBX
0042238a  57                       PUSH EDI
0042238b  52                       PUSH EDX
0042238c  55                       PUSH EBP
0042238d  89 46 08                 MOV dword ptr [ESI + 0x8],EAX
00422390  e8 6b ff ff ff           CALL 0x00422300
00422395  83 c4 20                 ADD ESP,0x20
00422398  f6 46 03 08              TEST byte ptr [ESI + 0x3],0x8
0042239c  53                       PUSH EBX
0042239d  89 46 0c                 MOV dword ptr [ESI + 0xc],EAX
004223a0  57                       PUSH EDI
004223a1  74 14                    JZ 0x004223b7
004223a3  8b 46 10                 MOV EAX,dword ptr [ESI + 0x10]
004223a6  50                       PUSH EAX
004223a7  55                       PUSH EBP
004223a8  e8 33 dc fe ff           CALL 0x0040ffe0
004223ad  83 c4 10                 ADD ESP,0x10
004223b0  5d                       POP EBP
004223b1  5f                       POP EDI
004223b2  5b                       POP EBX
004223b3  8b c6                    MOV EAX,ESI
004223b5  5e                       POP ESI
004223b6  c3                       RET
004223b7  8b 4e 10                 MOV ECX,dword ptr [ESI + 0x10]
004223ba  51                       PUSH ECX
004223bb  55                       PUSH EBP
004223bc  e8 0f 00 00 00           CALL 0x004223d0
004223c1  83 c4 10                 ADD ESP,0x10
004223c4  5d                       POP EBP
004223c5  5f                       POP EDI
004223c6  5b                       POP EBX
004223c7  8b c6                    MOV EAX,ESI
004223c9  5e                       POP ESI
004223ca  c3                       RET
