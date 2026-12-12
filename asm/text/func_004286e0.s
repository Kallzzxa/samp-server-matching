; FUN_004286e0 @ 0x004286e0, 27 bytes
004286e0  0f bf 46 5c              MOVSX EAX,word ptr [ESI + 0x5c]
004286e4  8b 44 86 60              MOV EAX,dword ptr [ESI + EAX*0x4 + 0x60]
004286e8  e8 23 ef ff ff           CALL 0x00427610
004286ed  66 ff 4e 5c              DEC word ptr [ESI + 0x5c]
004286f1  33 c0                    XOR EAX,EAX
004286f3  66 89 46 3e              MOV word ptr [ESI + 0x3e],AX
004286f7  88 46 42                 MOV byte ptr [ESI + 0x42],AL
004286fa  c3                       RET
