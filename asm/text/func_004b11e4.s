; Unwind@004b11e4 @ 0x004b11e4, 22 bytes
004b11e4  68 40 bc 45 00           PUSH 0x45bc40
004b11e9  6a 04                    PUSH 0x4
004b11eb  6a 10                    PUSH 0x10
004b11ed  8b 45 f0                 MOV EAX,dword ptr [EBP + -0x10]
004b11f0  83 c0 68                 ADD EAX,0x68
004b11f3  50                       PUSH EAX
004b11f4  e8 af 06 ff ff           CALL 0x004a18a8
004b11f9  c3                       RET
