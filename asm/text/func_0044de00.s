; FUN_0044de00 @ 0x0044de00, 110 bytes
0044de00  8b c1                    MOV EAX,ECX
0044de02  8b 50 08                 MOV EDX,dword ptr [EAX + 0x8]
0044de05  f6 c2 07                 TEST DL,0x7
0044de08  8b 4c 24 08              MOV ECX,dword ptr [ESP + 0x8]
0044de0c  75 47                    JNZ 0x0044de55
0044de0e  55                       PUSH EBP
0044de0f  56                       PUSH ESI
0044de10  8d 2c cd 00 00 00 00     LEA EBP,[ECX*0x8 + 0x0]
0044de17  57                       PUSH EDI
0044de18  8b 38                    MOV EDI,dword ptr [EAX]
0044de1a  8d 34 2a                 LEA ESI,[EDX + EBP*0x1]
0044de1d  3b f7                    CMP ESI,EDI
0044de1f  7e 08                    JLE 0x0044de29
0044de21  5f                       POP EDI
0044de22  5e                       POP ESI
0044de23  32 c0                    XOR AL,AL
0044de25  5d                       POP EBP
0044de26  c2 08 00                 RET 0x8
0044de29  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
0044de2d  8b f2                    MOV ESI,EDX
0044de2f  8b 50 0c                 MOV EDX,dword ptr [EAX + 0xc]
0044de32  c1 fe 03                 SAR ESI,0x3
0044de35  03 f2                    ADD ESI,EDX
0044de37  8b d1                    MOV EDX,ECX
0044de39  c1 e9 02                 SHR ECX,0x2
0044de3c  f3 a5                    MOVSD.REP ES:EDI,ESI
0044de3e  8b ca                    MOV ECX,EDX
0044de40  83 e1 03                 AND ECX,0x3
0044de43  f3 a4                    MOVSB.REP ES:EDI,ESI
0044de45  8b 48 08                 MOV ECX,dword ptr [EAX + 0x8]
0044de48  5f                       POP EDI
0044de49  03 cd                    ADD ECX,EBP
0044de4b  5e                       POP ESI
0044de4c  89 48 08                 MOV dword ptr [EAX + 0x8],ECX
0044de4f  b0 01                    MOV AL,0x1
0044de51  5d                       POP EBP
0044de52  c2 08 00                 RET 0x8
0044de55  8d 14 cd 00 00 00 00     LEA EDX,[ECX*0x8 + 0x0]
0044de5c  8b 4c 24 04              MOV ECX,dword ptr [ESP + 0x4]
0044de60  6a 01                    PUSH 0x1
0044de62  52                       PUSH EDX
0044de63  51                       PUSH ECX
0044de64  8b c8                    MOV ECX,EAX
0044de66  e8 05 fc ff ff           CALL 0x0044da70
0044de6b  c2 08 00                 RET 0x8
