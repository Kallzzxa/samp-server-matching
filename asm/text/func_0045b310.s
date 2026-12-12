; FUN_0045b310 @ 0x0045b310, 160 bytes
0045b310  53                       PUSH EBX
0045b311  8b d9                    MOV EBX,ECX
0045b313  8b 43 04                 MOV EAX,dword ptr [EBX + 0x4]
0045b316  85 c0                    TEST EAX,EAX
0045b318  55                       PUSH EBP
0045b319  8b 6c 24 14              MOV EBP,dword ptr [ESP + 0x14]
0045b31d  76 12                    JBE 0x0045b331
0045b31f  3b e8                    CMP EBP,EAX
0045b321  73 0e                    JNC 0x0045b331
0045b323  8b 03                    MOV EAX,dword ptr [EBX]
0045b325  8b 4c 24 0c              MOV ECX,dword ptr [ESP + 0xc]
0045b329  89 0c a8                 MOV dword ptr [EAX + EBP*0x4],ECX
0045b32c  5d                       POP EBP
0045b32d  5b                       POP EBX
0045b32e  c2 0c 00                 RET 0xc
0045b331  3b 6b 08                 CMP EBP,dword ptr [EBX + 0x8]
0045b334  72 44                    JC 0x0045b37a
0045b336  8d 45 01                 LEA EAX,[EBP + 0x1]
0045b339  56                       PUSH ESI
0045b33a  8d 14 85 00 00 00 00     LEA EDX,[EAX*0x4 + 0x0]
0045b341  57                       PUSH EDI
0045b342  52                       PUSH EDX
0045b343  89 43 08                 MOV dword ptr [EBX + 0x8],EAX
0045b346  e8 a6 5f 04 00           CALL 0x004a12f1
0045b34b  8b 4b 04                 MOV ECX,dword ptr [EBX + 0x4]
0045b34e  8b 33                    MOV ESI,dword ptr [EBX]
0045b350  c1 e1 02                 SHL ECX,0x2
0045b353  8b f8                    MOV EDI,EAX
0045b355  89 44 24 20              MOV dword ptr [ESP + 0x20],EAX
0045b359  8b c1                    MOV EAX,ECX
0045b35b  c1 e9 02                 SHR ECX,0x2
0045b35e  f3 a5                    MOVSD.REP ES:EDI,ESI
0045b360  8b c8                    MOV ECX,EAX
0045b362  83 e1 03                 AND ECX,0x3
0045b365  f3 a4                    MOVSB.REP ES:EDI,ESI
0045b367  8b 0b                    MOV ECX,dword ptr [EBX]
0045b369  51                       PUSH ECX
0045b36a  e8 f9 5f 04 00           CALL 0x004a1368
0045b36f  8b 54 24 24              MOV EDX,dword ptr [ESP + 0x24]
0045b373  83 c4 08                 ADD ESP,0x8
0045b376  5f                       POP EDI
0045b377  89 13                    MOV dword ptr [EBX],EDX
0045b379  5e                       POP ESI
0045b37a  39 6b 04                 CMP dword ptr [EBX + 0x4],EBP
0045b37d  73 19                    JNC 0x0045b398
0045b37f  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0045b383  8b 4b 04                 MOV ECX,dword ptr [EBX + 0x4]
0045b386  8b 13                    MOV EDX,dword ptr [EBX]
0045b388  89 04 8a                 MOV dword ptr [EDX + ECX*0x4],EAX
0045b38b  8b 53 04                 MOV EDX,dword ptr [EBX + 0x4]
0045b38e  42                       INC EDX
0045b38f  8b ca                    MOV ECX,EDX
0045b391  3b cd                    CMP ECX,EBP
0045b393  89 53 04                 MOV dword ptr [EBX + 0x4],EDX
0045b396  72 eb                    JC 0x0045b383
0045b398  8b 43 04                 MOV EAX,dword ptr [EBX + 0x4]
0045b39b  8b 0b                    MOV ECX,dword ptr [EBX]
0045b39d  8b 54 24 0c              MOV EDX,dword ptr [ESP + 0xc]
0045b3a1  89 14 81                 MOV dword ptr [ECX + EAX*0x4],EDX
0045b3a4  8b 43 04                 MOV EAX,dword ptr [EBX + 0x4]
0045b3a7  40                       INC EAX
0045b3a8  5d                       POP EBP
0045b3a9  89 43 04                 MOV dword ptr [EBX + 0x4],EAX
0045b3ac  5b                       POP EBX
0045b3ad  c2 0c 00                 RET 0xc
