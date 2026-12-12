; FUN_0048bf20 @ 0x0048bf20, 88 bytes
0048bf20  0f b7 17                 MOVZX EDX,word ptr [EDI]
0048bf23  53                       PUSH EBX
0048bf24  8b 5c 24 08              MOV EBX,dword ptr [ESP + 0x8]
0048bf28  56                       PUSH ESI
0048bf29  8b 30                    MOV ESI,dword ptr [EAX]
0048bf2b  8b ce                    MOV ECX,ESI
0048bf2d  c1 e9 0b                 SHR ECX,0xb
0048bf30  0f af ca                 IMUL ECX,EDX
0048bf33  85 db                    TEST EBX,EBX
0048bf35  75 10                    JNZ 0x0048bf47
0048bf37  89 08                    MOV dword ptr [EAX],ECX
0048bf39  b9 00 08 00 00           MOV ECX,0x800
0048bf3e  2b ca                    SUB ECX,EDX
0048bf40  c1 e9 05                 SHR ECX,0x5
0048bf43  03 d1                    ADD EDX,ECX
0048bf45  eb 17                    JMP 0x0048bf5e
0048bf47  01 48 08                 ADD dword ptr [EAX + 0x8],ECX
0048bf4a  8b 58 0c                 MOV EBX,dword ptr [EAX + 0xc]
0048bf4d  83 d3 00                 ADC EBX,0x0
0048bf50  2b f1                    SUB ESI,ECX
0048bf52  8b ca                    MOV ECX,EDX
0048bf54  c1 e9 05                 SHR ECX,0x5
0048bf57  89 58 0c                 MOV dword ptr [EAX + 0xc],EBX
0048bf5a  89 30                    MOV dword ptr [EAX],ESI
0048bf5c  2b d1                    SUB EDX,ECX
0048bf5e  66 89 17                 MOV word ptr [EDI],DX
0048bf61  8b 08                    MOV ECX,dword ptr [EAX]
0048bf63  81 f9 00 00 00 01        CMP ECX,0x1000000
0048bf69  5e                       POP ESI
0048bf6a  5b                       POP EBX
0048bf6b  73 0a                    JNC 0x0048bf77
0048bf6d  c1 e1 08                 SHL ECX,0x8
0048bf70  89 08                    MOV dword ptr [EAX],ECX
0048bf72  e9 99 fe ff ff           JMP 0x0048be10
0048bf77  c3                       RET
