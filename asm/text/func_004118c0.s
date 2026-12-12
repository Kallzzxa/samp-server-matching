; FUN_004118c0 @ 0x004118c0, 60 bytes
004118c0  56                       PUSH ESI
004118c1  8b 74 24 08              MOV ESI,dword ptr [ESP + 0x8]
004118c5  8b 46 44                 MOV EAX,dword ptr [ESI + 0x44]
004118c8  50                       PUSH EAX
004118c9  e8 82 65 ff ff           CALL 0x00407e50
004118ce  8b 46 44                 MOV EAX,dword ptr [ESI + 0x44]
004118d1  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
004118d5  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
004118d9  50                       PUSH EAX
004118da  89 8e c4 00 00 00        MOV dword ptr [ESI + 0xc4],ECX
004118e0  c7 86 c8 00 00 00 00 00 00 00 MOV dword ptr [ESI + 0xc8],0x0
004118ea  89 96 cc 00 00 00        MOV dword ptr [ESI + 0xcc],EDX
004118f0  e8 9b 65 ff ff           CALL 0x00407e90
004118f5  83 c4 08                 ADD ESP,0x8
004118f8  33 c0                    XOR EAX,EAX
004118fa  5e                       POP ESI
004118fb  c3                       RET
