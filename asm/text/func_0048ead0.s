; FUN_0048ead0 @ 0x0048ead0, 169 bytes
0048ead0  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
0048ead4  83 38 05                 CMP dword ptr [EAX],0x5
0048ead7  56                       PUSH ESI
0048ead8  8b 74 24 08              MOV ESI,dword ptr [ESP + 0x8]
0048eadc  8b 96 8c 00 00 00        MOV EDX,dword ptr [ESI + 0x8c]
0048eae2  73 07                    JNC 0x0048eaeb
0048eae4  b8 05 00 00 00           MOV EAX,0x5
0048eae9  5e                       POP ESI
0048eaea  c3                       RET
0048eaeb  c7 00 05 00 00 00        MOV dword ptr [EAX],0x5
0048eaf1  8a 46 50                 MOV AL,byte ptr [ESI + 0x50]
0048eaf4  b1 05                    MOV CL,0x5
0048eaf6  f6 e9                    IMUL CL
0048eaf8  02 46 4c                 ADD AL,byte ptr [ESI + 0x4c]
0048eafb  b1 09                    MOV CL,0x9
0048eafd  f6 e9                    IMUL CL
0048eaff  8a c8                    MOV CL,AL
0048eb01  02 4e 48                 ADD CL,byte ptr [ESI + 0x48]
0048eb04  81 fa 00 00 40 00        CMP EDX,0x400000
0048eb0a  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
0048eb0e  88 08                    MOV byte ptr [EAX],CL
0048eb10  72 16                    JC 0x0048eb28
0048eb12  81 fa 00 00 f0 ff        CMP EDX,0xfff00000
0048eb18  73 42                    JNC 0x0048eb5c
0048eb1a  81 c2 ff ff 0f 00        ADD EDX,0xfffff
0048eb20  81 e2 00 00 f0 ff        AND EDX,0xfff00000
0048eb26  eb 34                    JMP 0x0048eb5c
0048eb28  b9 0b 00 00 00           MOV ECX,0xb
0048eb2d  8d 49 00                 LEA ECX,[ECX]
0048eb30  be 02 00 00 00           MOV ESI,0x2
0048eb35  d3 e6                    SHL ESI,CL
0048eb37  3b d6                    CMP EDX,ESI
0048eb39  76 13                    JBE 0x0048eb4e
0048eb3b  be 03 00 00 00           MOV ESI,0x3
0048eb40  d3 e6                    SHL ESI,CL
0048eb42  3b d6                    CMP EDX,ESI
0048eb44  76 0f                    JBE 0x0048eb55
0048eb46  41                       INC ECX
0048eb47  83 f9 1e                 CMP ECX,0x1e
0048eb4a  76 e4                    JBE 0x0048eb30
0048eb4c  eb 0e                    JMP 0x0048eb5c
0048eb4e  ba 02 00 00 00           MOV EDX,0x2
0048eb53  eb 05                    JMP 0x0048eb5a
0048eb55  ba 03 00 00 00           MOV EDX,0x3
0048eb5a  d3 e2                    SHL EDX,CL
0048eb5c  8b ca                    MOV ECX,EDX
0048eb5e  c1 e9 08                 SHR ECX,0x8
0048eb61  88 48 02                 MOV byte ptr [EAX + 0x2],CL
0048eb64  8b ca                    MOV ECX,EDX
0048eb66  88 50 01                 MOV byte ptr [EAX + 0x1],DL
0048eb69  c1 e9 10                 SHR ECX,0x10
0048eb6c  c1 ea 18                 SHR EDX,0x18
0048eb6f  88 48 03                 MOV byte ptr [EAX + 0x3],CL
0048eb72  88 50 04                 MOV byte ptr [EAX + 0x4],DL
0048eb75  33 c0                    XOR EAX,EAX
0048eb77  5e                       POP ESI
0048eb78  c3                       RET
