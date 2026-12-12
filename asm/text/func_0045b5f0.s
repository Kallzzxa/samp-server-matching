; FUN_0045b5f0 @ 0x0045b5f0, 105 bytes
0045b5f0  53                       PUSH EBX
0045b5f1  8b d9                    MOV EBX,ECX
0045b5f3  8b 43 08                 MOV EAX,dword ptr [EBX + 0x8]
0045b5f6  39 43 04                 CMP dword ptr [EBX + 0x4],EAX
0045b5f9  75 4b                    JNZ 0x0045b646
0045b5fb  85 c0                    TEST EAX,EAX
0045b5fd  75 09                    JNZ 0x0045b608
0045b5ff  c7 43 08 10 00 00 00     MOV dword ptr [EBX + 0x8],0x10
0045b606  eb 05                    JMP 0x0045b60d
0045b608  03 c0                    ADD EAX,EAX
0045b60a  89 43 08                 MOV dword ptr [EBX + 0x8],EAX
0045b60d  8b 4b 08                 MOV ECX,dword ptr [EBX + 0x8]
0045b610  55                       PUSH EBP
0045b611  56                       PUSH ESI
0045b612  c1 e1 02                 SHL ECX,0x2
0045b615  57                       PUSH EDI
0045b616  51                       PUSH ECX
0045b617  e8 d5 5c 04 00           CALL 0x004a12f1
0045b61c  8b 4b 04                 MOV ECX,dword ptr [EBX + 0x4]
0045b61f  8b 33                    MOV ESI,dword ptr [EBX]
0045b621  c1 e1 02                 SHL ECX,0x2
0045b624  8b d1                    MOV EDX,ECX
0045b626  8b e8                    MOV EBP,EAX
0045b628  c1 e9 02                 SHR ECX,0x2
0045b62b  8b fd                    MOV EDI,EBP
0045b62d  f3 a5                    MOVSD.REP ES:EDI,ESI
0045b62f  8b ca                    MOV ECX,EDX
0045b631  83 e1 03                 AND ECX,0x3
0045b634  f3 a4                    MOVSB.REP ES:EDI,ESI
0045b636  8b 03                    MOV EAX,dword ptr [EBX]
0045b638  50                       PUSH EAX
0045b639  e8 2a 5d 04 00           CALL 0x004a1368
0045b63e  83 c4 08                 ADD ESP,0x8
0045b641  5f                       POP EDI
0045b642  5e                       POP ESI
0045b643  89 2b                    MOV dword ptr [EBX],EBP
0045b645  5d                       POP EBP
0045b646  8b 4b 04                 MOV ECX,dword ptr [EBX + 0x4]
0045b649  8b 13                    MOV EDX,dword ptr [EBX]
0045b64b  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
0045b64f  89 04 8a                 MOV dword ptr [EDX + ECX*0x4],EAX
0045b652  ff 43 04                 INC dword ptr [EBX + 0x4]
0045b655  5b                       POP EBX
0045b656  c2 04 00                 RET 0x4
