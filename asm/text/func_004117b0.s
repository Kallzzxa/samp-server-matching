; FUN_004117b0 @ 0x004117b0, 58 bytes
004117b0  56                       PUSH ESI
004117b1  8b 74 24 08              MOV ESI,dword ptr [ESP + 0x8]
004117b5  8b 46 44                 MOV EAX,dword ptr [ESI + 0x44]
004117b8  57                       PUSH EDI
004117b9  50                       PUSH EAX
004117ba  e8 91 66 ff ff           CALL 0x00407e50
004117bf  8b 46 44                 MOV EAX,dword ptr [ESI + 0x44]
004117c2  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
004117c6  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
004117ca  8b be b4 00 00 00        MOV EDI,dword ptr [ESI + 0xb4]
004117d0  50                       PUSH EAX
004117d1  89 8e b8 00 00 00        MOV dword ptr [ESI + 0xb8],ECX
004117d7  89 96 b4 00 00 00        MOV dword ptr [ESI + 0xb4],EDX
004117dd  e8 ae 66 ff ff           CALL 0x00407e90
004117e2  83 c4 08                 ADD ESP,0x8
004117e5  8b c7                    MOV EAX,EDI
004117e7  5f                       POP EDI
004117e8  5e                       POP ESI
004117e9  c3                       RET
