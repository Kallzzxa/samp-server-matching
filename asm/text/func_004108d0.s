; FUN_004108d0 @ 0x004108d0, 23 bytes
004108d0  68 4c 06 00 00           PUSH 0x64c
004108d5  ff 54 24 08              CALL dword ptr [ESP + 0x8]
004108d9  83 c4 04                 ADD ESP,0x4
004108dc  85 c0                    TEST EAX,EAX
004108de  74 06                    JZ 0x004108e6
004108e0  c7 00 ff ff ff ff        MOV dword ptr [EAX],0xffffffff
004108e6  c3                       RET
