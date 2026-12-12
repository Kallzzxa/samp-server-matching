; FUN_004080b0 @ 0x004080b0, 30 bytes
004080b0  8b c2                    MOV EAX,EDX
004080b2  e8 b9 ff ff ff           CALL 0x00408070
004080b7  85 c0                    TEST EAX,EAX
004080b9  74 08                    JZ 0x004080c3
004080bb  0f b7 81 e8 00 00 00     MOVZX EAX,word ptr [ECX + 0xe8]
004080c2  c3                       RET
004080c3  52                       PUSH EDX
004080c4  ff 15 4c a1 4c 00        CALL dword ptr [0x004ca14c]
004080ca  83 c4 04                 ADD ESP,0x4
004080cd  c3                       RET
