; FUN_00422a00 @ 0x00422a00, 58 bytes
00422a00  55                       PUSH EBP
00422a01  8b 6c 24 08              MOV EBP,dword ptr [ESP + 0x8]
00422a05  56                       PUSH ESI
00422a06  6a 6a                    PUSH 0x6a
00422a08  8b d7                    MOV EDX,EDI
00422a0a  e8 41 a2 ff ff           CALL 0x0041cc50
00422a0f  8b f0                    MOV ESI,EAX
00422a11  83 c4 04                 ADD ESP,0x4
00422a14  85 f6                    TEST ESI,ESI
00422a16  74 13                    JZ 0x00422a2b
00422a18  6a 01                    PUSH 0x1
00422a1a  55                       PUSH EBP
00422a1b  57                       PUSH EDI
00422a1c  e8 ef d8 ff ff           CALL 0x00420310
00422a21  83 c4 0c                 ADD ESP,0xc
00422a24  89 46 14                 MOV dword ptr [ESI + 0x14],EAX
00422a27  c6 46 01 63              MOV byte ptr [ESI + 0x1],0x63
00422a2b  55                       PUSH EBP
00422a2c  57                       PUSH EDI
00422a2d  e8 9e 2e ff ff           CALL 0x004158d0
00422a32  83 c4 08                 ADD ESP,0x8
00422a35  8b c6                    MOV EAX,ESI
00422a37  5e                       POP ESI
00422a38  5d                       POP EBP
00422a39  c3                       RET
