; __math_exit @ 0x004a8a4b, 42 bytes
004a8a4b  66 8b 04 24              MOV AX,word ptr [ESP]
004a8a4f  66 3d 7f 02              CMP AX,0x27f
004a8a53  74 1e                    JZ 0x004a8a73
004a8a55  66 83 e0 20              AND AX,0x20
004a8a59  74 15                    JZ 0x004a8a70
004a8a5b  9b df e0                 FSTSW AX
004a8a5e  66 83 e0 20              AND AX,0x20
004a8a62  74 0c                    JZ 0x004a8a70
004a8a64  b8 08 00 00 00           MOV EAX,0x8
004a8a69  e8 e9 fe ff ff           CALL 0x004a8957
004a8a6e  5a                       POP EDX
004a8a6f  c3                       RET
004a8a70  d9 2c 24                 FLDCW word ptr [ESP]
004a8a73  5a                       POP EDX
004a8a74  c3                       RET
