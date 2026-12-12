; FUN_00462ce0 @ 0x00462ce0, 46 bytes
00462ce0  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00462ce4  56                       PUSH ESI
00462ce5  50                       PUSH EAX
00462ce6  8b f1                    MOV ESI,ECX
00462ce8  ff 15 78 22 4b 00        CALL dword ptr [0x004b2278]
00462cee  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
00462cf2  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
00462cf6  51                       PUSH ECX
00462cf7  8b 4c 24 0c              MOV ECX,dword ptr [ESP + 0xc]
00462cfb  50                       PUSH EAX
00462cfc  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00462d00  52                       PUSH EDX
00462d01  50                       PUSH EAX
00462d02  51                       PUSH ECX
00462d03  8b ce                    MOV ECX,ESI
00462d05  e8 56 ff ff ff           CALL 0x00462c60
00462d0a  5e                       POP ESI
00462d0b  c2 14 00                 RET 0x14
