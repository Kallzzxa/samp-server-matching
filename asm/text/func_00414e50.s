; FUN_00414e50 @ 0x00414e50, 19 bytes
00414e50  6a 00                    PUSH 0x0
00414e52  6a 00                    PUSH 0x0
00414e54  50                       PUSH EAX
00414e55  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00414e59  51                       PUSH ECX
00414e5a  e8 71 ff ff ff           CALL 0x00414dd0
00414e5f  83 c4 10                 ADD ESP,0x10
00414e62  c3                       RET
