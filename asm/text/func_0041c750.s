; FUN_0041c750 @ 0x0041c750, 339 bytes
0041c750  51                       PUSH ECX
0041c751  56                       PUSH ESI
0041c752  8b 74 24 0c              MOV ESI,dword ptr [ESP + 0xc]
0041c756  57                       PUSH EDI
0041c757  8b f8                    MOV EDI,EAX
0041c759  8b 46 30                 MOV EAX,dword ptr [ESI + 0x30]
0041c75c  85 c0                    TEST EAX,EAX
0041c75e  0f 85 3b 01 00 00        JNZ 0x0041c89f
0041c764  8b c7                    MOV EAX,EDI
0041c766  e8 95 23 ff ff           CALL 0x0040eb00
0041c76b  8b 46 28                 MOV EAX,dword ptr [ESI + 0x28]
0041c76e  85 c0                    TEST EAX,EAX
0041c770  0f 84 29 01 00 00        JZ 0x0041c89f
0041c776  8b 4f 48                 MOV ECX,dword ptr [EDI + 0x48]
0041c779  41                       INC ECX
0041c77a  53                       PUSH EBX
0041c77b  55                       PUSH EBP
0041c77c  8b e9                    MOV EBP,ECX
0041c77e  89 4f 48                 MOV dword ptr [EDI + 0x48],ECX
0041c781  89 6e 30                 MOV dword ptr [ESI + 0x30],EBP
0041c784  e8 97 ff ff ff           CALL 0x0041c720
0041c789  8b d8                    MOV EBX,EAX
0041c78b  85 db                    TEST EBX,EBX
0041c78d  0f 84 0a 01 00 00        JZ 0x0041c89d
0041c793  8b 4e 28                 MOV ECX,dword ptr [ESI + 0x28]
0041c796  8d 44 24 10              LEA EAX,[ESP + 0x10]
0041c79a  50                       PUSH EAX
0041c79b  51                       PUSH ECX
0041c79c  e8 3f 1f ff ff           CALL 0x0040e6e0
0041c7a1  83 c4 08                 ADD ESP,0x8
0041c7a4  85 c0                    TEST EAX,EAX
0041c7a6  74 32                    JZ 0x0041c7da
0041c7a8  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
0041c7ac  53                       PUSH EBX
0041c7ad  8b c5                    MOV EAX,EBP
0041c7af  ba 07 00 00 00           MOV EDX,0x7
0041c7b4  e8 b7 86 ff ff           CALL 0x00414e70
0041c7b9  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0041c7bd  83 c4 04                 ADD ESP,0x4
0041c7c0  85 c0                    TEST EAX,EAX
0041c7c2  75 49                    JNZ 0x0041c80d
0041c7c4  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
0041c7c8  53                       PUSH EBX
0041c7c9  33 c9                    XOR ECX,ECX
0041c7cb  ba 01 00 00 00           MOV EDX,0x1
0041c7d0  e8 9b 86 ff ff           CALL 0x00414e70
0041c7d5  83 c4 04                 ADD ESP,0x4
0041c7d8  eb 33                    JMP 0x0041c80d
0041c7da  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
0041c7de  8b 42 28                 MOV EAX,dword ptr [EDX + 0x28]
0041c7e1  8b f5                    MOV ESI,EBP
0041c7e3  e8 d8 95 ff ff           CALL 0x00415dc0
0041c7e8  53                       PUSH EBX
0041c7e9  8b c5                    MOV EAX,EBP
0041c7eb  b9 15 00 00 00           MOV ECX,0x15
0041c7f0  e8 5b 86 ff ff           CALL 0x00414e50
0041c7f5  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
0041c7f9  53                       PUSH EBX
0041c7fa  8b cd                    MOV ECX,EBP
0041c7fc  ba 73 00 00 00           MOV EDX,0x73
0041c801  e8 6a 86 ff ff           CALL 0x00414e70
0041c806  8b 74 24 20              MOV ESI,dword ptr [ESP + 0x20]
0041c80a  83 c4 08                 ADD ESP,0x8
0041c80d  8b 46 2c                 MOV EAX,dword ptr [ESI + 0x2c]
0041c810  85 c0                    TEST EAX,EAX
0041c812  0f 84 85 00 00 00        JZ 0x0041c89d
0041c818  8b 77 48                 MOV ESI,dword ptr [EDI + 0x48]
0041c81b  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0041c81f  46                       INC ESI
0041c820  89 77 48                 MOV dword ptr [EDI + 0x48],ESI
0041c823  89 70 34                 MOV dword ptr [EAX + 0x34],ESI
0041c826  ff 47 48                 INC dword ptr [EDI + 0x48]
0041c829  8b 40 2c                 MOV EAX,dword ptr [EAX + 0x2c]
0041c82c  e8 8f 95 ff ff           CALL 0x00415dc0
0041c831  53                       PUSH EBX
0041c832  8b c6                    MOV EAX,ESI
0041c834  b9 15 00 00 00           MOV ECX,0x15
0041c839  e8 12 86 ff ff           CALL 0x00414e50
0041c83e  53                       PUSH EBX
0041c83f  8b c6                    MOV EAX,ESI
0041c841  b9 71 00 00 00           MOV ECX,0x71
0041c846  e8 05 86 ff ff           CALL 0x00414e50
0041c84b  8b f8                    MOV EDI,EAX
0041c84d  53                       PUSH EBX
0041c84e  8b c6                    MOV EAX,ESI
0041c850  33 c9                    XOR ECX,ECX
0041c852  ba 07 00 00 00           MOV EDX,0x7
0041c857  e8 14 86 ff ff           CALL 0x00414e70
0041c85c  57                       PUSH EDI
0041c85d  8b cb                    MOV ECX,EBX
0041c85f  e8 1c 0e ff ff           CALL 0x0040d680
0041c864  8d 7e 01                 LEA EDI,[ESI + 0x1]
0041c867  57                       PUSH EDI
0041c868  56                       PUSH ESI
0041c869  55                       PUSH EBP
0041c86a  6a 56                    PUSH 0x56
0041c86c  8b c3                    MOV EAX,EBX
0041c86e  e8 5d 85 ff ff           CALL 0x00414dd0
0041c873  53                       PUSH EBX
0041c874  8b c5                    MOV EAX,EBP
0041c876  b9 71 00 00 00           MOV ECX,0x71
0041c87b  e8 d0 85 ff ff           CALL 0x00414e50
0041c880  8b f0                    MOV ESI,EAX
0041c882  53                       PUSH EBX
0041c883  8b c7                    MOV EAX,EDI
0041c885  83 c9 ff                 OR ECX,0xffffffff
0041c888  ba 07 00 00 00           MOV EDX,0x7
0041c88d  e8 de 85 ff ff           CALL 0x00414e70
0041c892  56                       PUSH ESI
0041c893  8b cb                    MOV ECX,EBX
0041c895  e8 e6 0d ff ff           CALL 0x0040d680
0041c89a  83 c4 2c                 ADD ESP,0x2c
0041c89d  5d                       POP EBP
0041c89e  5b                       POP EBX
0041c89f  5f                       POP EDI
0041c8a0  5e                       POP ESI
0041c8a1  59                       POP ECX
0041c8a2  c3                       RET
