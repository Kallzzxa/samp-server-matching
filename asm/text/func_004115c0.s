; FUN_004115c0 @ 0x004115c0, 46 bytes
004115c0  85 f6                    TEST ESI,ESI
004115c2  74 27                    JZ 0x004115eb
004115c4  8b 0e                    MOV ECX,dword ptr [ESI]
004115c6  85 c9                    TEST ECX,ECX
004115c8  74 21                    JZ 0x004115eb
004115ca  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
004115cd  85 c0                    TEST EAX,EAX
004115cf  7c 1a                    JL 0x004115eb
004115d1  50                       PUSH EAX
004115d2  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
004115d5  50                       PUSH EAX
004115d6  ff d1                    CALL ECX
004115d8  83 c4 08                 ADD ESP,0x8
004115db  85 c0                    TEST EAX,EAX
004115dd  75 08                    JNZ 0x004115e7
004115df  c7 46 08 ff ff ff ff     MOV dword ptr [ESI + 0x8],0xffffffff
004115e6  c3                       RET
004115e7  ff 46 08                 INC dword ptr [ESI + 0x8]
004115ea  c3                       RET
004115eb  33 c0                    XOR EAX,EAX
004115ed  c3                       RET
