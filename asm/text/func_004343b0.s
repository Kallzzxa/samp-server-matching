; FUN_004343b0 @ 0x004343b0, 85 bytes
004343b0  57                       PUSH EDI
004343b1  8b 7c 24 08              MOV EDI,dword ptr [ESP + 0x8]
004343b5  85 ff                    TEST EDI,EDI
004343b7  75 04                    JNZ 0x004343bd
004343b9  33 c0                    XOR EAX,EAX
004343bb  5f                       POP EDI
004343bc  c3                       RET
004343bd  8b 07                    MOV EAX,dword ptr [EDI]
004343bf  8b 48 44                 MOV ECX,dword ptr [EAX + 0x44]
004343c2  53                       PUSH EBX
004343c3  56                       PUSH ESI
004343c4  51                       PUSH ECX
004343c5  e8 86 3a fd ff           CALL 0x00407e50
004343ca  8b c7                    MOV EAX,EDI
004343cc  e8 7f b7 ff ff           CALL 0x0042fb50
004343d1  6a 00                    PUSH 0x0
004343d3  6a 00                    PUSH 0x0
004343d5  6a 00                    PUSH 0x0
004343d7  6a 00                    PUSH 0x0
004343d9  6a 00                    PUSH 0x0
004343db  6a ff                    PUSH -0x1
004343dd  8b f7                    MOV ESI,EDI
004343df  8b d8                    MOV EBX,EAX
004343e1  e8 5a 57 fe ff           CALL 0x00419b40
004343e6  8b 37                    MOV ESI,dword ptr [EDI]
004343e8  8b cb                    MOV ECX,EBX
004343ea  e8 d1 fc ff ff           CALL 0x004340c0
004343ef  8b 17                    MOV EDX,dword ptr [EDI]
004343f1  8b f0                    MOV ESI,EAX
004343f3  8b 42 44                 MOV EAX,dword ptr [EDX + 0x44]
004343f6  50                       PUSH EAX
004343f7  e8 94 3a fd ff           CALL 0x00407e90
004343fc  83 c4 20                 ADD ESP,0x20
004343ff  8b c6                    MOV EAX,ESI
00434401  5e                       POP ESI
00434402  5b                       POP EBX
00434403  5f                       POP EDI
00434404  c3                       RET
