; FUN_00437570 @ 0x00437570, 73 bytes
00437570  56                       PUSH ESI
00437571  8b 74 24 08              MOV ESI,dword ptr [ESP + 0x8]
00437575  8b 46 44                 MOV EAX,dword ptr [ESI + 0x44]
00437578  57                       PUSH EDI
00437579  50                       PUSH EAX
0043757a  e8 d1 08 fd ff           CALL 0x00407e50
0043757f  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
00437583  8b 54 24 20              MOV EDX,dword ptr [ESP + 0x20]
00437587  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
0043758b  51                       PUSH ECX
0043758c  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
00437590  52                       PUSH EDX
00437591  50                       PUSH EAX
00437592  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
00437596  6a 00                    PUSH 0x0
00437598  51                       PUSH ECX
00437599  56                       PUSH ESI
0043759a  e8 01 c3 ff ff           CALL 0x004338a0
0043759f  8b c8                    MOV ECX,EAX
004375a1  e8 1a cb ff ff           CALL 0x004340c0
004375a6  8b 56 44                 MOV EDX,dword ptr [ESI + 0x44]
004375a9  52                       PUSH EDX
004375aa  8b f8                    MOV EDI,EAX
004375ac  e8 df 08 fd ff           CALL 0x00407e90
004375b1  83 c4 20                 ADD ESP,0x20
004375b4  8b c7                    MOV EAX,EDI
004375b6  5f                       POP EDI
004375b7  5e                       POP ESI
004375b8  c3                       RET
