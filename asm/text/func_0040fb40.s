; FUN_0040fb40 @ 0x0040fb40, 85 bytes
0040fb40  ba d4 6a 4b 00           MOV EDX,0x4b6ad4
0040fb45  8b ce                    MOV ECX,ESI
0040fb47  e8 04 89 ff ff           CALL 0x00408450
0040fb4c  85 c0                    TEST EAX,EAX
0040fb4e  75 01                    JNZ 0x0040fb51
0040fb50  c3                       RET
0040fb51  ba cc 6a 4b 00           MOV EDX,0x4b6acc
0040fb56  8b ce                    MOV ECX,ESI
0040fb58  e8 f3 88 ff ff           CALL 0x00408450
0040fb5d  85 c0                    TEST EAX,EAX
0040fb5f  75 06                    JNZ 0x0040fb67
0040fb61  b8 01 00 00 00           MOV EAX,0x1
0040fb66  c3                       RET
0040fb67  ba c0 6a 4b 00           MOV EDX,0x4b6ac0
0040fb6c  8b ce                    MOV ECX,ESI
0040fb6e  e8 dd 88 ff ff           CALL 0x00408450
0040fb73  85 c0                    TEST EAX,EAX
0040fb75  75 06                    JNZ 0x0040fb7d
0040fb77  b8 02 00 00 00           MOV EAX,0x2
0040fb7c  c3                       RET
0040fb7d  56                       PUSH ESI
0040fb7e  e8 6d fc 08 00           CALL 0x0049f7f0
0040fb83  83 c4 04                 ADD ESP,0x4
0040fb86  85 c0                    TEST EAX,EAX
0040fb88  7c 05                    JL 0x0040fb8f
0040fb8a  83 f8 02                 CMP EAX,0x2
0040fb8d  7e 02                    JLE 0x0040fb91
0040fb8f  33 c0                    XOR EAX,EAX
0040fb91  0f b6 c0                 MOVZX EAX,AL
0040fb94  c3                       RET
