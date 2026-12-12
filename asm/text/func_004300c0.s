; FUN_004300c0 @ 0x004300c0, 23 bytes
004300c0  57                       PUSH EDI
004300c1  8b 7c 24 08              MOV EDI,dword ptr [ESP + 0x8]
004300c5  e8 c6 fe ff ff           CALL 0x0042ff90
004300ca  8b cf                    MOV ECX,EDI
004300cc  e8 7f e0 fd ff           CALL 0x0040e150
004300d1  0f b6 47 1e              MOVZX EAX,byte ptr [EDI + 0x1e]
004300d5  5f                       POP EDI
004300d6  c3                       RET
