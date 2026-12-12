; FUN_00420060 @ 0x00420060, 137 bytes
00420060  53                       PUSH EBX
00420061  55                       PUSH EBP
00420062  8b 6c 24 10              MOV EBP,dword ptr [ESP + 0x10]
00420066  56                       PUSH ESI
00420067  57                       PUSH EDI
00420068  6a 00                    PUSH 0x0
0042006a  68 98 00 00 00           PUSH 0x98
0042006f  50                       PUSH EAX
00420070  33 db                    XOR EBX,EBX
00420072  8b f9                    MOV EDI,ECX
00420074  e8 87 9e ff ff           CALL 0x00419f00
00420079  8b f0                    MOV ESI,EAX
0042007b  83 c4 0c                 ADD ESP,0xc
0042007e  85 f6                    TEST ESI,ESI
00420080  74 60                    JZ 0x004200e2
00420082  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
00420086  6b ff 38                 IMUL EDI,EDI,0x38
00420089  8b 54 0f 14              MOV EDX,dword ptr [EDI + ECX*0x1 + 0x14]
0042008d  8d 7c 0f 08              LEA EDI,[EDI + ECX*0x1 + 0x8]
00420091  89 56 28                 MOV dword ptr [ESI + 0x28],EDX
00420094  8b 47 18                 MOV EAX,dword ptr [EDI + 0x18]
00420097  8b ca                    MOV ECX,EDX
00420099  89 46 18                 MOV dword ptr [ESI + 0x18],EAX
0042009c  39 69 08                 CMP dword ptr [ECX + 0x8],EBP
0042009f  75 11                    JNZ 0x004200b2
004200a1  80 4e 02 04              OR byte ptr [ESI + 0x2],0x4
004200a5  5f                       POP EDI
004200a6  66 c7 46 1c ff ff        MOV word ptr [ESI + 0x1c],0xffff
004200ac  8b c6                    MOV EAX,ESI
004200ae  5e                       POP ESI
004200af  5d                       POP EBP
004200b0  5b                       POP EBX
004200b1  c3                       RET
004200b2  83 fd 40                 CMP EBP,0x40
004200b5  66 89 6e 1c              MOV word ptr [ESI + 0x1c],BP
004200b9  b9 3f 00 00 00           MOV ECX,0x3f
004200be  7d 02                    JGE 0x004200c2
004200c0  8b cd                    MOV ECX,EBP
004200c2  b8 01 00 00 00           MOV EAX,0x1
004200c7  33 d2                    XOR EDX,EDX
004200c9  e8 f2 0d 08 00           CALL 0x004a0ec0
004200ce  8b 4f 28                 MOV ECX,dword ptr [EDI + 0x28]
004200d1  0b c8                    OR ECX,EAX
004200d3  8b 47 2c                 MOV EAX,dword ptr [EDI + 0x2c]
004200d6  0b c2                    OR EAX,EDX
004200d8  89 4f 28                 MOV dword ptr [EDI + 0x28],ECX
004200db  89 47 2c                 MOV dword ptr [EDI + 0x2c],EAX
004200de  80 4e 02 04              OR byte ptr [ESI + 0x2],0x4
004200e2  5f                       POP EDI
004200e3  8b c6                    MOV EAX,ESI
004200e5  5e                       POP ESI
004200e6  5d                       POP EBP
004200e7  5b                       POP EBX
004200e8  c3                       RET
