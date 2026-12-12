; FUN_00415dc0 @ 0x00415dc0, 43 bytes
00415dc0  56                       PUSH ESI
00415dc1  50                       PUSH EAX
00415dc2  57                       PUSH EDI
00415dc3  e8 48 19 02 00           CALL 0x00437710
00415dc8  8b c8                    MOV ECX,EAX
00415dca  83 c4 0c                 ADD ESP,0xc
00415dcd  3b ce                    CMP ECX,ESI
00415dcf  74 17                    JZ 0x00415de8
00415dd1  8b 47 0c                 MOV EAX,dword ptr [EDI + 0xc]
00415dd4  85 c0                    TEST EAX,EAX
00415dd6  74 10                    JZ 0x00415de8
00415dd8  50                       PUSH EAX
00415dd9  8b c6                    MOV EAX,ESI
00415ddb  ba 0f 00 00 00           MOV EDX,0xf
00415de0  e8 8b f0 ff ff           CALL 0x00414e70
00415de5  83 c4 04                 ADD ESP,0x4
00415de8  8b c6                    MOV EAX,ESI
00415dea  c3                       RET
