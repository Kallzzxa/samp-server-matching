; FUN_004880a0 @ 0x004880a0, 37 bytes
004880a0  53                       PUSH EBX
004880a1  56                       PUSH ESI
004880a2  8b f1                    MOV ESI,ECX
004880a4  33 db                    XOR EBX,EBX
004880a6  89 5e 04                 MOV dword ptr [ESI + 0x4],EBX
004880a9  e8 62 68 fc ff           CALL 0x0044e910
004880ae  89 46 0d                 MOV dword ptr [ESI + 0xd],EAX
004880b1  88 5e 08                 MOV byte ptr [ESI + 0x8],BL
004880b4  89 5e 13                 MOV dword ptr [ESI + 0x13],EBX
004880b7  88 5e 1f                 MOV byte ptr [ESI + 0x1f],BL
004880ba  66 c7 46 11 ff ff        MOV word ptr [ESI + 0x11],0xffff
004880c0  8b c6                    MOV EAX,ESI
004880c2  5e                       POP ESI
004880c3  5b                       POP EBX
004880c4  c3                       RET
