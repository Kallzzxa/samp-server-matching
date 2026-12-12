; __write @ 0x004a37b5, 171 bytes
004a37b5  6a 0c                    PUSH 0xc
004a37b7  68 a0 07 4c 00           PUSH 0x4c07a0
004a37bc  e8 df 02 00 00           CALL 0x004a3aa0
004a37c1  8b 5d 08                 MOV EBX,dword ptr [EBP + 0x8]
004a37c4  3b 1d 38 c9 51 00        CMP EBX,dword ptr [0x0051c938]
004a37ca  73 78                    JNC 0x004a3844
004a37cc  8b c3                    MOV EAX,EBX
004a37ce  c1 f8 05                 SAR EAX,0x5
004a37d1  8d 3c 85 40 c9 51 00     LEA EDI,[EAX*0x4 + 0x51c940]
004a37d8  8b c3                    MOV EAX,EBX
004a37da  83 e0 1f                 AND EAX,0x1f
004a37dd  8d 34 c0                 LEA ESI,[EAX + EAX*0x8]
004a37e0  c1 e6 02                 SHL ESI,0x2
004a37e3  8b 07                    MOV EAX,dword ptr [EDI]
004a37e5  f6 44 30 04 01           TEST byte ptr [EAX + ESI*0x1 + 0x4],0x1
004a37ea  74 58                    JZ 0x004a3844
004a37ec  53                       PUSH EBX
004a37ed  e8 ae 8a 00 00           CALL 0x004ac2a0
004a37f2  59                       POP ECX
004a37f3  83 65 fc 00              AND dword ptr [EBP + -0x4],0x0
004a37f7  8b 07                    MOV EAX,dword ptr [EDI]
004a37f9  f6 44 30 04 01           TEST byte ptr [EAX + ESI*0x1 + 0x4],0x1
004a37fe  74 14                    JZ 0x004a3814
004a3800  ff 75 10                 PUSH dword ptr [EBP + 0x10]
004a3803  ff 75 0c                 PUSH dword ptr [EBP + 0xc]
004a3806  53                       PUSH EBX
004a3807  e8 db fd ff ff           CALL 0x004a35e7
004a380c  83 c4 0c                 ADD ESP,0xc
004a380f  89 45 e4                 MOV dword ptr [EBP + -0x1c],EAX
004a3812  eb 17                    JMP 0x004a382b
004a3814  e8 82 27 00 00           CALL 0x004a5f9b
004a3819  c7 00 09 00 00 00        MOV dword ptr [EAX],0x9
004a381f  e8 80 27 00 00           CALL 0x004a5fa4
004a3824  83 20 00                 AND dword ptr [EAX],0x0
004a3827  83 4d e4 ff              OR dword ptr [EBP + -0x1c],0xffffffff
004a382b  83 4d fc ff              OR dword ptr [EBP + -0x4],0xffffffff
004a382f  e8 08 00 00 00           CALL 0x004a383c
004a3834  8b 45 e4                 MOV EAX,dword ptr [EBP + -0x1c]
004a3837  eb 21                    JMP 0x004a385a
004a3839  8b 5d 08 53 e8 fe 8a 00 00 59 c3 ; alignment pad
004a3844  e8 52 27 00 00           CALL 0x004a5f9b
004a3849  c7 00 09 00 00 00        MOV dword ptr [EAX],0x9
004a384f  e8 50 27 00 00           CALL 0x004a5fa4
004a3854  83 20 00                 AND dword ptr [EAX],0x0
004a3857  83 c8 ff                 OR EAX,0xffffffff
004a385a  e8 7c 02 00 00           CALL 0x004a3adb
004a385f  c3                       RET
