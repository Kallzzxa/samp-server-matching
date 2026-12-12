; __ungetc_lk @ 0x0049f97e, 108 bytes
0049f97e  53                       PUSH EBX
0049f97f  8b 5c 24 08              MOV EBX,dword ptr [ESP + 0x8]
0049f983  83 fb ff                 CMP EBX,-0x1
0049f986  56                       PUSH ESI
0049f987  74 41                    JZ 0x0049f9ca
0049f989  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
0049f98d  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
0049f990  a8 01                    TEST AL,0x1
0049f992  75 08                    JNZ 0x0049f99c
0049f994  84 c0                    TEST AL,AL
0049f996  79 32                    JNS 0x0049f9ca
0049f998  a8 02                    TEST AL,0x2
0049f99a  75 2e                    JNZ 0x0049f9ca
0049f99c  83 7e 08 00              CMP dword ptr [ESI + 0x8],0x0
0049f9a0  75 07                    JNZ 0x0049f9a9
0049f9a2  56                       PUSH ESI
0049f9a3  e8 ab 60 00 00           CALL 0x004a5a53
0049f9a8  59                       POP ECX
0049f9a9  8b 06                    MOV EAX,dword ptr [ESI]
0049f9ab  3b 46 08                 CMP EAX,dword ptr [ESI + 0x8]
0049f9ae  75 09                    JNZ 0x0049f9b9
0049f9b0  83 7e 04 00              CMP dword ptr [ESI + 0x4],0x0
0049f9b4  75 14                    JNZ 0x0049f9ca
0049f9b6  40                       INC EAX
0049f9b7  89 06                    MOV dword ptr [ESI],EAX
0049f9b9  ff 0e                    DEC dword ptr [ESI]
0049f9bb  f6 46 0c 40              TEST byte ptr [ESI + 0xc],0x40
0049f9bf  8b 06                    MOV EAX,dword ptr [ESI]
0049f9c1  74 0d                    JZ 0x0049f9d0
0049f9c3  38 18                    CMP byte ptr [EAX],BL
0049f9c5  74 0b                    JZ 0x0049f9d2
0049f9c7  40                       INC EAX
0049f9c8  89 06                    MOV dword ptr [ESI],EAX
0049f9ca  83 c8 ff                 OR EAX,0xffffffff
0049f9cd  5e                       POP ESI
0049f9ce  5b                       POP EBX
0049f9cf  c3                       RET
0049f9d0  88 18                    MOV byte ptr [EAX],BL
0049f9d2  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
0049f9d5  ff 46 04                 INC dword ptr [ESI + 0x4]
0049f9d8  83 e0 ef                 AND EAX,0xffffffef
0049f9db  83 c8 01                 OR EAX,0x1
0049f9de  89 46 0c                 MOV dword ptr [ESI + 0xc],EAX
0049f9e1  8b c3                    MOV EAX,EBX
0049f9e3  25 ff 00 00 00           AND EAX,0xff
0049f9e8  eb e3                    JMP 0x0049f9cd
