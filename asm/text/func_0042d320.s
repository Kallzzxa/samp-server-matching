; FUN_0042d320 @ 0x0042d320, 67 bytes
0042d320  80 7f 43 03              CMP byte ptr [EDI + 0x43],0x3
0042d324  75 04                    JNZ 0x0042d32a
0042d326  8b 47 50                 MOV EAX,dword ptr [EDI + 0x50]
0042d329  c3                       RET
0042d32a  8b 4f 4c                 MOV ECX,dword ptr [EDI + 0x4c]
0042d32d  8b 57 48                 MOV EDX,dword ptr [EDI + 0x48]
0042d330  56                       PUSH ESI
0042d331  8b 77 44                 MOV ESI,dword ptr [EDI + 0x44]
0042d334  8d 47 50                 LEA EAX,[EDI + 0x50]
0042d337  50                       PUSH EAX
0042d338  6a 00                    PUSH 0x0
0042d33a  51                       PUSH ECX
0042d33b  52                       PUSH EDX
0042d33c  8b c7                    MOV EAX,EDI
0042d33e  c6 47 43 00              MOV byte ptr [EDI + 0x43],0x0
0042d342  e8 59 ff ff ff           CALL 0x0042d2a0
0042d347  8b f0                    MOV ESI,EAX
0042d349  83 c4 10                 ADD ESP,0x10
0042d34c  85 f6                    TEST ESI,ESI
0042d34e  75 0f                    JNZ 0x0042d35f
0042d350  8b 47 44                 MOV EAX,dword ptr [EDI + 0x44]
0042d353  50                       PUSH EAX
0042d354  e8 77 ad fd ff           CALL 0x004080d0
0042d359  83 c4 04                 ADD ESP,0x4
0042d35c  89 77 44                 MOV dword ptr [EDI + 0x44],ESI
0042d35f  8b c6                    MOV EAX,ESI
0042d361  5e                       POP ESI
0042d362  c3                       RET
