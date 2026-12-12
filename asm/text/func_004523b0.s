; FUN_004523b0 @ 0x004523b0, 132 bytes
004523b0  53                       PUSH EBX
004523b1  8b d9                    MOV EBX,ECX
004523b3  8b 43 08                 MOV EAX,dword ptr [EBX + 0x8]
004523b6  39 43 04                 CMP dword ptr [EBX + 0x4],EAX
004523b9  75 51                    JNZ 0x0045240c
004523bb  85 c0                    TEST EAX,EAX
004523bd  75 09                    JNZ 0x004523c8
004523bf  c7 43 08 10 00 00 00     MOV dword ptr [EBX + 0x8],0x10
004523c6  eb 05                    JMP 0x004523cd
004523c8  03 c0                    ADD EAX,EAX
004523ca  89 43 08                 MOV dword ptr [EBX + 0x8],EAX
004523cd  8b 43 08                 MOV EAX,dword ptr [EBX + 0x8]
004523d0  55                       PUSH EBP
004523d1  56                       PUSH ESI
004523d2  8d 0c 40                 LEA ECX,[EAX + EAX*0x2]
004523d5  c1 e1 02                 SHL ECX,0x2
004523d8  57                       PUSH EDI
004523d9  51                       PUSH ECX
004523da  e8 12 ef 04 00           CALL 0x004a12f1
004523df  8b 33                    MOV ESI,dword ptr [EBX]
004523e1  8b e8                    MOV EBP,EAX
004523e3  8b 43 04                 MOV EAX,dword ptr [EBX + 0x4]
004523e6  8d 0c 40                 LEA ECX,[EAX + EAX*0x2]
004523e9  c1 e1 02                 SHL ECX,0x2
004523ec  8b d1                    MOV EDX,ECX
004523ee  c1 e9 02                 SHR ECX,0x2
004523f1  8b fd                    MOV EDI,EBP
004523f3  f3 a5                    MOVSD.REP ES:EDI,ESI
004523f5  8b ca                    MOV ECX,EDX
004523f7  83 e1 03                 AND ECX,0x3
004523fa  f3 a4                    MOVSB.REP ES:EDI,ESI
004523fc  8b 03                    MOV EAX,dword ptr [EBX]
004523fe  50                       PUSH EAX
004523ff  e8 64 ef 04 00           CALL 0x004a1368
00452404  83 c4 08                 ADD ESP,0x8
00452407  5f                       POP EDI
00452408  5e                       POP ESI
00452409  89 2b                    MOV dword ptr [EBX],EBP
0045240b  5d                       POP EBP
0045240c  8b 43 04                 MOV EAX,dword ptr [EBX + 0x4]
0045240f  8b 13                    MOV EDX,dword ptr [EBX]
00452411  8d 0c 40                 LEA ECX,[EAX + EAX*0x2]
00452414  8d 04 8a                 LEA EAX,[EDX + ECX*0x4]
00452417  8b 4c 24 08              MOV ECX,dword ptr [ESP + 0x8]
0045241b  66 8b 54 24 0c           MOV DX,word ptr [ESP + 0xc]
00452420  89 08                    MOV dword ptr [EAX],ECX
00452422  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
00452426  66 89 50 04              MOV word ptr [EAX + 0x4],DX
0045242a  89 48 08                 MOV dword ptr [EAX + 0x8],ECX
0045242d  ff 43 04                 INC dword ptr [EBX + 0x4]
00452430  5b                       POP EBX
00452431  c2 0c 00                 RET 0xc
