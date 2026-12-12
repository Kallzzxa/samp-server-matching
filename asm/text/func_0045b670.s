; FUN_0045b670 @ 0x0045b670, 189 bytes
0045b670  56                       PUSH ESI
0045b671  8b f1                    MOV ESI,ECX
0045b673  8b 06                    MOV EAX,dword ptr [ESI]
0045b675  85 c0                    TEST EAX,EAX
0045b677  6a 0c                    PUSH 0xc
0045b679  75 2f                    JNZ 0x0045b6aa
0045b67b  e8 71 5c 04 00           CALL 0x004a12f1
0045b680  8b 4c 24 0c              MOV ECX,dword ptr [ESP + 0xc]
0045b684  89 46 04                 MOV dword ptr [ESI + 0x4],EAX
0045b687  8b 11                    MOV EDX,dword ptr [ECX]
0045b689  89 10                    MOV dword ptr [EAX],EDX
0045b68b  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0045b68e  89 40 08                 MOV dword ptr [EAX + 0x8],EAX
0045b691  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0045b694  89 40 04                 MOV dword ptr [EAX + 0x4],EAX
0045b697  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0045b69a  83 c4 04                 ADD ESP,0x4
0045b69d  c7 06 01 00 00 00        MOV dword ptr [ESI],0x1
0045b6a3  89 46 08                 MOV dword ptr [ESI + 0x8],EAX
0045b6a6  5e                       POP ESI
0045b6a7  c2 04 00                 RET 0x4
0045b6aa  83 f8 01                 CMP EAX,0x1
0045b6ad  75 47                    JNZ 0x0045b6f6
0045b6af  e8 3d 5c 04 00           CALL 0x004a12f1
0045b6b4  8b 4e 04                 MOV ECX,dword ptr [ESI + 0x4]
0045b6b7  89 46 08                 MOV dword ptr [ESI + 0x8],EAX
0045b6ba  89 41 08                 MOV dword ptr [ECX + 0x8],EAX
0045b6bd  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
0045b6c0  8b 56 04                 MOV EDX,dword ptr [ESI + 0x4]
0045b6c3  89 42 04                 MOV dword ptr [EDX + 0x4],EAX
0045b6c6  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
0045b6c9  8b 56 04                 MOV EDX,dword ptr [ESI + 0x4]
0045b6cc  89 51 04                 MOV dword ptr [ECX + 0x4],EDX
0045b6cf  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
0045b6d2  8b 4e 04                 MOV ECX,dword ptr [ESI + 0x4]
0045b6d5  89 48 08                 MOV dword ptr [EAX + 0x8],ECX
0045b6d8  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
0045b6dc  8b 08                    MOV ECX,dword ptr [EAX]
0045b6de  8b 56 08                 MOV EDX,dword ptr [ESI + 0x8]
0045b6e1  89 0a                    MOV dword ptr [EDX],ECX
0045b6e3  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0045b6e6  83 c4 04                 ADD ESP,0x4
0045b6e9  c7 06 02 00 00 00        MOV dword ptr [ESI],0x2
0045b6ef  89 46 08                 MOV dword ptr [ESI + 0x8],EAX
0045b6f2  5e                       POP ESI
0045b6f3  c2 04 00                 RET 0x4
0045b6f6  e8 f6 5b 04 00           CALL 0x004a12f1
0045b6fb  8b 54 24 0c              MOV EDX,dword ptr [ESP + 0xc]
0045b6ff  8b 0a                    MOV ECX,dword ptr [EDX]
0045b701  89 08                    MOV dword ptr [EAX],ECX
0045b703  8b 56 08                 MOV EDX,dword ptr [ESI + 0x8]
0045b706  89 50 04                 MOV dword ptr [EAX + 0x4],EDX
0045b709  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
0045b70c  8b 51 08                 MOV EDX,dword ptr [ECX + 0x8]
0045b70f  89 50 08                 MOV dword ptr [EAX + 0x8],EDX
0045b712  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
0045b715  8b 51 08                 MOV EDX,dword ptr [ECX + 0x8]
0045b718  89 42 04                 MOV dword ptr [EDX + 0x4],EAX
0045b71b  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
0045b71e  89 41 08                 MOV dword ptr [ECX + 0x8],EAX
0045b721  8b 0e                    MOV ECX,dword ptr [ESI]
0045b723  83 c4 04                 ADD ESP,0x4
0045b726  41                       INC ECX
0045b727  89 0e                    MOV dword ptr [ESI],ECX
0045b729  5e                       POP ESI
0045b72a  c2 04 00                 RET 0x4
