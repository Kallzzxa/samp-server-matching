; FUN_0044ea80 @ 0x0044ea80, 112 bytes
0044ea80  6a ff                    PUSH -0x1
0044ea82  68 08 0d 4b 00           PUSH 0x4b0d08
0044ea87  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
0044ea8d  50                       PUSH EAX
0044ea8e  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
0044ea95  83 ec 08                 SUB ESP,0x8
0044ea98  56                       PUSH ESI
0044ea99  8b f1                    MOV ESI,ECX
0044ea9b  57                       PUSH EDI
0044ea9c  89 74 24 0c              MOV dword ptr [ESP + 0xc],ESI
0044eaa0  e8 6b ff ff ff           CALL 0x0044ea10
0044eaa5  6a 40                    PUSH 0x40
0044eaa7  8b ce                    MOV ECX,ESI
0044eaa9  c7 44 24 1c 00 00 00 00  MOV dword ptr [ESP + 0x1c],0x0
0044eab1  e8 8a ff ff ff           CALL 0x0044ea40
0044eab6  bf 40 00 00 00           MOV EDI,0x40
0044eabb  eb 03                    JMP 0x0044eac0
0044eabd  8d 49 00                 ; alignment pad
0044eac0  6a 40                    PUSH 0x40
0044eac2  e8 2a 28 05 00           CALL 0x004a12f1
0044eac7  89 44 24 0c              MOV dword ptr [ESP + 0xc],EAX
0044eacb  83 c4 04                 ADD ESP,0x4
0044eace  8d 44 24 08              LEA EAX,[ESP + 0x8]
0044ead2  50                       PUSH EAX
0044ead3  8b ce                    MOV ECX,ESI
0044ead5  e8 c6 f7 ff ff           CALL 0x0044e2a0
0044eada  4f                       DEC EDI
0044eadb  75 e3                    JNZ 0x0044eac0
0044eadd  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
0044eae1  5f                       POP EDI
0044eae2  8b c6                    MOV EAX,ESI
0044eae4  5e                       POP ESI
0044eae5  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
0044eaec  83 c4 14                 ADD ESP,0x14
0044eaef  c3                       RET
