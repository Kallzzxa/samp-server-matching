; FUN_0040cd70 @ 0x0040cd70, 46 bytes
0040cd70  56                       PUSH ESI
0040cd71  8b f0                    MOV ESI,EAX
0040cd73  57                       PUSH EDI
0040cd74  8b fe                    MOV EDI,ESI
0040cd76  e8 45 f5 ff ff           CALL 0x0040c2c0
0040cd7b  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0040cd7f  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0040cd83  8b 7c 24 0c              MOV EDI,dword ptr [ESP + 0xc]
0040cd87  50                       PUSH EAX
0040cd88  e8 73 ff ff ff           CALL 0x0040cd00
0040cd8d  8b f8                    MOV EDI,EAX
0040cd8f  83 c4 04                 ADD ESP,0x4
0040cd92  8b c6                    MOV EAX,ESI
0040cd94  e8 a7 f5 ff ff           CALL 0x0040c340
0040cd99  8b c7                    MOV EAX,EDI
0040cd9b  5f                       POP EDI
0040cd9c  5e                       POP ESI
0040cd9d  c3                       RET
