; FUN_00411950 @ 0x00411950, 53 bytes
00411950  56                       PUSH ESI
00411951  8b 74 24 08              MOV ESI,dword ptr [ESP + 0x8]
00411955  8b 46 44                 MOV EAX,dword ptr [ESI + 0x44]
00411958  50                       PUSH EAX
00411959  e8 f2 64 ff ff           CALL 0x00407e50
0041195e  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
00411962  8b 56 44                 MOV EDX,dword ptr [ESI + 0x44]
00411965  f7 d9                    NEG ECX
00411967  1b c9                    SBB ECX,ECX
00411969  81 e1 00 ff ff ff        AND ECX,0xffffff00
0041196f  81 c1 ff 00 00 00        ADD ECX,0xff
00411975  52                       PUSH EDX
00411976  89 4e 18                 MOV dword ptr [ESI + 0x18],ECX
00411979  e8 12 65 ff ff           CALL 0x00407e90
0041197e  83 c4 08                 ADD ESP,0x8
00411981  33 c0                    XOR EAX,EAX
00411983  5e                       POP ESI
00411984  c3                       RET
