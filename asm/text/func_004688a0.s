; FUN_004688a0 @ 0x004688a0, 52 bytes
004688a0  56                       PUSH ESI
004688a1  8b f1                    MOV ESI,ECX
004688a3  e8 b8 fa ff ff           CALL 0x00468360
004688a8  8b 86 13 72 00 00        MOV EAX,dword ptr [ESI + 0x7213]
004688ae  85 c0                    TEST EAX,EAX
004688b0  74 09                    JZ 0x004688bb
004688b2  50                       PUSH EAX
004688b3  e8 ae 6d 03 00           CALL 0x0049f666
004688b8  83 c4 04                 ADD ESP,0x4
004688bb  8b b6 17 72 00 00        MOV ESI,dword ptr [ESI + 0x7217]
004688c1  85 f6                    TEST ESI,ESI
004688c3  74 09                    JZ 0x004688ce
004688c5  56                       PUSH ESI
004688c6  e8 9b 6d 03 00           CALL 0x0049f666
004688cb  83 c4 04                 ADD ESP,0x4
004688ce  5e                       POP ESI
004688cf  e9 b4 68 03 00           JMP 0x0049f188
