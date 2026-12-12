; FUN_00407580 @ 0x00407580, 292 bytes
00407580  83 ec 10                 SUB ESP,0x10
00407583  dd 05 f0 26 4b 00        FLD double ptr [0x004b26f0]
00407589  56                       PUSH ESI
0040758a  8b f0                    MOV ESI,EAX
0040758c  8d 44 24 10              LEA EAX,[ESP + 0x10]
00407590  50                       PUSH EAX
00407591  6a 00                    PUSH 0x0
00407593  6a 3b                    PUSH 0x3b
00407595  6a 00                    PUSH 0x0
00407597  6a 02                    PUSH 0x2
00407599  8d 4c 24 20              LEA ECX,[ESP + 0x20]
0040759d  51                       PUSH ECX
0040759e  6a 3a                    PUSH 0x3a
004075a0  6a 18                    PUSH 0x18
004075a2  6a 00                    PUSH 0x0
004075a4  6a 02                    PUSH 0x2
004075a6  56                       PUSH ESI
004075a7  e8 44 fe ff ff           CALL 0x004073f0
004075ac  83 c4 2c                 ADD ESP,0x2c
004075af  83 f8 02                 CMP EAX,0x2
004075b2  75 2a                    JNZ 0x004075de
004075b4  8a 46 05                 MOV AL,byte ptr [ESI + 0x5]
004075b7  83 c6 05                 ADD ESI,0x5
004075ba  3c 3a                    CMP AL,0x3a
004075bc  0f 85 94 00 00 00        JNZ 0x00407656
004075c2  8d 54 24 04              LEA EDX,[ESP + 0x4]
004075c6  52                       PUSH EDX
004075c7  6a 00                    PUSH 0x0
004075c9  6a 3b                    PUSH 0x3b
004075cb  6a 00                    PUSH 0x0
004075cd  46                       INC ESI
004075ce  6a 02                    PUSH 0x2
004075d0  56                       PUSH ESI
004075d1  e8 1a fe ff ff           CALL 0x004073f0
004075d6  83 c4 18                 ADD ESP,0x18
004075d9  83 f8 01                 CMP EAX,0x1
004075dc  74 0c                    JZ 0x004075ea
004075de  dd d8                    FSTP ST0
004075e0  b8 01 00 00 00           MOV EAX,0x1
004075e5  5e                       POP ESI
004075e6  83 c4 10                 ADD ESP,0x10
004075e9  c3                       RET
004075ea  8a 46 02                 MOV AL,byte ptr [ESI + 0x2]
004075ed  83 c6 02                 ADD ESI,0x2
004075f0  3c 2e                    CMP AL,0x2e
004075f2  75 6a                    JNZ 0x0040765e
004075f4  0f b6 46 01              MOVZX EAX,byte ptr [ESI + 0x1]
004075f8  8a 90 c8 29 4b 00        MOV DL,byte ptr [EAX + 0x4b29c8]
004075fe  b1 04                    MOV CL,0x4
00407600  84 d1                    TEST CL,DL
00407602  74 5a                    JZ 0x0040765e
00407604  8a 46 01                 MOV AL,byte ptr [ESI + 0x1]
00407607  dd 05 08 6a 4b 00        FLD double ptr [0x004b6a08]
0040760d  46                       INC ESI
0040760e  0f b6 d0                 MOVZX EDX,AL
00407611  84 8a c8 29 4b 00        TEST byte ptr [EDX + 0x4b29c8],CL
00407617  74 39                    JZ 0x00407652
00407619  8d a4 24 00 00 00 00     LEA ESP,[ESP]
00407620  0f be c0                 MOVSX EAX,AL
00407623  d9 c9                    FXCH
00407625  dc 0d 08 27 4b 00        FMUL double ptr [0x004b2708]
0040762b  89 44 24 08              MOV dword ptr [ESP + 0x8],EAX
0040762f  8a 46 01                 MOV AL,byte ptr [ESI + 0x1]
00407632  46                       INC ESI
00407633  db 44 24 08              FILD dword ptr [ESP + 0x8]
00407637  0f b6 d0                 MOVZX EDX,AL
0040763a  84 8a c8 29 4b 00        TEST byte ptr [EDX + 0x4b29c8],CL
00407640  de c1                    FADDP
00407642  dc 25 00 6a 4b 00        FSUB double ptr [0x004b6a00]
00407648  d9 c9                    FXCH
0040764a  dc 0d 08 27 4b 00        FMUL double ptr [0x004b2708]
00407650  75 ce                    JNZ 0x00407620
00407652  de f9                    FDIVP
00407654  eb 08                    JMP 0x0040765e
00407656  c7 44 24 04 00 00 00 00  MOV dword ptr [ESP + 0x4],0x0
0040765e  db 44 24 04              FILD dword ptr [ESP + 0x4]
00407662  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
00407666  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
0040766a  89 47 14                 MOV dword ptr [EDI + 0x14],EAX
0040766d  d8 c1                    FADD ST0,ST1
0040766f  57                       PUSH EDI
00407670  8b c6                    MOV EAX,ESI
00407672  c6 47 2a 00              MOV byte ptr [EDI + 0x2a],0x0
00407676  dd 5f 20                 FSTP double ptr [EDI + 0x20]
00407679  c6 47 29 01              MOV byte ptr [EDI + 0x29],0x1
0040767d  89 4f 18                 MOV dword ptr [EDI + 0x18],ECX
00407680  dd d8                    FSTP ST0
00407682  e8 19 fe ff ff           CALL 0x004074a0
00407687  83 c4 04                 ADD ESP,0x4
0040768a  85 c0                    TEST EAX,EAX
0040768c  0f 85 4e ff ff ff        JNZ 0x004075e0
00407692  8b 47 1c                 MOV EAX,dword ptr [EDI + 0x1c]
00407695  85 c0                    TEST EAX,EAX
00407697  0f 95 c2                 SETNZ DL
0040769a  88 57 2b                 MOV byte ptr [EDI + 0x2b],DL
0040769d  33 c0                    XOR EAX,EAX
0040769f  5e                       POP ESI
004076a0  83 c4 10                 ADD ESP,0x10
004076a3  c3                       RET
