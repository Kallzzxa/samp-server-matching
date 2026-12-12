; __flush @ 0x0049f1d4, 93 bytes
0049f1d4  53                       PUSH EBX
0049f1d5  56                       PUSH ESI
0049f1d6  8b 74 24 0c              MOV ESI,dword ptr [ESP + 0xc]
0049f1da  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
0049f1dd  8b c8                    MOV ECX,EAX
0049f1df  80 e1 03                 AND CL,0x3
0049f1e2  33 db                    XOR EBX,EBX
0049f1e4  80 f9 02                 CMP CL,0x2
0049f1e7  75 3a                    JNZ 0x0049f223
0049f1e9  66 a9 08 01              TEST AX,0x108
0049f1ed  74 34                    JZ 0x0049f223
0049f1ef  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
0049f1f2  57                       PUSH EDI
0049f1f3  8b 3e                    MOV EDI,dword ptr [ESI]
0049f1f5  2b f8                    SUB EDI,EAX
0049f1f7  85 ff                    TEST EDI,EDI
0049f1f9  7e 27                    JLE 0x0049f222
0049f1fb  57                       PUSH EDI
0049f1fc  50                       PUSH EAX
0049f1fd  ff 76 10                 PUSH dword ptr [ESI + 0x10]
0049f200  e8 b0 45 00 00           CALL 0x004a37b5
0049f205  83 c4 0c                 ADD ESP,0xc
0049f208  3b c7                    CMP EAX,EDI
0049f20a  75 0f                    JNZ 0x0049f21b
0049f20c  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
0049f20f  84 c0                    TEST AL,AL
0049f211  79 0f                    JNS 0x0049f222
0049f213  83 e0 fd                 AND EAX,0xfffffffd
0049f216  89 46 0c                 MOV dword ptr [ESI + 0xc],EAX
0049f219  eb 07                    JMP 0x0049f222
0049f21b  83 4e 0c 20              OR dword ptr [ESI + 0xc],0x20
0049f21f  83 cb ff                 OR EBX,0xffffffff
0049f222  5f                       POP EDI
0049f223  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
0049f226  83 66 04 00              AND dword ptr [ESI + 0x4],0x0
0049f22a  89 06                    MOV dword ptr [ESI],EAX
0049f22c  5e                       POP ESI
0049f22d  8b c3                    MOV EAX,EBX
0049f22f  5b                       POP EBX
0049f230  c3                       RET
