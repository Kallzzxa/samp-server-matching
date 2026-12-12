; FUN_004512c0 @ 0x004512c0, 49 bytes
004512c0  8b 4c 24 08              MOV ECX,dword ptr [ESP + 0x8]
004512c4  56                       PUSH ESI
004512c5  57                       PUSH EDI
004512c6  8b 7c 24 0c              MOV EDI,dword ptr [ESP + 0xc]
004512ca  be 07 00 00 00           MOV ESI,0x7
004512cf  8d 41 1c                 LEA EAX,[ECX + 0x1c]
004512d2  2b f9                    SUB EDI,ECX
004512d4  8b 0c 07                 MOV ECX,dword ptr [EDI + EAX*0x1]
004512d7  8b 10                    MOV EDX,dword ptr [EAX]
004512d9  3b ca                    CMP ECX,EDX
004512db  77 0f                    JA 0x004512ec
004512dd  72 08                    JC 0x004512e7
004512df  4e                       DEC ESI
004512e0  83 e8 04                 SUB EAX,0x4
004512e3  85 f6                    TEST ESI,ESI
004512e5  7d ed                    JGE 0x004512d4
004512e7  5f                       POP EDI
004512e8  32 c0                    XOR AL,AL
004512ea  5e                       POP ESI
004512eb  c3                       RET
004512ec  5f                       POP EDI
004512ed  b0 01                    MOV AL,0x1
004512ef  5e                       POP ESI
004512f0  c3                       RET
