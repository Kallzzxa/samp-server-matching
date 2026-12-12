; FUN_0040d8d0 @ 0x0040d8d0, 206 bytes
0040d8d0  0f b7 41 1c              MOVZX EAX,word ptr [ECX + 0x1c]
0040d8d4  a8 01                    TEST AL,0x1
0040d8d6  74 03                    JZ 0x0040d8db
0040d8d8  33 c0                    XOR EAX,EAX
0040d8da  c3                       RET
0040d8db  a8 04                    TEST AL,0x4
0040d8dd  56                       PUSH ESI
0040d8de  0f 84 9a 00 00 00        JZ 0x0040d97e
0040d8e4  83 fa 04                 CMP EDX,0x4
0040d8e7  8b 01                    MOV EAX,dword ptr [ECX]
0040d8e9  8b 49 04                 MOV ECX,dword ptr [ECX + 0x4]
0040d8ec  7c 14                    JL 0x0040d902
0040d8ee  8b d0                    MOV EDX,EAX
0040d8f0  83 e2 01                 AND EDX,0x1
0040d8f3  33 f6                    XOR ESI,ESI
0040d8f5  3b d0                    CMP EDX,EAX
0040d8f7  75 09                    JNZ 0x0040d902
0040d8f9  3b f1                    CMP ESI,ECX
0040d8fb  75 05                    JNZ 0x0040d902
0040d8fd  83 c0 08                 ADD EAX,0x8
0040d900  5e                       POP ESI
0040d901  c3                       RET
0040d902  85 c9                    TEST ECX,ECX
0040d904  7f 0f                    JG 0x0040d915
0040d906  7c 04                    JL 0x0040d90c
0040d908  85 c0                    TEST EAX,EAX
0040d90a  73 07                    JNC 0x0040d913
0040d90c  f7 d8                    NEG EAX
0040d90e  83 d1 00                 ADC ECX,0x0
0040d911  f7 d9                    NEG ECX
0040d913  85 c9                    TEST ECX,ECX
0040d915  77 4a                    JA 0x0040d961
0040d917  72 05                    JC 0x0040d91e
0040d919  83 f8 7f                 CMP EAX,0x7f
0040d91c  77 07                    JA 0x0040d925
0040d91e  b8 01 00 00 00           MOV EAX,0x1
0040d923  5e                       POP ESI
0040d924  c3                       RET
0040d925  85 c9                    TEST ECX,ECX
0040d927  77 38                    JA 0x0040d961
0040d929  72 07                    JC 0x0040d932
0040d92b  3d ff 7f 00 00           CMP EAX,0x7fff
0040d930  77 07                    JA 0x0040d939
0040d932  b8 02 00 00 00           MOV EAX,0x2
0040d937  5e                       POP ESI
0040d938  c3                       RET
0040d939  85 c9                    TEST ECX,ECX
0040d93b  77 24                    JA 0x0040d961
0040d93d  72 07                    JC 0x0040d946
0040d93f  3d ff ff 7f 00           CMP EAX,0x7fffff
0040d944  77 07                    JA 0x0040d94d
0040d946  b8 03 00 00 00           MOV EAX,0x3
0040d94b  5e                       POP ESI
0040d94c  c3                       RET
0040d94d  85 c9                    TEST ECX,ECX
0040d94f  77 10                    JA 0x0040d961
0040d951  72 07                    JC 0x0040d95a
0040d953  3d ff ff ff 7f           CMP EAX,0x7fffffff
0040d958  77 07                    JA 0x0040d961
0040d95a  b8 04 00 00 00           MOV EAX,0x4
0040d95f  5e                       POP ESI
0040d960  c3                       RET
0040d961  81 f9 ff 7f 00 00        CMP ECX,0x7fff
0040d967  77 0e                    JA 0x0040d977
0040d969  72 05                    JC 0x0040d970
0040d96b  83 f8 ff                 CMP EAX,-0x1
0040d96e  77 07                    JA 0x0040d977
0040d970  b8 05 00 00 00           MOV EAX,0x5
0040d975  5e                       POP ESI
0040d976  c3                       RET
0040d977  b8 06 00 00 00           MOV EAX,0x6
0040d97c  5e                       POP ESI
0040d97d  c3                       RET
0040d97e  a8 08                    TEST AL,0x8
0040d980  74 07                    JZ 0x0040d989
0040d982  b8 07 00 00 00           MOV EAX,0x7
0040d987  5e                       POP ESI
0040d988  c3                       RET
0040d989  f6 c4 40                 TEST AH,0x40
0040d98c  8b 51 18                 MOV EDX,dword ptr [ECX + 0x18]
0040d98f  74 02                    JZ 0x0040d993
0040d991  03 11                    ADD EDX,dword ptr [ECX]
0040d993  d1 e8                    SHR EAX,0x1
0040d995  83 e0 01                 AND EAX,0x1
0040d998  8d 44 50 0c              LEA EAX,[EAX + EDX*0x2 + 0xc]
0040d99c  5e                       POP ESI
0040d99d  c3                       RET
