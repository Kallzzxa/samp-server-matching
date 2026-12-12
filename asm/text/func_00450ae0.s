; FUN_00450ae0 @ 0x00450ae0, 29 bytes
00450ae0  8b 01                    MOV EAX,dword ptr [ECX]
00450ae2  3b 41 0c                 CMP EAX,dword ptr [ECX + 0xc]
00450ae5  74 13                    JZ 0x00450afa
00450ae7  8a 90 1c 01 00 00        MOV DL,byte ptr [EAX + 0x11c]
00450aed  84 d2                    TEST DL,DL
00450aef  74 09                    JZ 0x00450afa
00450af1  8b 90 20 01 00 00        MOV EDX,dword ptr [EAX + 0x120]
00450af7  89 11                    MOV dword ptr [ECX],EDX
00450af9  c3                       RET
00450afa  33 c0                    XOR EAX,EAX
00450afc  c3                       RET
