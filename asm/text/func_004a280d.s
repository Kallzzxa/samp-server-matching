; __initterm @ 0x004a280d, 24 bytes
004a280d  56                       PUSH ESI
004a280e  8b f0                    MOV ESI,EAX
004a2810  eb 0b                    JMP 0x004a281d
004a2812  8b 06                    MOV EAX,dword ptr [ESI]
004a2814  85 c0                    TEST EAX,EAX
004a2816  74 02                    JZ 0x004a281a
004a2818  ff d0                    CALL EAX
004a281a  83 c6 04                 ADD ESI,0x4
004a281d  3b 74 24 08              CMP ESI,dword ptr [ESP + 0x8]
004a2821  72 ef                    JC 0x004a2812
004a2823  5e                       POP ESI
004a2824  c3                       RET
