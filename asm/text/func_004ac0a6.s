; __lseeki64 @ 0x004ac0a6, 190 bytes
004ac0a6  6a 10                    PUSH 0x10
004ac0a8  68 08 50 4c 00           PUSH 0x4c5008
004ac0ad  e8 ee 79 ff ff           CALL 0x004a3aa0
004ac0b2  8b 5d 08                 MOV EBX,dword ptr [EBP + 0x8]
004ac0b5  3b 1d 38 c9 51 00        CMP EBX,dword ptr [0x0051c938]
004ac0bb  0f 83 85 00 00 00        JNC 0x004ac146
004ac0c1  8b c3                    MOV EAX,EBX
004ac0c3  c1 f8 05                 SAR EAX,0x5
004ac0c6  8d 3c 85 40 c9 51 00     LEA EDI,[EAX*0x4 + 0x51c940]
004ac0cd  8b c3                    MOV EAX,EBX
004ac0cf  83 e0 1f                 AND EAX,0x1f
004ac0d2  8d 34 c0                 LEA ESI,[EAX + EAX*0x8]
004ac0d5  c1 e6 02                 SHL ESI,0x2
004ac0d8  8b 07                    MOV EAX,dword ptr [EDI]
004ac0da  f6 44 30 04 01           TEST byte ptr [EAX + ESI*0x1 + 0x4],0x1
004ac0df  74 65                    JZ 0x004ac146
004ac0e1  53                       PUSH EBX
004ac0e2  e8 b9 01 00 00           CALL 0x004ac2a0
004ac0e7  59                       POP ECX
004ac0e8  83 65 fc 00              AND dword ptr [EBP + -0x4],0x0
004ac0ec  8b 07                    MOV EAX,dword ptr [EDI]
004ac0ee  f6 44 30 04 01           TEST byte ptr [EAX + ESI*0x1 + 0x4],0x1
004ac0f3  74 1a                    JZ 0x004ac10f
004ac0f5  ff 75 14                 PUSH dword ptr [EBP + 0x14]
004ac0f8  ff 75 10                 PUSH dword ptr [EBP + 0x10]
004ac0fb  ff 75 0c                 PUSH dword ptr [EBP + 0xc]
004ac0fe  53                       PUSH EBX
004ac0ff  e8 1f ff ff ff           CALL 0x004ac023
004ac104  83 c4 10                 ADD ESP,0x10
004ac107  89 45 e0                 MOV dword ptr [EBP + -0x20],EAX
004ac10a  89 55 e4                 MOV dword ptr [EBP + -0x1c],EDX
004ac10d  eb 1b                    JMP 0x004ac12a
004ac10f  e8 87 9e ff ff           CALL 0x004a5f9b
004ac114  c7 00 09 00 00 00        MOV dword ptr [EAX],0x9
004ac11a  e8 85 9e ff ff           CALL 0x004a5fa4
004ac11f  83 20 00                 AND dword ptr [EAX],0x0
004ac122  83 4d e0 ff              OR dword ptr [EBP + -0x20],0xffffffff
004ac126  83 4d e4 ff              OR dword ptr [EBP + -0x1c],0xffffffff
004ac12a  83 4d fc ff              OR dword ptr [EBP + -0x4],0xffffffff
004ac12e  e8 0b 00 00 00           CALL 0x004ac13e
004ac133  8b 45 e0                 MOV EAX,dword ptr [EBP + -0x20]
004ac136  8b 55 e4                 MOV EDX,dword ptr [EBP + -0x1c]
004ac139  eb 23                    JMP 0x004ac15e
004ac13b  8b 5d 08 53 e8 fc 01 00 00 59 c3 ; alignment pad
004ac146  e8 50 9e ff ff           CALL 0x004a5f9b
004ac14b  c7 00 09 00 00 00        MOV dword ptr [EAX],0x9
004ac151  e8 4e 9e ff ff           CALL 0x004a5fa4
004ac156  83 20 00                 AND dword ptr [EAX],0x0
004ac159  83 ca ff                 OR EDX,0xffffffff
004ac15c  8b c2                    MOV EAX,EDX
004ac15e  e8 78 79 ff ff           CALL 0x004a3adb
004ac163  c3                       RET
