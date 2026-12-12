; FUN_00416b60 @ 0x00416b60, 24 bytes
00416b60  85 c9                    TEST ECX,ECX
00416b62  7e 13                    JLE 0x00416b77
00416b64  8b 50 0c                 MOV EDX,dword ptr [EAX + 0xc]
00416b67  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
00416b6b  52                       PUSH EDX
00416b6c  ba 70 00 00 00           MOV EDX,0x70
00416b71  e8 fa e2 ff ff           CALL 0x00414e70
00416b76  59                       POP ECX
00416b77  c3                       RET
