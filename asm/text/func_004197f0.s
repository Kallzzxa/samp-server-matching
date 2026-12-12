; FUN_004197f0 @ 0x004197f0, 40 bytes
004197f0  56                       PUSH ESI
004197f1  50                       PUSH EAX
004197f2  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
004197f6  51                       PUSH ECX
004197f7  52                       PUSH EDX
004197f8  50                       PUSH EAX
004197f9  8b c7                    MOV EAX,EDI
004197fb  e8 d0 b5 ff ff           CALL 0x00414dd0
00419800  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
00419804  57                       PUSH EDI
00419805  b9 f2 ff ff ff           MOV ECX,0xfffffff2
0041980a  8b f0                    MOV ESI,EAX
0041980c  e8 ff b8 ff ff           CALL 0x00415110
00419811  83 c4 14                 ADD ESP,0x14
00419814  8b c6                    MOV EAX,ESI
00419816  5e                       POP ESI
00419817  c3                       RET
