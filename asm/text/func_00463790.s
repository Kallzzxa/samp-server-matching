; FUN_00463790 @ 0x00463790, 56 bytes
00463790  a1 40 63 4f 00           MOV EAX,[0x004f6340]
00463795  85 c0                    TEST EAX,EAX
00463797  7e 2e                    JLE 0x004637c7
00463799  48                       DEC EAX
0046379a  a3 40 63 4f 00           MOV [0x004f6340],EAX
0046379f  75 26                    JNZ 0x004637c7
004637a1  8b 0d 3c 63 4f 00        MOV ECX,dword ptr [0x004f633c]
004637a7  85 c9                    TEST ECX,ECX
004637a9  56                       PUSH ESI
004637aa  8b f1                    MOV ESI,ECX
004637ac  74 0e                    JZ 0x004637bc
004637ae  e8 1d ff ff ff           CALL 0x004636d0
004637b3  56                       PUSH ESI
004637b4  e8 af db 03 00           CALL 0x004a1368
004637b9  83 c4 04                 ADD ESP,0x4
004637bc  c7 05 3c 63 4f 00 00 00 00 00 MOV dword ptr [0x004f633c],0x0
004637c6  5e                       POP ESI
004637c7  c3                       RET
