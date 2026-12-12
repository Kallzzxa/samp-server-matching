; __abstract_cw @ 0x004ad9be, 146 bytes
004ad9be  33 c0                    XOR EAX,EAX
004ad9c0  f6 c3 01                 TEST BL,0x1
004ad9c3  74 03                    JZ 0x004ad9c8
004ad9c5  6a 10                    PUSH 0x10
004ad9c7  58                       POP EAX
004ad9c8  f6 c3 04                 TEST BL,0x4
004ad9cb  74 03                    JZ 0x004ad9d0
004ad9cd  83 c8 08                 OR EAX,0x8
004ad9d0  f6 c3 08                 TEST BL,0x8
004ad9d3  74 03                    JZ 0x004ad9d8
004ad9d5  83 c8 04                 OR EAX,0x4
004ad9d8  f6 c3 10                 TEST BL,0x10
004ad9db  74 03                    JZ 0x004ad9e0
004ad9dd  83 c8 02                 OR EAX,0x2
004ad9e0  f6 c3 20                 TEST BL,0x20
004ad9e3  74 03                    JZ 0x004ad9e8
004ad9e5  83 c8 01                 OR EAX,0x1
004ad9e8  f6 c3 02                 TEST BL,0x2
004ad9eb  74 05                    JZ 0x004ad9f2
004ad9ed  0d 00 00 08 00           OR EAX,0x80000
004ad9f2  55                       PUSH EBP
004ad9f3  0f b7 d3                 MOVZX EDX,BX
004ad9f6  56                       PUSH ESI
004ad9f7  8b ca                    MOV ECX,EDX
004ad9f9  be 00 0c 00 00           MOV ESI,0xc00
004ad9fe  23 ce                    AND ECX,ESI
004ada00  57                       PUSH EDI
004ada01  bf 00 03 00 00           MOV EDI,0x300
004ada06  bd 00 02 00 00           MOV EBP,0x200
004ada0b  74 21                    JZ 0x004ada2e
004ada0d  81 f9 00 04 00 00        CMP ECX,0x400
004ada13  74 14                    JZ 0x004ada29
004ada15  81 f9 00 08 00 00        CMP ECX,0x800
004ada1b  74 08                    JZ 0x004ada25
004ada1d  3b ce                    CMP ECX,ESI
004ada1f  75 0d                    JNZ 0x004ada2e
004ada21  0b c7                    OR EAX,EDI
004ada23  eb 09                    JMP 0x004ada2e
004ada25  0b c5                    OR EAX,EBP
004ada27  eb 05                    JMP 0x004ada2e
004ada29  0d 00 01 00 00           OR EAX,0x100
004ada2e  23 d7                    AND EDX,EDI
004ada30  74 0b                    JZ 0x004ada3d
004ada32  3b d5                    CMP EDX,EBP
004ada34  75 0c                    JNZ 0x004ada42
004ada36  0d 00 00 01 00           OR EAX,0x10000
004ada3b  eb 05                    JMP 0x004ada42
004ada3d  0d 00 00 02 00           OR EAX,0x20000
004ada42  f6 c7 10                 TEST BH,0x10
004ada45  5f                       POP EDI
004ada46  5e                       POP ESI
004ada47  5d                       POP EBP
004ada48  74 05                    JZ 0x004ada4f
004ada4a  0d 00 00 04 00           OR EAX,0x40000
004ada4f  c3                       RET
