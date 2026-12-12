; FUN_0040c720 @ 0x0040c720, 21 bytes
0040c720  8b 46 44                 MOV EAX,dword ptr [ESI + 0x44]
0040c723  50                       PUSH EAX
0040c724  e8 a7 b9 ff ff           CALL 0x004080d0
0040c729  33 c0                    XOR EAX,EAX
0040c72b  83 c4 04                 ADD ESP,0x4
0040c72e  89 46 44                 MOV dword ptr [ESI + 0x44],EAX
0040c731  88 46 43                 MOV byte ptr [ESI + 0x43],AL
0040c734  c3                       RET
