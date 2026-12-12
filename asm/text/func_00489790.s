; FUN_00489790 @ 0x00489790, 381 bytes
00489790  53                       PUSH EBX
00489791  33 c0                    XOR EAX,EAX
00489793  56                       PUSH ESI
00489794  8b f1                    MOV ESI,ECX
00489796  57                       PUSH EDI
00489797  b9 10 00 00 00           MOV ECX,0x10
0048979c  8d 7e 0c                 LEA EDI,[ESI + 0xc]
0048979f  f3 ab                    STOSD.REP ES:EDI
004897a1  33 d2                    XOR EDX,EDX
004897a3  8d 4e 4c                 LEA ECX,[ESI + 0x4c]
004897a6  89 01                    MOV dword ptr [ECX],EAX
004897a8  89 41 04                 MOV dword ptr [ECX + 0x4],EAX
004897ab  89 41 08                 MOV dword ptr [ECX + 0x8],EAX
004897ae  8d 46 58                 LEA EAX,[ESI + 0x58]
004897b1  89 10                    MOV dword ptr [EAX],EDX
004897b3  89 50 04                 MOV dword ptr [EAX + 0x4],EDX
004897b6  89 50 08                 MOV dword ptr [EAX + 0x8],EDX
004897b9  33 c9                    XOR ECX,ECX
004897bb  8d 96 b7 00 00 00        LEA EDX,[ESI + 0xb7]
004897c1  89 0a                    MOV dword ptr [EDX],ECX
004897c3  89 4a 04                 MOV dword ptr [EDX + 0x4],ECX
004897c6  89 4a 08                 MOV dword ptr [EDX + 0x8],ECX
004897c9  89 4a 0c                 MOV dword ptr [EDX + 0xc],ECX
004897cc  89 4a 10                 MOV dword ptr [EDX + 0x10],ECX
004897cf  66 89 4a 14              MOV word ptr [EDX + 0x14],CX
004897d3  88 4a 16                 MOV byte ptr [EDX + 0x16],CL
004897d6  8b 8e 8a 00 00 00        MOV ECX,dword ptr [ESI + 0x8a]
004897dc  8b 86 86 00 00 00        MOV EAX,dword ptr [ESI + 0x86]
004897e2  8b 96 8e 00 00 00        MOV EDX,dword ptr [ESI + 0x8e]
004897e8  83 cb ff                 OR EBX,0xffffffff
004897eb  33 ff                    XOR EDI,EDI
004897ed  89 9e c6 00 00 00        MOV dword ptr [ESI + 0xc6],EBX
004897f3  89 9e ca 00 00 00        MOV dword ptr [ESI + 0xca],EBX
004897f9  89 46 3c                 MOV dword ptr [ESI + 0x3c],EAX
004897fc  89 4e 40                 MOV dword ptr [ESI + 0x40],ECX
004897ff  89 56 44                 MOV dword ptr [ESI + 0x44],EDX
00489802  89 06                    MOV dword ptr [ESI],EAX
00489804  89 4e 04                 MOV dword ptr [ESI + 0x4],ECX
00489807  89 56 08                 MOV dword ptr [ESI + 0x8],EDX
0048980a  c7 86 a6 00 00 00 00 00 7a 44 MOV dword ptr [ESI + 0xa6],0x447a0000
00489814  89 be aa 00 00 00        MOV dword ptr [ESI + 0xaa],EDI
0048981a  89 be ae 00 00 00        MOV dword ptr [ESI + 0xae],EDI
00489820  c6 86 b2 00 00 00 00     MOV byte ptr [ESI + 0xb2],0x0
00489827  c6 86 b3 00 00 00 00     MOV byte ptr [ESI + 0xb3],0x0
0048982e  c6 86 b4 00 00 00 00     MOV byte ptr [ESI + 0xb4],0x0
00489835  c6 86 ff 00 00 00 00     MOV byte ptr [ESI + 0xff],0x0
0048983c  c6 86 00 01 00 00 00     MOV byte ptr [ESI + 0x100],0x0
00489843  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
00489849  e8 52 9b 00 00           CALL 0x004933a0
0048984e  89 86 05 01 00 00        MOV dword ptr [ESI + 0x105],EAX
00489854  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
0048985a  e8 41 9b 00 00           CALL 0x004933a0
0048985f  89 86 01 01 00 00        MOV dword ptr [ESI + 0x101],EAX
00489865  88 9e f1 00 00 00        MOV byte ptr [ESI + 0xf1],BL
0048986b  88 9e f3 00 00 00        MOV byte ptr [ESI + 0xf3],BL
00489871  88 9e f4 00 00 00        MOV byte ptr [ESI + 0xf4],BL
00489877  88 9e f2 00 00 00        MOV byte ptr [ESI + 0xf2],BL
0048987d  88 9e ef 00 00 00        MOV byte ptr [ESI + 0xef],BL
00489883  88 9e f0 00 00 00        MOV byte ptr [ESI + 0xf0],BL
00489889  88 9e f5 00 00 00        MOV byte ptr [ESI + 0xf5],BL
0048988f  88 9e f6 00 00 00        MOV byte ptr [ESI + 0xf6],BL
00489895  88 9e f7 00 00 00        MOV byte ptr [ESI + 0xf7],BL
0048989b  88 9e f8 00 00 00        MOV byte ptr [ESI + 0xf8],BL
004898a1  88 9e f9 00 00 00        MOV byte ptr [ESI + 0xf9],BL
004898a7  88 9e fa 00 00 00        MOV byte ptr [ESI + 0xfa],BL
004898ad  88 9e fb 00 00 00        MOV byte ptr [ESI + 0xfb],BL
004898b3  88 9e fc 00 00 00        MOV byte ptr [ESI + 0xfc],BL
004898b9  88 9e fd 00 00 00        MOV byte ptr [ESI + 0xfd],BL
004898bf  88 9e fe 00 00 00        MOV byte ptr [ESI + 0xfe],BL
004898c5  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
004898ca  8b 48 08                 MOV ECX,dword ptr [EAX + 0x8]
004898cd  3b cf                    CMP ECX,EDI
004898cf  74 11                    JZ 0x004898e2
004898d1  33 c0                    XOR EAX,EAX
004898d3  66 8b 46 64              MOV AX,word ptr [ESI + 0x64]
004898d7  50                       PUSH EAX
004898d8  e8 63 c5 fd ff           CALL 0x00465e40
004898dd  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
004898e2  8b 48 04                 MOV ECX,dword ptr [EAX + 0x4]
004898e5  3b cf                    CMP ECX,EDI
004898e7  74 20                    JZ 0x00489909
004898e9  39 38                    CMP dword ptr [EAX],EDI
004898eb  74 1c                    JZ 0x00489909
004898ed  0f b7 56 64              MOVZX EDX,word ptr [ESI + 0x64]
004898f1  52                       PUSH EDX
004898f2  e8 19 18 fe ff           CALL 0x0046b110
004898f7  0f b7 46 64              MOVZX EAX,word ptr [ESI + 0x64]
004898fb  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
00489901  8b 09                    MOV ECX,dword ptr [ECX]
00489903  50                       PUSH EAX
00489904  e8 87 44 fe ff           CALL 0x0046dd90
00489909  5f                       POP EDI
0048990a  5e                       POP ESI
0048990b  5b                       POP EBX
0048990c  c3                       RET
