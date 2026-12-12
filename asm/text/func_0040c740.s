; FUN_0040c740 @ 0x0040c740, 64 bytes
0040c740  0f b7 4f 18              MOVZX ECX,word ptr [EDI + 0x18]
0040c744  b8 67 66 66 66           MOV EAX,0x66666667
0040c749  f7 e9                    IMUL ECX
0040c74b  d1 fa                    SAR EDX,0x1
0040c74d  8b c2                    MOV EAX,EDX
0040c74f  c1 e8 1f                 SHR EAX,0x1f
0040c752  56                       PUSH ESI
0040c753  8d 74 02 01              LEA ESI,[EDX + EAX*0x1 + 0x1]
0040c757  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
0040c75b  83 c0 fe                 ADD EAX,-0x2
0040c75e  33 d2                    XOR EDX,EDX
0040c760  f7 f6                    DIV ESI
0040c762  8b c8                    MOV ECX,EAX
0040c764  a1 04 a2 4c 00           MOV EAX,[0x004ca204]
0040c769  0f af ce                 IMUL ECX,ESI
0040c76c  0f b7 77 16              MOVZX ESI,word ptr [EDI + 0x16]
0040c770  99                       CDQ
0040c771  f7 fe                    IDIV ESI
0040c773  83 c1 02                 ADD ECX,0x2
0040c776  5e                       POP ESI
0040c777  40                       INC EAX
0040c778  3b c8                    CMP ECX,EAX
0040c77a  75 01                    JNZ 0x0040c77d
0040c77c  41                       INC ECX
0040c77d  8b c1                    MOV EAX,ECX
0040c77f  c3                       RET
