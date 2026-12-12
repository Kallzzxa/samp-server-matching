; FUN_00450990 @ 0x00450990, 127 bytes
00450990  56                       PUSH ESI
00450991  57                       PUSH EDI
00450992  68 24 01 00 00           PUSH 0x124
00450997  8b f1                    MOV ESI,ECX
00450999  e8 53 09 05 00           CALL 0x004a12f1
0045099e  68 24 01 00 00           PUSH 0x124
004509a3  89 46 08                 MOV dword ptr [ESI + 0x8],EAX
004509a6  89 46 0c                 MOV dword ptr [ESI + 0xc],EAX
004509a9  e8 43 09 05 00           CALL 0x004a12f1
004509ae  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
004509b1  83 c4 08                 ADD ESP,0x8
004509b4  89 81 20 01 00 00        MOV dword ptr [ECX + 0x120],EAX
004509ba  bf 06 00 00 00           MOV EDI,0x6
004509bf  90                       NOP
004509c0  8b 56 08                 MOV EDX,dword ptr [ESI + 0x8]
004509c3  8b 82 20 01 00 00        MOV EAX,dword ptr [EDX + 0x120]
004509c9  68 24 01 00 00           PUSH 0x124
004509ce  89 46 08                 MOV dword ptr [ESI + 0x8],EAX
004509d1  e8 1b 09 05 00           CALL 0x004a12f1
004509d6  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
004509d9  83 c4 04                 ADD ESP,0x4
004509dc  4f                       DEC EDI
004509dd  89 81 20 01 00 00        MOV dword ptr [ECX + 0x120],EAX
004509e3  75 db                    JNZ 0x004509c0
004509e5  8b 56 08                 MOV EDX,dword ptr [ESI + 0x8]
004509e8  8b 82 20 01 00 00        MOV EAX,dword ptr [EDX + 0x120]
004509ee  8b 4e 0c                 MOV ECX,dword ptr [ESI + 0xc]
004509f1  89 88 20 01 00 00        MOV dword ptr [EAX + 0x120],ECX
004509f7  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
004509fa  89 46 08                 MOV dword ptr [ESI + 0x8],EAX
004509fd  89 06                    MOV dword ptr [ESI],EAX
004509ff  89 46 04                 MOV dword ptr [ESI + 0x4],EAX
00450a02  33 c0                    XOR EAX,EAX
00450a04  89 46 14                 MOV dword ptr [ESI + 0x14],EAX
00450a07  89 46 10                 MOV dword ptr [ESI + 0x10],EAX
00450a0a  5f                       POP EDI
00450a0b  8b c6                    MOV EAX,ESI
00450a0d  5e                       POP ESI
00450a0e  c3                       RET
