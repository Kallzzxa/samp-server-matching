; FUN_004158b0 @ 0x004158b0, 23 bytes
004158b0  53                       PUSH EBX
004158b1  e8 fa fe ff ff           CALL 0x004157b0
004158b6  8a d8                    MOV BL,AL
004158b8  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
004158bc  e8 4f ff ff ff           CALL 0x00415810
004158c1  0a 44 24 0c              OR AL,byte ptr [ESP + 0xc]
004158c5  5b                       POP EBX
004158c6  c3                       RET
