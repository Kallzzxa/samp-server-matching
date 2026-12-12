; FUN_00465bf0 @ 0x00465bf0, 63 bytes
00465bf0  8b 81 4b 2d 00 00        MOV EAX,dword ptr [ECX + 0x2d4b]
00465bf6  85 c0                    TEST EAX,EAX
00465bf8  66 8b 54 24 04           MOV DX,word ptr [ESP + 0x4]
00465bfd  66 89 91 53 2d 00 00     MOV word ptr [ECX + 0x2d53],DX
00465c04  74 07                    JZ 0x00465c0d
00465c06  66 89 90 00 0d 00 00     MOV word ptr [EAX + 0xd00],DX
00465c0d  8b 81 4f 2d 00 00        MOV EAX,dword ptr [ECX + 0x2d4f]
00465c13  85 c0                    TEST EAX,EAX
00465c15  74 07                    JZ 0x00465c1e
00465c17  66 89 90 00 98 00 00     MOV word ptr [EAX + 0x9800],DX
00465c1e  8b 89 cf 30 00 00        MOV ECX,dword ptr [ECX + 0x30cf]
00465c24  85 c9                    TEST ECX,ECX
00465c26  74 04                    JZ 0x00465c2c
00465c28  66 89 51 11              MOV word ptr [ECX + 0x11],DX
00465c2c  c2 04 00                 RET 0x4
