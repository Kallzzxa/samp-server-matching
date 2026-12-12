; _memset @ 0x004aa190, 96 bytes
004aa190  8b 54 24 0c              MOV EDX,dword ptr [ESP + 0xc]
004aa194  8b 4c 24 04              MOV ECX,dword ptr [ESP + 0x4]
004aa198  85 d2                    TEST EDX,EDX
004aa19a  74 4f                    JZ 0x004aa1eb
004aa19c  33 c0                    XOR EAX,EAX
004aa19e  8a 44 24 08              MOV AL,byte ptr [ESP + 0x8]
004aa1a2  57                       PUSH EDI
004aa1a3  8b f9                    MOV EDI,ECX
004aa1a5  83 fa 04                 CMP EDX,0x4
004aa1a8  72 31                    JC 0x004aa1db
004aa1aa  f7 d9                    NEG ECX
004aa1ac  83 e1 03                 AND ECX,0x3
004aa1af  74 0c                    JZ 0x004aa1bd
004aa1b1  2b d1                    SUB EDX,ECX
004aa1b3  88 07                    MOV byte ptr [EDI],AL
004aa1b5  83 c7 01                 ADD EDI,0x1
004aa1b8  83 e9 01                 SUB ECX,0x1
004aa1bb  75 f6                    JNZ 0x004aa1b3
004aa1bd  8b c8                    MOV ECX,EAX
004aa1bf  c1 e0 08                 SHL EAX,0x8
004aa1c2  03 c1                    ADD EAX,ECX
004aa1c4  8b c8                    MOV ECX,EAX
004aa1c6  c1 e0 10                 SHL EAX,0x10
004aa1c9  03 c1                    ADD EAX,ECX
004aa1cb  8b ca                    MOV ECX,EDX
004aa1cd  83 e2 03                 AND EDX,0x3
004aa1d0  c1 e9 02                 SHR ECX,0x2
004aa1d3  74 06                    JZ 0x004aa1db
004aa1d5  f3 ab                    STOSD.REP ES:EDI
004aa1d7  85 d2                    TEST EDX,EDX
004aa1d9  74 0a                    JZ 0x004aa1e5
004aa1db  88 07                    MOV byte ptr [EDI],AL
004aa1dd  83 c7 01                 ADD EDI,0x1
004aa1e0  83 ea 01                 SUB EDX,0x1
004aa1e3  75 f6                    JNZ 0x004aa1db
004aa1e5  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
004aa1e9  5f                       POP EDI
004aa1ea  c3                       RET
004aa1eb  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
004aa1ef  c3                       RET
