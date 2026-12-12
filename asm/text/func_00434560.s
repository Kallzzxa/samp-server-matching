; FUN_00434560 @ 0x00434560, 40 bytes
00434560  53                       PUSH EBX
00434561  56                       PUSH ESI
00434562  8b 74 24 0c              MOV ESI,dword ptr [ESP + 0xc]
00434566  57                       PUSH EDI
00434567  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
0043456b  e8 a0 b7 ff ff           CALL 0x0042fd10
00434570  50                       PUSH EAX
00434571  e8 3a ba fe ff           CALL 0x0041ffb0
00434576  83 c4 04                 ADD ESP,0x4
00434579  8b fe                    MOV EDI,ESI
0043457b  8b d8                    MOV EBX,EAX
0043457d  e8 8e fe ff ff           CALL 0x00434410
00434582  5f                       POP EDI
00434583  5e                       POP ESI
00434584  8b c3                    MOV EAX,EBX
00434586  5b                       POP EBX
00434587  c3                       RET
