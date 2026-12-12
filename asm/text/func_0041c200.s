; FUN_0041c200 @ 0x0041c200, 88 bytes
0041c200  55                       PUSH EBP
0041c201  8b 6c 24 14              MOV EBP,dword ptr [ESP + 0x14]
0041c205  56                       PUSH ESI
0041c206  57                       PUSH EDI
0041c207  8b 7b 0c                 MOV EDI,dword ptr [EBX + 0xc]
0041c20a  8b c3                    MOV EAX,EBX
0041c20c  e8 ef 29 ff ff           CALL 0x0040ec00
0041c211  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0041c215  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
0041c219  8b f0                    MOV ESI,EAX
0041c21b  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0041c21f  50                       PUSH EAX
0041c220  6a 32                    PUSH 0x32
0041c222  8b c5                    MOV EAX,EBP
0041c224  e8 c7 d5 ff ff           CALL 0x004197f0
0041c229  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
0041c22d  56                       PUSH ESI
0041c22e  51                       PUSH ECX
0041c22f  55                       PUSH EBP
0041c230  6a 1e                    PUSH 0x1e
0041c232  8b c7                    MOV EAX,EDI
0041c234  e8 97 8b ff ff           CALL 0x00414dd0
0041c239  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
0041c23d  57                       PUSH EDI
0041c23e  8b c6                    MOV EAX,ESI
0041c240  ba 46 00 00 00           MOV EDX,0x46
0041c245  e8 26 8c ff ff           CALL 0x00414e70
0041c24a  83 c4 1c                 ADD ESP,0x1c
0041c24d  8b d3                    MOV EDX,EBX
0041c24f  e8 cc 29 ff ff           CALL 0x0040ec20
0041c254  5f                       POP EDI
0041c255  5e                       POP ESI
0041c256  5d                       POP EBP
0041c257  c3                       RET
