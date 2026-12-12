; FUN_004081a0 @ 0x004081a0, 28 bytes
004081a0  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
004081a3  3b 46 04                 CMP EAX,dword ptr [ESI + 0x4]
004081a6  74 0c                    JZ 0x004081b4
004081a8  50                       PUSH EAX
004081a9  8b 06                    MOV EAX,dword ptr [ESI]
004081ab  50                       PUSH EAX
004081ac  e8 7f ff ff ff           CALL 0x00408130
004081b1  83 c4 08                 ADD ESP,0x8
004081b4  c7 46 08 00 00 00 00     MOV dword ptr [ESI + 0x8],0x0
004081bb  c3                       RET
