; __CallSettingFrame@12 @ 0x004a9ec0, 76 bytes
004a9ec0  55                       PUSH EBP
004a9ec1  8b ec                    MOV EBP,ESP
004a9ec3  83 ec 04                 SUB ESP,0x4
004a9ec6  53                       PUSH EBX
004a9ec7  51                       PUSH ECX
004a9ec8  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
004a9ecb  83 c0 0c                 ADD EAX,0xc
004a9ece  89 45 fc                 MOV dword ptr [EBP + -0x4],EAX
004a9ed1  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004a9ed4  55                       PUSH EBP
004a9ed5  ff 75 10                 PUSH dword ptr [EBP + 0x10]
004a9ed8  8b 4d 10                 MOV ECX,dword ptr [EBP + 0x10]
004a9edb  8b 6d fc                 MOV EBP,dword ptr [EBP + -0x4]
004a9ede  e8 32 79 ff ff           CALL 0x004a1815
004a9ee3  56                       PUSH ESI
004a9ee4  57                       PUSH EDI
004a9ee5  ff d0                    CALL EAX
004a9ee7  5f                       POP EDI
004a9ee8  5e                       POP ESI
004a9ee9  8b dd                    MOV EBX,EBP
004a9eeb  5d                       POP EBP
004a9eec  8b 4d 10                 MOV ECX,dword ptr [EBP + 0x10]
004a9eef  55                       PUSH EBP
004a9ef0  8b eb                    MOV EBP,EBX
004a9ef2  81 f9 00 01 00 00        CMP ECX,0x100
004a9ef8  75 05                    JNZ 0x004a9eff
004a9efa  b9 02 00 00 00           MOV ECX,0x2
004a9eff  51                       PUSH ECX
004a9f00  e8 10 79 ff ff           CALL 0x004a1815
004a9f05  5d                       POP EBP
004a9f06  59                       POP ECX
004a9f07  5b                       POP EBX
004a9f08  c9                       LEAVE
004a9f09  c2 0c 00                 RET 0xc
