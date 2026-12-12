; FUN_00428f50 @ 0x00428f50, 24 bytes
00428f50  83 3e 00                 CMP dword ptr [ESI],0x0
00428f53  75 12                    JNZ 0x00428f67
00428f55  8b 48 48                 MOV ECX,dword ptr [EAX + 0x48]
00428f58  8b 50 3c                 MOV EDX,dword ptr [EAX + 0x3c]
00428f5b  51                       PUSH ECX
00428f5c  52                       PUSH EDX
00428f5d  e8 8e fd ff ff           CALL 0x00428cf0
00428f62  83 c4 08                 ADD ESP,0x8
00428f65  89 06                    MOV dword ptr [ESI],EAX
00428f67  c3                       RET
