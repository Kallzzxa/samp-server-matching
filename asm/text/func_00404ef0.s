; FUN_00404ef0 @ 0x00404ef0, 557 bytes
00404ef0  83 ec 10                 SUB ESP,0x10
00404ef3  55                       PUSH EBP
00404ef4  8b 6c 24 1c              MOV EBP,dword ptr [ESP + 0x1c]
00404ef8  85 ed                    TEST EBP,EBP
00404efa  77 07                    JA 0x00404f03
00404efc  33 c0                    XOR EAX,EAX
00404efe  5d                       POP EBP
00404eff  83 c4 10                 ADD ESP,0x10
00404f02  c3                       RET
00404f03  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
00404f07  53                       PUSH EBX
00404f08  56                       PUSH ESI
00404f09  8d 44 24 14              LEA EAX,[ESP + 0x14]
00404f0d  50                       PUSH EAX
00404f0e  51                       PUSH ECX
00404f0f  e8 83 ab 09 00           CALL 0x0049fa97
00404f14  33 c0                    XOR EAX,EAX
00404f16  83 c4 08                 ADD ESP,0x8
00404f19  33 f6                    XOR ESI,ESI
00404f1b  33 db                    XOR EBX,EBX
00404f1d  4d                       DEC EBP
00404f1e  3b e8                    CMP EBP,EAX
00404f20  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
00404f24  89 44 24 0c              MOV dword ptr [ESP + 0xc],EAX
00404f28  89 6c 24 10              MOV dword ptr [ESP + 0x10],EBP
00404f2c  0f 84 db 01 00 00        JZ 0x0040510d
00404f32  8b 6c 24 20              MOV EBP,dword ptr [ESP + 0x20]
00404f36  55                       PUSH EBP
00404f37  e8 0b ab 09 00           CALL 0x0049fa47
00404f3c  83 c4 04                 ADD ESP,0x4
00404f3f  83 f8 ff                 CMP EAX,-0x1
00404f42  75 29                    JNZ 0x00404f6d
00404f44  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
00404f48  85 c0                    TEST EAX,EAX
00404f4a  0f 84 bd 01 00 00        JZ 0x0040510d
00404f50  85 db                    TEST EBX,EBX
00404f52  0f 84 b5 01 00 00        JZ 0x0040510d
00404f58  8d 54 24 14              LEA EDX,[ESP + 0x14]
00404f5c  52                       PUSH EDX
00404f5d  55                       PUSH EBP
00404f5e  33 f6                    XOR ESI,ESI
00404f60  e8 ca aa 09 00           CALL 0x0049fa2f
00404f65  83 c4 08                 ADD ESP,0x8
00404f68  e9 78 01 00 00           JMP 0x004050e5
00404f6d  33 ed                    XOR EBP,EBP
00404f6f  3b c5                    CMP EAX,EBP
00404f71  7d 02                    JGE 0x00404f75
00404f73  f7 d8                    NEG EAX
00404f75  39 6c 24 28              CMP dword ptr [ESP + 0x28],EBP
00404f79  0f 84 49 01 00 00        JZ 0x004050c8
00404f7f  3b dd                    CMP EBX,EBP
00404f81  7e 4d                    JLE 0x00404fd0
00404f83  8b c8                    MOV ECX,EAX
00404f85  81 e1 c0 00 00 00        AND ECX,0xc0
00404f8b  80 f9 80                 CMP CL,0x80
00404f8e  75 3e                    JNZ 0x00404fce
00404f90  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
00404f93  83 e0 3f                 AND EAX,0x3f
00404f96  c1 e2 06                 SHL EDX,0x6
00404f99  0b c2                    OR EAX,EDX
00404f9b  4b                       DEC EBX
00404f9c  89 04 b7                 MOV dword ptr [EDI + ESI*0x4],EAX
00404f9f  75 63                    JNZ 0x00405004
00404fa1  3b 44 24 24              CMP EAX,dword ptr [ESP + 0x24]
00404fa5  7d 04                    JGE 0x00404fab
00404fa7  89 6c 24 28              MOV dword ptr [ESP + 0x28],EBP
00404fab  3d 00 d8 00 00           CMP EAX,0xd800
00404fb0  7c 07                    JL 0x00404fb9
00404fb2  3d ff df 00 00           CMP EAX,0xdfff
00404fb7  7e 0e                    JLE 0x00404fc7
00404fb9  3d fe ff 00 00           CMP EAX,0xfffe
00404fbe  74 07                    JZ 0x00404fc7
00404fc0  3d ff ff 00 00           CMP EAX,0xffff
00404fc5  75 04                    JNZ 0x00404fcb
00404fc7  89 6c 24 28              MOV dword ptr [ESP + 0x28],EBP
00404fcb  46                       INC ESI
00404fcc  eb 36                    JMP 0x00405004
00404fce  3b dd                    CMP EBX,EBP
00404fd0  0f 85 e9 00 00 00        JNZ 0x004050bf
00404fd6  8b c8                    MOV ECX,EAX
00404fd8  81 e1 80 00 00 00        AND ECX,0x80
00404fde  0f 84 c7 00 00 00        JZ 0x004050ab
00404fe4  8b c8                    MOV ECX,EAX
00404fe6  81 e1 e0 00 00 00        AND ECX,0xe0
00404fec  80 f9 c0                 CMP CL,0xc0
00404fef  75 38                    JNZ 0x00405029
00404ff1  bb 01 00 00 00           MOV EBX,0x1
00404ff6  c7 44 24 24 80 00 00 00  MOV dword ptr [ESP + 0x24],0x80
00404ffe  83 e0 1f                 AND EAX,0x1f
00405001  89 04 b7                 MOV dword ptr [EDI + ESI*0x4],EAX
00405004  39 6c 24 28              CMP dword ptr [ESP + 0x28],EBP
00405008  0f 85 d7 00 00 00        JNZ 0x004050e5
0040500e  33 ed                    XOR EBP,EBP
00405010  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
00405014  8d 54 24 14              LEA EDX,[ESP + 0x14]
00405018  52                       PUSH EDX
00405019  50                       PUSH EAX
0040501a  33 f6                    XOR ESI,ESI
0040501c  e8 0e aa 09 00           CALL 0x0049fa2f
00405021  83 c4 08                 ADD ESP,0x8
00405024  e9 bc 00 00 00           JMP 0x004050e5
00405029  8b d0                    MOV EDX,EAX
0040502b  81 e2 f0 00 00 00        AND EDX,0xf0
00405031  80 fa e0                 CMP DL,0xe0
00405034  75 12                    JNZ 0x00405048
00405036  bb 02 00 00 00           MOV EBX,0x2
0040503b  c7 44 24 24 00 08 00 00  MOV dword ptr [ESP + 0x24],0x800
00405043  83 e0 0f                 AND EAX,0xf
00405046  eb b9                    JMP 0x00405001
00405048  8b c8                    MOV ECX,EAX
0040504a  81 e1 f8 00 00 00        AND ECX,0xf8
00405050  80 f9 f0                 CMP CL,0xf0
00405053  75 12                    JNZ 0x00405067
00405055  bb 03 00 00 00           MOV EBX,0x3
0040505a  c7 44 24 24 00 00 01 00  MOV dword ptr [ESP + 0x24],0x10000
00405062  83 e0 07                 AND EAX,0x7
00405065  eb 9a                    JMP 0x00405001
00405067  8b d0                    MOV EDX,EAX
00405069  81 e2 fc 00 00 00        AND EDX,0xfc
0040506f  80 fa f8                 CMP DL,0xf8
00405072  75 15                    JNZ 0x00405089
00405074  bb 04 00 00 00           MOV EBX,0x4
00405079  c7 44 24 24 00 00 20 00  MOV dword ptr [ESP + 0x24],0x200000
00405081  83 e0 03                 AND EAX,0x3
00405084  e9 78 ff ff ff           JMP 0x00405001
00405089  8b c8                    MOV ECX,EAX
0040508b  81 e1 fe 00 00 00        AND ECX,0xfe
00405091  80 f9 fc                 CMP CL,0xfc
00405094  75 29                    JNZ 0x004050bf
00405096  bb 05 00 00 00           MOV EBX,0x5
0040509b  c7 44 24 24 00 00 00 04  MOV dword ptr [ESP + 0x24],0x4000000
004050a3  83 e0 01                 AND EAX,0x1
004050a6  e9 56 ff ff ff           JMP 0x00405001
004050ab  3b cd                    CMP ECX,EBP
004050ad  75 10                    JNZ 0x004050bf
004050af  89 04 b7                 MOV dword ptr [EDI + ESI*0x4],EAX
004050b2  46                       INC ESI
004050b3  83 f8 0a                 CMP EAX,0xa
004050b6  74 55                    JZ 0x0040510d
004050b8  33 ed                    XOR EBP,EBP
004050ba  e9 45 ff ff ff           JMP 0x00405004
004050bf  89 6c 24 28              MOV dword ptr [ESP + 0x28],EBP
004050c3  e9 48 ff ff ff           JMP 0x00405010
004050c8  89 04 b7                 MOV dword ptr [EDI + ESI*0x4],EAX
004050cb  46                       INC ESI
004050cc  83 f8 0a                 CMP EAX,0xa
004050cf  74 3c                    JZ 0x0040510d
004050d1  8b 4c 24 0c              MOV ECX,dword ptr [ESP + 0xc]
004050d5  85 c9                    TEST ECX,ECX
004050d7  75 26                    JNZ 0x004050ff
004050d9  33 c9                    XOR ECX,ECX
004050db  83 f8 0d                 CMP EAX,0xd
004050de  0f 94 c1                 SETZ CL
004050e1  89 4c 24 0c              MOV dword ptr [ESP + 0xc],ECX
004050e5  3b 74 24 10              CMP ESI,dword ptr [ESP + 0x10]
004050e9  0f 85 43 fe ff ff        JNZ 0x00404f32
004050ef  c7 04 b7 00 00 00 00     MOV dword ptr [EDI + ESI*0x4],0x0
004050f6  8b c6                    MOV EAX,ESI
004050f8  5e                       POP ESI
004050f9  5b                       POP EBX
004050fa  5d                       POP EBP
004050fb  83 c4 10                 ADD ESP,0x10
004050fe  c3                       RET
004050ff  8b 54 24 20              MOV EDX,dword ptr [ESP + 0x20]
00405103  52                       PUSH EDX
00405104  50                       PUSH EAX
00405105  e8 e0 a8 09 00           CALL 0x0049f9ea
0040510a  83 c4 08                 ADD ESP,0x8
0040510d  c7 04 b7 00 00 00 00     MOV dword ptr [EDI + ESI*0x4],0x0
00405114  8b c6                    MOV EAX,ESI
00405116  5e                       POP ESI
00405117  5b                       POP EBX
00405118  5d                       POP EBP
00405119  83 c4 10                 ADD ESP,0x10
0040511c  c3                       RET
