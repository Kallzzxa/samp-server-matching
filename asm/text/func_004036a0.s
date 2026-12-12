; FUN_004036a0 @ 0x004036a0, 55 bytes
004036a0  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
004036a4  83 e8 00                 SUB EAX,0x0
004036a7  74 28                    JZ 0x004036d1
004036a9  48                       DEC EAX
004036aa  74 03                    JZ 0x004036af
004036ac  33 c0                    XOR EAX,EAX
004036ae  c3                       RET
004036af  6a f5                    PUSH -0xb
004036b1  ff 15 08 20 4b 00        CALL dword ptr [0x004b2008]
004036b7  8b 54 24 08              MOV EDX,dword ptr [ESP + 0x8]
004036bb  85 d2                    TEST EDX,EDX
004036bd  b9 01 00 00 00           MOV ECX,0x1
004036c2  74 05                    JZ 0x004036c9
004036c4  b9 03 00 00 00           MOV ECX,0x3
004036c9  51                       PUSH ECX
004036ca  50                       PUSH EAX
004036cb  ff 15 04 20 4b 00        CALL dword ptr [0x004b2004]
004036d1  b8 01 00 00 00           MOV EAX,0x1
004036d6  c3                       RET
