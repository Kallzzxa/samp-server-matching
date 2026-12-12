; __ShrMan @ 0x004ad59f, 123 bytes
004ad59f  55                       PUSH EBP
004ad5a0  8b ec                    MOV EBP,ESP
004ad5a2  83 ec 0c                 SUB ESP,0xc
004ad5a5  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
004ad5a8  53                       PUSH EBX
004ad5a9  56                       PUSH ESI
004ad5aa  57                       PUSH EDI
004ad5ab  6a 20                    PUSH 0x20
004ad5ad  5e                       POP ESI
004ad5ae  99                       CDQ
004ad5af  8b ce                    MOV ECX,ESI
004ad5b1  f7 f9                    IDIV ECX
004ad5b3  8b 5d 08                 MOV EBX,dword ptr [EBP + 0x8]
004ad5b6  83 cf ff                 OR EDI,0xffffffff
004ad5b9  89 75 0c                 MOV dword ptr [EBP + 0xc],ESI
004ad5bc  8b ca                    MOV ECX,EDX
004ad5be  d3 e7                    SHL EDI,CL
004ad5c0  89 45 f8                 MOV dword ptr [EBP + -0x8],EAX
004ad5c3  33 c0                    XOR EAX,EAX
004ad5c5  29 55 0c                 SUB dword ptr [EBP + 0xc],EDX
004ad5c8  f7 d7                    NOT EDI
004ad5ca  89 45 fc                 MOV dword ptr [EBP + -0x4],EAX
004ad5cd  8b 34 83                 MOV ESI,dword ptr [EBX + EAX*0x4]
004ad5d0  8b ce                    MOV ECX,ESI
004ad5d2  23 cf                    AND ECX,EDI
004ad5d4  89 4d f4                 MOV dword ptr [EBP + -0xc],ECX
004ad5d7  8b ca                    MOV ECX,EDX
004ad5d9  d3 ee                    SHR ESI,CL
004ad5db  8b 4d 0c                 MOV ECX,dword ptr [EBP + 0xc]
004ad5de  0b 75 fc                 OR ESI,dword ptr [EBP + -0x4]
004ad5e1  89 34 83                 MOV dword ptr [EBX + EAX*0x4],ESI
004ad5e4  8b 75 f4                 MOV ESI,dword ptr [EBP + -0xc]
004ad5e7  d3 e6                    SHL ESI,CL
004ad5e9  40                       INC EAX
004ad5ea  83 f8 03                 CMP EAX,0x3
004ad5ed  89 75 fc                 MOV dword ptr [EBP + -0x4],ESI
004ad5f0  7c db                    JL 0x004ad5cd
004ad5f2  6a 02                    PUSH 0x2
004ad5f4  58                       POP EAX
004ad5f5  8b c8                    MOV ECX,EAX
004ad5f7  2b 4d f8                 SUB ECX,dword ptr [EBP + -0x8]
004ad5fa  8d 0c 8b                 LEA ECX,[EBX + ECX*0x4]
004ad5fd  3b 45 f8                 CMP EAX,dword ptr [EBP + -0x8]
004ad600  7c 07                    JL 0x004ad609
004ad602  8b 11                    MOV EDX,dword ptr [ECX]
004ad604  89 14 83                 MOV dword ptr [EBX + EAX*0x4],EDX
004ad607  eb 04                    JMP 0x004ad60d
004ad609  83 24 83 00              AND dword ptr [EBX + EAX*0x4],0x0
004ad60d  48                       DEC EAX
004ad60e  83 e9 04                 SUB ECX,0x4
004ad611  85 c0                    TEST EAX,EAX
004ad613  7d e8                    JGE 0x004ad5fd
004ad615  5f                       POP EDI
004ad616  5e                       POP ESI
004ad617  5b                       POP EBX
004ad618  c9                       LEAVE
004ad619  c3                       RET
