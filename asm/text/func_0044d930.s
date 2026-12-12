; FUN_0044d930 @ 0x0044d930, 127 bytes
0044d930  53                       PUSH EBX
0044d931  8b d9                    MOV EBX,ECX
0044d933  8a 4c 24 10              MOV CL,byte ptr [ESP + 0x10]
0044d937  56                       PUSH ESI
0044d938  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
0044d93c  33 d2                    XOR EDX,EDX
0044d93e  3a ca                    CMP CL,DL
0044d940  8d 04 f5 00 00 00 00     LEA EAX,[ESI*0x8 + 0x0]
0044d947  89 03                    MOV dword ptr [EBX],EAX
0044d949  89 53 08                 MOV dword ptr [EBX + 0x8],EDX
0044d94c  88 4b 10                 MOV byte ptr [EBX + 0x10],CL
0044d94f  89 43 04                 MOV dword ptr [EBX + 0x4],EAX
0044d952  74 4d                    JZ 0x0044d9a1
0044d954  3b f2                    CMP ESI,EDX
0044d956  76 3f                    JBE 0x0044d997
0044d958  81 fe 00 01 00 00        CMP ESI,0x100
0044d95e  73 0c                    JNC 0x0044d96c
0044d960  8d 43 11                 LEA EAX,[EBX + 0x11]
0044d963  c7 43 04 00 08 00 00     MOV dword ptr [EBX + 0x4],0x800
0044d96a  eb 09                    JMP 0x0044d975
0044d96c  56                       PUSH ESI
0044d96d  e8 e2 1c 05 00           CALL 0x0049f654
0044d972  83 c4 04                 ADD ESP,0x4
0044d975  8b ce                    MOV ECX,ESI
0044d977  8b 74 24 0c              MOV ESI,dword ptr [ESP + 0xc]
0044d97b  57                       PUSH EDI
0044d97c  8b d1                    MOV EDX,ECX
0044d97e  c1 e9 02                 SHR ECX,0x2
0044d981  89 43 0c                 MOV dword ptr [EBX + 0xc],EAX
0044d984  8b f8                    MOV EDI,EAX
0044d986  f3 a5                    MOVSD.REP ES:EDI,ESI
0044d988  8b ca                    MOV ECX,EDX
0044d98a  83 e1 03                 AND ECX,0x3
0044d98d  f3 a4                    MOVSB.REP ES:EDI,ESI
0044d98f  5f                       POP EDI
0044d990  5e                       POP ESI
0044d991  8b c3                    MOV EAX,EBX
0044d993  5b                       POP EBX
0044d994  c2 0c 00                 RET 0xc
0044d997  5e                       POP ESI
0044d998  89 53 0c                 MOV dword ptr [EBX + 0xc],EDX
0044d99b  8b c3                    MOV EAX,EBX
0044d99d  5b                       POP EBX
0044d99e  c2 0c 00                 RET 0xc
0044d9a1  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
0044d9a5  89 43 0c                 MOV dword ptr [EBX + 0xc],EAX
0044d9a8  5e                       POP ESI
0044d9a9  8b c3                    MOV EAX,EBX
0044d9ab  5b                       POP EBX
0044d9ac  c2 0c 00                 RET 0xc
