; FUN_004047d0 @ 0x004047d0, 50 bytes
004047d0  51                       PUSH ECX
004047d1  56                       PUSH ESI
004047d2  8d 44 24 04              LEA EAX,[ESP + 0x4]
004047d6  50                       PUSH EAX
004047d7  57                       PUSH EDI
004047d8  e8 f3 e9 ff ff           CALL 0x004031d0
004047dd  8b 4c 24 0c              MOV ECX,dword ptr [ESP + 0xc]
004047e1  83 c1 04                 ADD ECX,0x4
004047e4  51                       PUSH ECX
004047e5  e8 6a ae 09 00           CALL 0x0049f654
004047ea  68 ff ff ff 7f           PUSH 0x7fffffff
004047ef  6a 00                    PUSH 0x0
004047f1  8b f0                    MOV ESI,EAX
004047f3  57                       PUSH EDI
004047f4  56                       PUSH ESI
004047f5  e8 56 eb ff ff           CALL 0x00403350
004047fa  83 c4 1c                 ADD ESP,0x1c
004047fd  8b c6                    MOV EAX,ESI
004047ff  5e                       POP ESI
00404800  59                       POP ECX
00404801  c3                       RET
