; FUN_00434530 @ 0x00434530, 46 bytes
00434530  53                       PUSH EBX
00434531  55                       PUSH EBP
00434532  56                       PUSH ESI
00434533  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
00434537  57                       PUSH EDI
00434538  8b 7c 24 18              MOV EDI,dword ptr [ESP + 0x18]
0043453c  e8 cf b7 ff ff           CALL 0x0042fd10
00434541  50                       PUSH EAX
00434542  e8 59 ba fe ff           CALL 0x0041ffa0
00434547  83 c4 04                 ADD ESP,0x4
0043454a  8b fe                    MOV EDI,ESI
0043454c  8b d8                    MOV EBX,EAX
0043454e  8b ea                    MOV EBP,EDX
00434550  e8 bb fe ff ff           CALL 0x00434410
00434555  5f                       POP EDI
00434556  5e                       POP ESI
00434557  8b d5                    MOV EDX,EBP
00434559  5d                       POP EBP
0043455a  8b c3                    MOV EAX,EBX
0043455c  5b                       POP EBX
0043455d  c3                       RET
