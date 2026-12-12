; FUN_00412a50 @ 0x00412a50, 31 bytes
00412a50  56                       PUSH ESI
00412a51  57                       PUSH EDI
00412a52  53                       PUSH EBX
00412a53  e8 48 ff ff ff           CALL 0x004129a0
00412a58  8b f0                    MOV ESI,EAX
00412a5a  83 c4 08                 ADD ESP,0x8
00412a5d  85 f6                    TEST ESI,ESI
00412a5f  75 0a                    JNZ 0x00412a6b
00412a61  57                       PUSH EDI
00412a62  53                       PUSH EBX
00412a63  e8 c8 56 ff ff           CALL 0x00408130
00412a68  83 c4 08                 ADD ESP,0x8
00412a6b  8b c6                    MOV EAX,ESI
00412a6d  5e                       POP ESI
00412a6e  c3                       RET
