; FUN_0045b740 @ 0x0045b740, 137 bytes
0045b740  53                       PUSH EBX
0045b741  8b d9                    MOV EBX,ECX
0045b743  8b 43 08                 MOV EAX,dword ptr [EBX + 0x8]
0045b746  39 43 04                 CMP dword ptr [EBX + 0x4],EAX
0045b749  56                       PUSH ESI
0045b74a  75 49                    JNZ 0x0045b795
0045b74c  85 c0                    TEST EAX,EAX
0045b74e  75 09                    JNZ 0x0045b759
0045b750  c7 43 08 10 00 00 00     MOV dword ptr [EBX + 0x8],0x10
0045b757  eb 05                    JMP 0x0045b75e
0045b759  03 c0                    ADD EAX,EAX
0045b75b  89 43 08                 MOV dword ptr [EBX + 0x8],EAX
0045b75e  8b 4b 08                 MOV ECX,dword ptr [EBX + 0x8]
0045b761  55                       PUSH EBP
0045b762  c1 e1 02                 SHL ECX,0x2
0045b765  57                       PUSH EDI
0045b766  51                       PUSH ECX
0045b767  e8 85 5b 04 00           CALL 0x004a12f1
0045b76c  8b 4b 04                 MOV ECX,dword ptr [EBX + 0x4]
0045b76f  8b 33                    MOV ESI,dword ptr [EBX]
0045b771  c1 e1 02                 SHL ECX,0x2
0045b774  8b d1                    MOV EDX,ECX
0045b776  8b e8                    MOV EBP,EAX
0045b778  c1 e9 02                 SHR ECX,0x2
0045b77b  8b fd                    MOV EDI,EBP
0045b77d  f3 a5                    MOVSD.REP ES:EDI,ESI
0045b77f  8b ca                    MOV ECX,EDX
0045b781  83 e1 03                 AND ECX,0x3
0045b784  f3 a4                    MOVSB.REP ES:EDI,ESI
0045b786  8b 03                    MOV EAX,dword ptr [EBX]
0045b788  50                       PUSH EAX
0045b789  e8 da 5b 04 00           CALL 0x004a1368
0045b78e  83 c4 08                 ADD ESP,0x8
0045b791  5f                       POP EDI
0045b792  89 2b                    MOV dword ptr [EBX],EBP
0045b794  5d                       POP EBP
0045b795  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
0045b799  8b 53 04                 MOV EDX,dword ptr [EBX + 0x4]
0045b79c  8b 0b                    MOV ECX,dword ptr [EBX]
0045b79e  2b d6                    SUB EDX,ESI
0045b7a0  c1 e2 02                 SHL EDX,0x2
0045b7a3  8d 04 b1                 LEA EAX,[ECX + ESI*0x4]
0045b7a6  52                       PUSH EDX
0045b7a7  50                       PUSH EAX
0045b7a8  83 c0 04                 ADD EAX,0x4
0045b7ab  50                       PUSH EAX
0045b7ac  e8 9f 50 04 00           CALL 0x004a0850
0045b7b1  8b 03                    MOV EAX,dword ptr [EBX]
0045b7b3  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
0045b7b7  89 0c b0                 MOV dword ptr [EAX + ESI*0x4],ECX
0045b7ba  8b 43 04                 MOV EAX,dword ptr [EBX + 0x4]
0045b7bd  83 c4 0c                 ADD ESP,0xc
0045b7c0  40                       INC EAX
0045b7c1  5e                       POP ESI
0045b7c2  89 43 04                 MOV dword ptr [EBX + 0x4],EAX
0045b7c5  5b                       POP EBX
0045b7c6  c2 08 00                 RET 0x8
