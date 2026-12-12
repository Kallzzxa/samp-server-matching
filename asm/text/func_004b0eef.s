; Unwind@004b0eef @ 0x004b0eef, 24 bytes
004b0eef  68 90 29 46 00           PUSH 0x462990
004b0ef4  6a 01                    PUSH 0x1
004b0ef6  6a 18                    PUSH 0x18
004b0ef8  8b 45 f0                 MOV EAX,dword ptr [EBP + -0x10]
004b0efb  05 4c 03 00 00           ADD EAX,0x34c
004b0f00  50                       PUSH EAX
004b0f01  e8 a2 09 ff ff           CALL 0x004a18a8
004b0f06  c3                       RET
