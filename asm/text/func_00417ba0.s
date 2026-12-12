; FUN_00417ba0 @ 0x00417ba0, 72 bytes
00417ba0  53                       PUSH EBX
00417ba1  57                       PUSH EDI
00417ba2  8b f8                    MOV EDI,EAX
00417ba4  83 ff 1d                 CMP EDI,0x1d
00417ba7  8b d9                    MOV EBX,ECX
00417ba9  7c 28                    JL 0x00417bd3
00417bab  b8 09 cb 3d 8d           MOV EAX,0x8d3dcb09
00417bb0  f7 e7                    MUL EDI
00417bb2  56                       PUSH ESI
00417bb3  8b f2                    MOV ESI,EDX
00417bb5  c1 ee 04                 SHR ESI,0x4
00417bb8  8b c6                    MOV EAX,ESI
00417bba  6b c0 e3                 IMUL EAX,EAX,-0x1d
00417bbd  03 f8                    ADD EDI,EAX
00417bbf  90                       NOP
00417bc0  6a 1d                    PUSH 0x1d
00417bc2  68 94 2c 4b 00           PUSH 0x4b2c94
00417bc7  e8 24 af ff ff           CALL 0x00412af0
00417bcc  83 c4 08                 ADD ESP,0x8
00417bcf  4e                       DEC ESI
00417bd0  75 ee                    JNZ 0x00417bc0
00417bd2  5e                       POP ESI
00417bd3  85 ff                    TEST EDI,EDI
00417bd5  7e 0e                    JLE 0x00417be5
00417bd7  57                       PUSH EDI
00417bd8  68 94 2c 4b 00           PUSH 0x4b2c94
00417bdd  e8 0e af ff ff           CALL 0x00412af0
00417be2  83 c4 08                 ADD ESP,0x8
00417be5  5f                       POP EDI
00417be6  5b                       POP EBX
00417be7  c3                       RET
