; FUN_004554a0 @ 0x004554a0, 90 bytes
004554a0  8b 54 24 04              MOV EDX,dword ptr [ESP + 0x4]
004554a4  56                       PUSH ESI
004554a5  6a 00                    PUSH 0x0
004554a7  6a 00                    PUSH 0x0
004554a9  83 ec 08                 SUB ESP,0x8
004554ac  8b c4                    MOV EAX,ESP
004554ae  89 10                    MOV dword ptr [EAX],EDX
004554b0  66 8b 54 24 1c           MOV DX,word ptr [ESP + 0x1c]
004554b5  66 89 50 04              MOV word ptr [EAX + 0x4],DX
004554b9  e8 92 e4 ff ff           CALL 0x00453950
004554be  8b d0                    MOV EDX,EAX
004554c0  85 d2                    TEST EDX,EDX
004554c2  74 2f                    JZ 0x004554f3
004554c4  33 c0                    XOR EAX,EAX
004554c6  33 c9                    XOR ECX,ECX
004554c8  8d b2 4c 07 00 00        LEA ESI,[EDX + 0x74c]
004554ce  8b ff                    MOV EDI,EDI
004554d0  66 8b 16                 MOV DX,word ptr [ESI]
004554d3  66 81 fa ff ff           CMP DX,0xffff
004554d8  74 0e                    JZ 0x004554e8
004554da  0f b7 d2                 MOVZX EDX,DX
004554dd  03 c2                    ADD EAX,EDX
004554df  41                       INC ECX
004554e0  83 c6 08                 ADD ESI,0x8
004554e3  83 f9 05                 CMP ECX,0x5
004554e6  7c e8                    JL 0x004554d0
004554e8  85 c9                    TEST ECX,ECX
004554ea  7e 07                    JLE 0x004554f3
004554ec  99                       CDQ
004554ed  f7 f9                    IDIV ECX
004554ef  5e                       POP ESI
004554f0  c2 08 00                 RET 0x8
004554f3  83 c8 ff                 OR EAX,0xffffffff
004554f6  5e                       POP ESI
004554f7  c2 08 00                 RET 0x8
