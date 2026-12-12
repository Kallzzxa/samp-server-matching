; FUN_00414ac0 @ 0x00414ac0, 41 bytes
00414ac0  56                       PUSH ESI
00414ac1  57                       PUSH EDI
00414ac2  8b f8                    MOV EDI,EAX
00414ac4  8b 77 04                 MOV ESI,dword ptr [EDI + 0x4]
00414ac7  e8 f4 77 ff ff           CALL 0x0040c2c0
00414acc  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
00414ad0  50                       PUSH EAX
00414ad1  8b 06                    MOV EAX,dword ptr [ESI]
00414ad3  e8 98 f8 ff ff           CALL 0x00414370
00414ad8  8b f0                    MOV ESI,EAX
00414ada  83 c4 04                 ADD ESP,0x4
00414add  8b c7                    MOV EAX,EDI
00414adf  e8 5c 78 ff ff           CALL 0x0040c340
00414ae4  5f                       POP EDI
00414ae5  8b c6                    MOV EAX,ESI
00414ae7  5e                       POP ESI
00414ae8  c3                       RET
