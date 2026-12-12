; FUN_00492160 @ 0x00492160, 272 bytes
00492160  a1 7c c0 51 00           MOV EAX,[0x0051c07c]
00492165  83 ec 08                 SUB ESP,0x8
00492168  85 c0                    TEST EAX,EAX
0049216a  75 36                    JNZ 0x004921a2
0049216c  8d 04 24                 LEA EAX,[ESP]
0049216f  50                       PUSH EAX
00492170  c7 05 7c c0 51 00 01 00 00 00 MOV dword ptr [0x0051c07c],0x1
0049217a  ff 15 00 21 4b 00        CALL dword ptr [0x004b2100]
00492180  85 c0                    TEST EAX,EAX
00492182  a3 78 c0 51 00           MOV [0x0051c078],EAX
00492187  0f 84 82 00 00 00        JZ 0x0049220f
0049218d  8b 0c 24                 MOV ECX,dword ptr [ESP]
00492190  8b 54 24 04              MOV EDX,dword ptr [ESP + 0x4]
00492194  89 0d 70 c0 51 00        MOV dword ptr [0x0051c070],ECX
0049219a  89 15 74 c0 51 00        MOV dword ptr [0x0051c074],EDX
004921a0  eb 05                    JMP 0x004921a7
004921a2  a1 78 c0 51 00           MOV EAX,[0x0051c078]
004921a7  85 c0                    TEST EAX,EAX
004921a9  74 64                    JZ 0x0049220f
004921ab  56                       PUSH ESI
004921ac  57                       PUSH EDI
004921ad  8d 44 24 08              LEA EAX,[ESP + 0x8]
004921b1  50                       PUSH EAX
004921b2  ff 15 b4 20 4b 00        CALL dword ptr [0x004b20b4]
004921b8  a0 68 c0 51 00           MOV AL,[0x0051c068]
004921bd  8b 4c 24 08              MOV ECX,dword ptr [ESP + 0x8]
004921c1  a8 01                    TEST AL,0x1
004921c3  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
004921c7  75 0d                    JNZ 0x004921d6
004921c9  83 0d 68 c0 51 00 01     OR dword ptr [0x0051c068],0x1
004921d0  8b f1                    MOV ESI,ECX
004921d2  8b d0                    MOV EDX,EAX
004921d4  eb 0c                    JMP 0x004921e2
004921d6  8b 15 64 c0 51 00        MOV EDX,dword ptr [0x0051c064]
004921dc  8b 35 60 c0 51 00        MOV ESI,dword ptr [0x0051c060]
004921e2  8b f9                    MOV EDI,ECX
004921e4  2b fe                    SUB EDI,ESI
004921e6  8b f0                    MOV ESI,EAX
004921e8  1b f2                    SBB ESI,EDX
004921ea  89 7c 24 08              MOV dword ptr [ESP + 0x8],EDI
004921ee  89 74 24 0c              MOV dword ptr [ESP + 0xc],ESI
004921f2  df 6c 24 08              FILD qword ptr [ESP + 0x8]
004921f6  df 2d 70 c0 51 00        FILD qword ptr [0x0051c070]
004921fc  5f                       POP EDI
004921fd  89 0d 60 c0 51 00        MOV dword ptr [0x0051c060],ECX
00492203  a3 64 c0 51 00           MOV [0x0051c064],EAX
00492208  de f9                    FDIVP
0049220a  5e                       POP ESI
0049220b  83 c4 08                 ADD ESP,0x8
0049220e  c3                       RET
0049220f  ff 15 2c 22 4b 00        CALL dword ptr [0x004b222c]
00492215  85 c0                    TEST EAX,EAX
00492217  89 04 24                 MOV dword ptr [ESP],EAX
0049221a  db 04 24                 FILD dword ptr [ESP]
0049221d  7d 06                    JGE 0x00492225
0049221f  dc 05 78 6c 4b 00        FADD double ptr [0x004b6c78]
00492225  8a 0d 68 c0 51 00        MOV CL,byte ptr [0x0051c068]
0049222b  dc 0d 58 6a 4b 00        FMUL double ptr [0x004b6a58]
00492231  b8 02 00 00 00           MOV EAX,0x2
00492236  84 c8                    TEST AL,CL
00492238  75 20                    JNZ 0x0049225a
0049223a  8b 0d 68 c0 51 00        MOV ECX,dword ptr [0x0051c068]
00492240  d9 c0                    FLD ST0
00492242  d9 c1                    FLD ST1
00492244  0b c8                    OR ECX,EAX
00492246  de e1                    FSUBRP
00492248  89 0d 68 c0 51 00        MOV dword ptr [0x0051c068],ECX
0049224e  d9 c9                    FXCH
00492250  dd 1d 58 c0 51 00        FSTP double ptr [0x0051c058]
00492256  83 c4 08                 ADD ESP,0x8
00492259  c3                       RET
0049225a  dd 05 58 c0 51 00        FLD double ptr [0x0051c058]
00492260  d9 c1                    FLD ST1
00492262  de e1                    FSUBRP
00492264  d9 c9                    FXCH
00492266  dd 1d 58 c0 51 00        FSTP double ptr [0x0051c058]
0049226c  83 c4 08                 ADD ESP,0x8
0049226f  c3                       RET
