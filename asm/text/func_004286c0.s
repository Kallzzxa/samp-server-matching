; FUN_004286c0 @ 0x004286c0, 21 bytes
004286c0  6a 00                    PUSH 0x0
004286c2  50                       PUSH EAX
004286c3  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
004286c7  51                       PUSH ECX
004286c8  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
004286cc  e8 2f fd ff ff           CALL 0x00428400
004286d1  83 c4 0c                 ADD ESP,0xc
004286d4  c3                       RET
