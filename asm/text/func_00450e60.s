; FUN_00450e60 @ 0x00450e60, 23 bytes
00450e60  8b 01                    MOV EAX,dword ptr [ECX]
00450e62  3b 41 0c                 CMP EAX,dword ptr [ECX + 0xc]
00450e65  74 0d                    JZ 0x00450e74
00450e67  8a 50 04                 MOV DL,byte ptr [EAX + 0x4]
00450e6a  84 d2                    TEST DL,DL
00450e6c  74 06                    JZ 0x00450e74
00450e6e  8b 50 08                 MOV EDX,dword ptr [EAX + 0x8]
00450e71  89 11                    MOV dword ptr [ECX],EDX
00450e73  c3                       RET
00450e74  33 c0                    XOR EAX,EAX
00450e76  c3                       RET
