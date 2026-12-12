; FUN_004690d0 @ 0x004690d0, 50 bytes
004690d0  56                       PUSH ESI
004690d1  8b 74 24 08              MOV ESI,dword ptr [ESP + 0x8]
004690d5  56                       PUSH ESI
004690d6  e8 a5 ff ff ff           CALL 0x00469080
004690db  8a 06                    MOV AL,byte ptr [ESI]
004690dd  83 c4 04                 ADD ESP,0x4
004690e0  84 c0                    TEST AL,AL
004690e2  74 1c                    JZ 0x00469100
004690e4  b1 6b                    MOV CL,0x6b
004690e6  8a 06                    MOV AL,byte ptr [ESI]
004690e8  3c 25                    CMP AL,0x25
004690ea  74 09                    JZ 0x004690f5
004690ec  3c 7e                    CMP AL,0x7e
004690ee  75 08                    JNZ 0x004690f8
004690f0  38 4e 01                 CMP byte ptr [ESI + 0x1],CL
004690f3  75 03                    JNZ 0x004690f8
004690f5  c6 06 23                 MOV byte ptr [ESI],0x23
004690f8  8a 46 01                 MOV AL,byte ptr [ESI + 0x1]
004690fb  46                       INC ESI
004690fc  84 c0                    TEST AL,AL
004690fe  75 e6                    JNZ 0x004690e6
00469100  5e                       POP ESI
00469101  c3                       RET
