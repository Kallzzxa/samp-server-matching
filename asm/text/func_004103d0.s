; FUN_004103d0 @ 0x004103d0, 40 bytes
004103d0  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
004103d3  48                       DEC EAX
004103d4  57                       PUSH EDI
004103d5  8b 3e                    MOV EDI,dword ptr [ESI]
004103d7  89 46 0c                 MOV dword ptr [ESI + 0xc],EAX
004103da  75 1a                    JNZ 0x004103f6
004103dc  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
004103df  85 c0                    TEST EAX,EAX
004103e1  74 09                    JZ 0x004103ec
004103e3  8b 08                    MOV ECX,dword ptr [EAX]
004103e5  50                       PUSH EAX
004103e6  ff 51 10                 CALL dword ptr [ECX + 0x10]
004103e9  83 c4 04                 ADD ESP,0x4
004103ec  56                       PUSH ESI
004103ed  57                       PUSH EDI
004103ee  e8 3d 7d ff ff           CALL 0x00408130
004103f3  83 c4 08                 ADD ESP,0x8
004103f6  5f                       POP EDI
004103f7  c3                       RET
