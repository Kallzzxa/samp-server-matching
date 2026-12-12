; FUN_00404be0 @ 0x00404be0, 126 bytes
00404be0  a1 60 d0 4e 00           MOV EAX,[0x004ed060]
00404be5  83 ec 10                 SUB ESP,0x10
00404be8  85 c0                    TEST EAX,EAX
00404bea  55                       PUSH EBP
00404beb  8b 6c 24 20              MOV EBP,dword ptr [ESP + 0x20]
00404bef  7c 5e                    JL 0x00404c4f
00404bf1  57                       PUSH EDI
00404bf2  b8 10 00 00 00           MOV EAX,0x10
00404bf7  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
00404bfb  50                       PUSH EAX
00404bfc  33 c9                    XOR ECX,ECX
00404bfe  8d 7c 24 0c              LEA EDI,[ESP + 0xc]
00404c02  66 c7 44 24 0c 02 00     MOV word ptr [ESP + 0xc],0x2
00404c09  e8 92 a5 09 00           CALL 0x0049f1a0
00404c0e  85 f6                    TEST ESI,ESI
00404c10  66 89 44 24 0a           MOV word ptr [ESP + 0xa],AX
00404c15  5f                       POP EDI
00404c16  75 09                    JNZ 0x00404c21
00404c18  6a ff                    PUSH -0x1
00404c1a  e8 7b a5 09 00           CALL 0x0049f19a
00404c1f  eb 0b                    JMP 0x00404c2c
00404c21  53                       PUSH EBX
00404c22  33 db                    XOR EBX,EBX
00404c24  8b c6                    MOV EAX,ESI
00404c26  e8 65 ff ff ff           CALL 0x00404b90
00404c2b  5b                       POP EBX
00404c2c  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
00404c30  6a 10                    PUSH 0x10
00404c32  8d 4c 24 08              LEA ECX,[ESP + 0x8]
00404c36  51                       PUSH ECX
00404c37  6a 00                    PUSH 0x0
00404c39  55                       PUSH EBP
00404c3a  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
00404c3e  a1 60 d0 4e 00           MOV EAX,[0x004ed060]
00404c43  52                       PUSH EDX
00404c44  50                       PUSH EAX
00404c45  e8 4a a5 09 00           CALL 0x0049f194
00404c4a  83 f8 ff                 CMP EAX,-0x1
00404c4d  75 08                    JNZ 0x00404c57
00404c4f  83 c8 ff                 OR EAX,0xffffffff
00404c52  5d                       POP EBP
00404c53  83 c4 10                 ADD ESP,0x10
00404c56  c3                       RET
00404c57  8b c5                    MOV EAX,EBP
00404c59  5d                       POP EBP
00404c5a  83 c4 10                 ADD ESP,0x10
00404c5d  c3                       RET
