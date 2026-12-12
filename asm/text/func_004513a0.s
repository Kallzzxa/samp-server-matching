; FUN_004513a0 @ 0x004513a0, 49 bytes
004513a0  8b 4c 24 08              MOV ECX,dword ptr [ESP + 0x8]
004513a4  56                       PUSH ESI
004513a5  57                       PUSH EDI
004513a6  8b 7c 24 0c              MOV EDI,dword ptr [ESP + 0xc]
004513aa  be 0f 00 00 00           MOV ESI,0xf
004513af  8d 41 3c                 LEA EAX,[ECX + 0x3c]
004513b2  2b f9                    SUB EDI,ECX
004513b4  8b 0c 07                 MOV ECX,dword ptr [EDI + EAX*0x1]
004513b7  8b 10                    MOV EDX,dword ptr [EAX]
004513b9  3b ca                    CMP ECX,EDX
004513bb  77 0f                    JA 0x004513cc
004513bd  72 08                    JC 0x004513c7
004513bf  4e                       DEC ESI
004513c0  83 e8 04                 SUB EAX,0x4
004513c3  85 f6                    TEST ESI,ESI
004513c5  7d ed                    JGE 0x004513b4
004513c7  5f                       POP EDI
004513c8  32 c0                    XOR AL,AL
004513ca  5e                       POP ESI
004513cb  c3                       RET
004513cc  5f                       POP EDI
004513cd  b0 01                    MOV AL,0x1
004513cf  5e                       POP ESI
004513d0  c3                       RET
