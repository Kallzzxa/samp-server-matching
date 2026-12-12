; FUN_00450ca0 @ 0x00450ca0, 23 bytes
00450ca0  8b 01                    MOV EAX,dword ptr [ECX]
00450ca2  3b 41 0c                 CMP EAX,dword ptr [ECX + 0xc]
00450ca5  74 0d                    JZ 0x00450cb4
00450ca7  8a 50 2c                 MOV DL,byte ptr [EAX + 0x2c]
00450caa  84 d2                    TEST DL,DL
00450cac  74 06                    JZ 0x00450cb4
00450cae  8b 50 30                 MOV EDX,dword ptr [EAX + 0x30]
00450cb1  89 11                    MOV dword ptr [ECX],EDX
00450cb3  c3                       RET
00450cb4  33 c0                    XOR EAX,EAX
00450cb6  c3                       RET
