; FUN_004031b0 @ 0x004031b0, 19 bytes
004031b0  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
004031b4  8b 4c 24 08              MOV ECX,dword ptr [ESP + 0x8]
004031b8  39 48 18                 CMP dword ptr [EAX + 0x18],ECX
004031bb  7e 03                    JLE 0x004031c0
004031bd  89 48 18                 MOV dword ptr [EAX + 0x18],ECX
004031c0  33 c0                    XOR EAX,EAX
004031c2  c3                       RET
