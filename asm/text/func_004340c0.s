; FUN_004340c0 @ 0x004340c0, 56 bytes
004340c0  85 f6                    TEST ESI,ESI
004340c2  74 2c                    JZ 0x004340f0
004340c4  8a 46 1e                 MOV AL,byte ptr [ESI + 0x1e]
004340c7  84 c0                    TEST AL,AL
004340c9  75 08                    JNZ 0x004340d3
004340cb  81 f9 0a 0c 00 00        CMP ECX,0xc0a
004340d1  75 17                    JNZ 0x004340ea
004340d3  6a 00                    PUSH 0x0
004340d5  6a 07                    PUSH 0x7
004340d7  8b c6                    MOV EAX,ESI
004340d9  e8 b2 b8 ff ff           CALL 0x0042f990
004340de  83 c4 08                 ADD ESP,0x8
004340e1  c6 46 1e 00              MOV byte ptr [ESI + 0x1e],0x0
004340e5  b9 07 00 00 00           MOV ECX,0x7
004340ea  8b 46 18                 MOV EAX,dword ptr [ESI + 0x18]
004340ed  23 c1                    AND EAX,ECX
004340ef  c3                       RET
004340f0  b8 ff 00 00 00           MOV EAX,0xff
004340f5  23 c1                    AND EAX,ECX
004340f7  c3                       RET
