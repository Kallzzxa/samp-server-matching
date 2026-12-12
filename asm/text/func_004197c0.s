; FUN_004197c0 @ 0x004197c0, 39 bytes
004197c0  56                       PUSH ESI
004197c1  50                       PUSH EAX
004197c2  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
004197c6  51                       PUSH ECX
004197c7  52                       PUSH EDX
004197c8  50                       PUSH EAX
004197c9  8b c7                    MOV EAX,EDI
004197cb  e8 00 b6 ff ff           CALL 0x00414dd0
004197d0  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
004197d4  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
004197d8  57                       PUSH EDI
004197d9  8b f0                    MOV ESI,EAX
004197db  e8 30 b9 ff ff           CALL 0x00415110
004197e0  83 c4 14                 ADD ESP,0x14
004197e3  8b c6                    MOV EAX,ESI
004197e5  5e                       POP ESI
004197e6  c3                       RET
