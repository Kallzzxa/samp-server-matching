; FUN_00419eb0 @ 0x00419eb0, 35 bytes
00419eb0  57                       PUSH EDI
00419eb1  8b f8                    MOV EDI,EAX
00419eb3  8b 0f                    MOV ECX,dword ptr [EDI]
00419eb5  8b 49 54                 MOV ECX,dword ptr [ECX + 0x54]
00419eb8  33 c0                    XOR EAX,EAX
00419eba  3b d1                    CMP EDX,ECX
00419ebc  7e 13                    JLE 0x00419ed1
00419ebe  51                       PUSH ECX
00419ebf  68 64 6e 4b 00           PUSH 0x4b6e64
00419ec4  e8 37 ec ff ff           CALL 0x00418b00
00419ec9  83 c4 08                 ADD ESP,0x8
00419ecc  b8 01 00 00 00           MOV EAX,0x1
00419ed1  5f                       POP EDI
00419ed2  c3                       RET
