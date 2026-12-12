; FUN_0048f1a0 @ 0x0048f1a0, 187 bytes
0048f1a0  53                       PUSH EBX
0048f1a1  55                       PUSH EBP
0048f1a2  8b 6c 24 0c              MOV EBP,dword ptr [ESP + 0xc]
0048f1a6  56                       PUSH ESI
0048f1a7  8b f1                    MOV ESI,ECX
0048f1a9  33 db                    XOR EBX,EBX
0048f1ab  88 1e                    MOV byte ptr [ESI],BL
0048f1ad  89 5e 19                 MOV dword ptr [ESI + 0x19],EBX
0048f1b0  57                       PUSH EDI
0048f1b1  8b 7c 24 18              MOV EDI,dword ptr [ESP + 0x18]
0048f1b5  8b 07                    MOV EAX,dword ptr [EDI]
0048f1b7  89 46 09                 MOV dword ptr [ESI + 0x9],EAX
0048f1ba  8b 4f 04                 MOV ECX,dword ptr [EDI + 0x4]
0048f1bd  89 4e 0d                 MOV dword ptr [ESI + 0xd],ECX
0048f1c0  8b 57 08                 MOV EDX,dword ptr [EDI + 0x8]
0048f1c3  89 56 11                 MOV dword ptr [ESI + 0x11],EDX
0048f1c6  8b 0d 44 c4 4f 00        MOV ECX,dword ptr [0x004fc444]
0048f1cc  3b cb                    CMP ECX,EBX
0048f1ce  74 26                    JZ 0x0048f1f6
0048f1d0  81 fd 20 4e 00 00        CMP EBP,0x4e20
0048f1d6  7e 1e                    JLE 0x0048f1f6
0048f1d8  55                       PUSH EBP
0048f1d9  e8 42 7f 00 00           CALL 0x00497120
0048f1de  3b c3                    CMP EAX,EBX
0048f1e0  7c 0f                    JL 0x0048f1f1
0048f1e2  3d 20 4e 00 00           CMP EAX,0x4e20
0048f1e7  7d 08                    JGE 0x0048f1f1
0048f1e9  89 46 01                 MOV dword ptr [ESI + 0x1],EAX
0048f1ec  89 6e 05                 MOV dword ptr [ESI + 0x5],EBP
0048f1ef  eb 0b                    JMP 0x0048f1fc
0048f1f1  89 5e 01                 MOV dword ptr [ESI + 0x1],EBX
0048f1f4  eb 03                    JMP 0x0048f1f9
0048f1f6  89 6e 01                 MOV dword ptr [ESI + 0x1],EBP
0048f1f9  89 5e 05                 MOV dword ptr [ESI + 0x5],EBX
0048f1fc  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
0048f200  89 46 15                 MOV dword ptr [ESI + 0x15],EAX
0048f203  8b 0f                    MOV ECX,dword ptr [EDI]
0048f205  89 8e bc 00 00 00        MOV dword ptr [ESI + 0xbc],ECX
0048f20b  8b 57 04                 MOV EDX,dword ptr [EDI + 0x4]
0048f20e  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
0048f212  89 96 c0 00 00 00        MOV dword ptr [ESI + 0xc0],EDX
0048f218  8b 47 08                 MOV EAX,dword ptr [EDI + 0x8]
0048f21b  89 86 c4 00 00 00        MOV dword ptr [ESI + 0xc4],EAX
0048f221  89 8e b8 00 00 00        MOV dword ptr [ESI + 0xb8],ECX
0048f227  89 9e b4 00 00 00        MOV dword ptr [ESI + 0xb4],EBX
0048f22d  89 5e 1d                 MOV dword ptr [ESI + 0x1d],EBX
0048f230  88 5e 21                 MOV byte ptr [ESI + 0x21],BL
0048f233  c7 86 b0 00 00 00 00 00 c8 42 MOV dword ptr [ESI + 0xb0],0x42c80000
0048f23d  c6 86 d4 00 00 00 01     MOV byte ptr [ESI + 0xd4],0x1
0048f244  33 c0                    XOR EAX,EAX
0048f246  8d 7e 22                 LEA EDI,[ESI + 0x22]
0048f249  b9 23 00 00 00           MOV ECX,0x23
0048f24e  f3 ab                    STOSD.REP ES:EDI
0048f250  66 ab                    STOSW ES:EDI
0048f252  5f                       POP EDI
0048f253  8b c6                    MOV EAX,ESI
0048f255  5e                       POP ESI
0048f256  5d                       POP EBP
0048f257  5b                       POP EBX
0048f258  c2 0c 00                 RET 0xc
