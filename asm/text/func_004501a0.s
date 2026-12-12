; FUN_004501a0 @ 0x004501a0, 67 bytes
004501a0  56                       PUSH ESI
004501a1  8b f1                    MOV ESI,ECX
004501a3  57                       PUSH EDI
004501a4  8d be 4c 03 00 00        LEA EDI,[ESI + 0x34c]
004501aa  8b cf                    MOV ECX,EDI
004501ac  e8 ef 27 01 00           CALL 0x004629a0
004501b1  81 c6 20 01 00 00        ADD ESI,0x120
004501b7  8b ce                    MOV ECX,ESI
004501b9  e8 12 d8 ff ff           CALL 0x0044d9d0
004501be  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
004501c2  85 c0                    TEST EAX,EAX
004501c4  74 11                    JZ 0x004501d7
004501c6  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
004501ca  85 c9                    TEST ECX,ECX
004501cc  76 09                    JBE 0x004501d7
004501ce  51                       PUSH ECX
004501cf  50                       PUSH EAX
004501d0  8b ce                    MOV ECX,ESI
004501d2  e8 19 de ff ff           CALL 0x0044dff0
004501d7  8b cf                    MOV ECX,EDI
004501d9  e8 d2 27 01 00           CALL 0x004629b0
004501de  5f                       POP EDI
004501df  5e                       POP ESI
004501e0  c2 08 00                 RET 0x8
