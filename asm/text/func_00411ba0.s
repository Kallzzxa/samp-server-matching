; FUN_00411ba0 @ 0x00411ba0, 294 bytes
00411ba0  83 ec 34                 SUB ESP,0x34
00411ba3  53                       PUSH EBX
00411ba4  55                       PUSH EBP
00411ba5  56                       PUSH ESI
00411ba6  57                       PUSH EDI
00411ba7  8b f0                    MOV ESI,EAX
00411ba9  b9 0c 00 00 00           MOV ECX,0xc
00411bae  8d 7c 24 14              LEA EDI,[ESP + 0x14]
00411bb2  f3 a5                    MOVSD.REP ES:EDI,ESI
00411bb4  8d 74 24 14              LEA ESI,[ESP + 0x14]
00411bb8  e8 d3 5e ff ff           CALL 0x00407a90
00411bbd  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
00411bc1  33 db                    XOR EBX,EBX
00411bc3  3d b3 07 00 00           CMP EAX,0x7b3
00411bc8  7c 20                    JL 0x00411bea
00411bca  3d f6 07 00 00           CMP EAX,0x7f6
00411bcf  7d 19                    JGE 0x00411bea
00411bd1  dd 44 24 34              FLD double ptr [ESP + 0x34]
00411bd5  dc 05 f8 26 4b 00        FADD double ptr [0x004b26f8]
00411bdb  e8 60 e9 08 00           CALL 0x004a0540
00411be0  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
00411be4  db 44 24 10              FILD dword ptr [ESP + 0x10]
00411be8  eb 23                    JMP 0x00411c0d
00411bea  dd 05 f0 26 4b 00        FLD double ptr [0x004b26f0]
00411bf0  b8 01 00 00 00           MOV EAX,0x1
00411bf5  c7 44 24 1c d0 07 00 00  MOV dword ptr [ESP + 0x1c],0x7d0
00411bfd  89 44 24 20              MOV dword ptr [ESP + 0x20],EAX
00411c01  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
00411c05  89 5c 24 28              MOV dword ptr [ESP + 0x28],EBX
00411c09  89 5c 24 2c              MOV dword ptr [ESP + 0x2c],EBX
00411c0d  8d 74 24 14              LEA ESI,[ESP + 0x14]
00411c11  dd 5c 24 34              FSTP double ptr [ESP + 0x34]
00411c15  89 5c 24 30              MOV dword ptr [ESP + 0x30],EBX
00411c19  88 5c 24 3e              MOV byte ptr [ESP + 0x3e],BL
00411c1d  e8 8e 5a ff ff           CALL 0x004076b0
00411c22  8b 7c 24 18              MOV EDI,dword ptr [ESP + 0x18]
00411c26  8b 6c 24 14              MOV EBP,dword ptr [ESP + 0x14]
00411c2a  53                       PUSH EBX
00411c2b  68 e8 03 00 00           PUSH 0x3e8
00411c30  57                       PUSH EDI
00411c31  55                       PUSH EBP
00411c32  e8 d9 f0 08 00           CALL 0x004a0d10
00411c37  2d 40 69 a3 18           SUB EAX,0x18a36940
00411c3c  6a 02                    PUSH 0x2
00411c3e  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
00411c42  e8 c9 61 ff ff           CALL 0x00407e10
00411c47  50                       PUSH EAX
00411c48  e8 03 62 ff ff           CALL 0x00407e50
00411c4d  8d 44 24 18              LEA EAX,[ESP + 0x18]
00411c51  50                       PUSH EAX
00411c52  e8 36 ef 08 00           CALL 0x004a0b8d
00411c57  db 00                    FILD dword ptr [EAX]
00411c59  8b 48 14                 MOV ECX,dword ptr [EAX + 0x14]
00411c5c  8b 50 10                 MOV EDX,dword ptr [EAX + 0x10]
00411c5f  81 c1 6c 07 00 00        ADD ECX,0x76c
00411c65  dd 5c 24 40              FSTP double ptr [ESP + 0x40]
00411c69  89 4c 24 28              MOV dword ptr [ESP + 0x28],ECX
00411c6d  8b 48 0c                 MOV ECX,dword ptr [EAX + 0xc]
00411c70  42                       INC EDX
00411c71  89 54 24 2c              MOV dword ptr [ESP + 0x2c],EDX
00411c75  8b 50 08                 MOV EDX,dword ptr [EAX + 0x8]
00411c78  89 4c 24 30              MOV dword ptr [ESP + 0x30],ECX
00411c7c  8b 48 04                 MOV ECX,dword ptr [EAX + 0x4]
00411c7f  6a 02                    PUSH 0x2
00411c81  89 54 24 38              MOV dword ptr [ESP + 0x38],EDX
00411c85  89 4c 24 3c              MOV dword ptr [ESP + 0x3c],ECX
00411c89  e8 82 61 ff ff           CALL 0x00407e10
00411c8e  50                       PUSH EAX
00411c8f  e8 fc 61 ff ff           CALL 0x00407e90
00411c94  83 c4 14                 ADD ESP,0x14
00411c97  8d 74 24 14              LEA ESI,[ESP + 0x14]
00411c9b  c6 44 24 3c 01           MOV byte ptr [ESP + 0x3c],0x1
00411ca0  c6 44 24 3d 01           MOV byte ptr [ESP + 0x3d],0x1
00411ca5  88 5c 24 3e              MOV byte ptr [ESP + 0x3e],BL
00411ca9  88 5c 24 3f              MOV byte ptr [ESP + 0x3f],BL
00411cad  e8 fe 59 ff ff           CALL 0x004076b0
00411cb2  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00411cb6  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
00411cba  2b c5                    SUB EAX,EBP
00411cbc  1b d7                    SBB EDX,EDI
00411cbe  5f                       POP EDI
00411cbf  5e                       POP ESI
00411cc0  5d                       POP EBP
00411cc1  5b                       POP EBX
00411cc2  83 c4 34                 ADD ESP,0x34
00411cc5  c3                       RET
