; FUN_00408fc0 @ 0x00408fc0, 17 bytes
00408fc0  8b c8                    MOV ECX,EAX
00408fc2  c1 f9 06                 SAR ECX,0x6
00408fc5  83 e1 01                 AND ECX,0x1
00408fc8  6b c9 07                 IMUL ECX,ECX,0x7
00408fcb  2b c1                    SUB EAX,ECX
00408fcd  83 e0 0f                 AND EAX,0xf
00408fd0  c3                       RET
