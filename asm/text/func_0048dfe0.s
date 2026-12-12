; FUN_0048dfe0 @ 0x0048dfe0, 35 bytes
0048dfe0  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
0048dfe4  56                       PUSH ESI
0048dfe5  68 08 52 04 00           PUSH 0x45208
0048dfea  50                       PUSH EAX
0048dfeb  ff 10                    CALL dword ptr [EAX]
0048dfed  8b f0                    MOV ESI,EAX
0048dfef  83 c4 08                 ADD ESP,0x8
0048dff2  85 f6                    TEST ESI,ESI
0048dff4  74 09                    JZ 0x0048dfff
0048dff6  56                       PUSH ESI
0048dff7  e8 84 ff ff ff           CALL 0x0048df80
0048dffc  83 c4 04                 ADD ESP,0x4
0048dfff  8b c6                    MOV EAX,ESI
0048e001  5e                       POP ESI
0048e002  c3                       RET
