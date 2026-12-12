; FUN_0045ca80 @ 0x0045ca80, 254 bytes
0045ca80  6a ff                    PUSH -0x1
0045ca82  68 db 10 4b 00           PUSH 0x4b10db
0045ca87  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
0045ca8d  50                       PUSH EAX
0045ca8e  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
0045ca95  51                       PUSH ECX
0045ca96  53                       PUSH EBX
0045ca97  8b d9                    MOV EBX,ECX
0045ca99  8b 43 08                 MOV EAX,dword ptr [EBX + 0x8]
0045ca9c  39 43 04                 CMP dword ptr [EBX + 0x4],EAX
0045ca9f  56                       PUSH ESI
0045caa0  0f 85 96 00 00 00        JNZ 0x0045cb3c
0045caa6  55                       PUSH EBP
0045caa7  33 ed                    XOR EBP,EBP
0045caa9  3b c5                    CMP EAX,EBP
0045caab  75 09                    JNZ 0x0045cab6
0045caad  c7 43 08 10 00 00 00     MOV dword ptr [EBX + 0x8],0x10
0045cab4  eb 05                    JMP 0x0045cabb
0045cab6  03 c0                    ADD EAX,EAX
0045cab8  89 43 08                 MOV dword ptr [EBX + 0x8],EAX
0045cabb  8b 73 08                 MOV ESI,dword ptr [EBX + 0x8]
0045cabe  8d 0c b5 04 00 00 00     LEA ECX,[ESI*0x4 + 0x4]
0045cac5  57                       PUSH EDI
0045cac6  51                       PUSH ECX
0045cac7  e8 25 48 04 00           CALL 0x004a12f1
0045cacc  83 c4 04                 ADD ESP,0x4
0045cacf  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0045cad3  3b c5                    CMP EAX,EBP
0045cad5  89 6c 24 1c              MOV dword ptr [ESP + 0x1c],EBP
0045cad9  74 1a                    JZ 0x0045caf5
0045cadb  68 b0 e1 44 00           PUSH 0x44e1b0
0045cae0  68 30 b7 45 00           PUSH 0x45b730
0045cae5  56                       PUSH ESI
0045cae6  8d 78 04                 LEA EDI,[EAX + 0x4]
0045cae9  6a 04                    PUSH 0x4
0045caeb  57                       PUSH EDI
0045caec  89 30                    MOV dword ptr [EAX],ESI
0045caee  e8 15 4e 04 00           CALL 0x004a1908
0045caf3  8b ef                    MOV EBP,EDI
0045caf5  8b 4b 04                 MOV ECX,dword ptr [EBX + 0x4]
0045caf8  8b 33                    MOV ESI,dword ptr [EBX]
0045cafa  c1 e1 02                 SHL ECX,0x2
0045cafd  8b d1                    MOV EDX,ECX
0045caff  c1 e9 02                 SHR ECX,0x2
0045cb02  8b fd                    MOV EDI,EBP
0045cb04  f3 a5                    MOVSD.REP ES:EDI,ESI
0045cb06  8b ca                    MOV ECX,EDX
0045cb08  83 e1 03                 AND ECX,0x3
0045cb0b  f3 a4                    MOVSB.REP ES:EDI,ESI
0045cb0d  8b 03                    MOV EAX,dword ptr [EBX]
0045cb0f  85 c0                    TEST EAX,EAX
0045cb11  c7 44 24 1c ff ff ff ff  MOV dword ptr [ESP + 0x1c],0xffffffff
0045cb19  5f                       POP EDI
0045cb1a  74 1d                    JZ 0x0045cb39
0045cb1c  8b 48 fc                 MOV ECX,dword ptr [EAX + -0x4]
0045cb1f  8d 70 fc                 LEA ESI,[EAX + -0x4]
0045cb22  68 b0 e1 44 00           PUSH 0x44e1b0
0045cb27  51                       PUSH ECX
0045cb28  6a 04                    PUSH 0x4
0045cb2a  50                       PUSH EAX
0045cb2b  e8 78 4d 04 00           CALL 0x004a18a8
0045cb30  56                       PUSH ESI
0045cb31  e8 32 48 04 00           CALL 0x004a1368
0045cb36  83 c4 04                 ADD ESP,0x4
0045cb39  89 2b                    MOV dword ptr [EBX],EBP
0045cb3b  5d                       POP EBP
0045cb3c  8b 74 24 20              MOV ESI,dword ptr [ESP + 0x20]
0045cb40  8b 4b 04                 MOV ECX,dword ptr [EBX + 0x4]
0045cb43  8b 13                    MOV EDX,dword ptr [EBX]
0045cb45  2b ce                    SUB ECX,ESI
0045cb47  c1 e1 02                 SHL ECX,0x2
0045cb4a  8d 04 b2                 LEA EAX,[EDX + ESI*0x4]
0045cb4d  51                       PUSH ECX
0045cb4e  50                       PUSH EAX
0045cb4f  83 c0 04                 ADD EAX,0x4
0045cb52  50                       PUSH EAX
0045cb53  e8 f8 3c 04 00           CALL 0x004a0850
0045cb58  8b 13                    MOV EDX,dword ptr [EBX]
0045cb5a  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
0045cb5e  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
0045cb62  89 04 b2                 MOV dword ptr [EDX + ESI*0x4],EAX
0045cb65  8b 43 04                 MOV EAX,dword ptr [EBX + 0x4]
0045cb68  83 c4 0c                 ADD ESP,0xc
0045cb6b  40                       INC EAX
0045cb6c  89 43 04                 MOV dword ptr [EBX + 0x4],EAX
0045cb6f  5e                       POP ESI
0045cb70  5b                       POP EBX
0045cb71  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
0045cb78  83 c4 10                 ADD ESP,0x10
0045cb7b  c2 08 00                 RET 0x8
