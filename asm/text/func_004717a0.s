; FUN_004717a0 @ 0x004717a0, 53 bytes
004717a0  56                       PUSH ESI
004717a1  8b 74 24 0c              MOV ESI,dword ptr [ESP + 0xc]
004717a5  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
004717a8  83 f8 36                 CMP EAX,0x36
004717ab  7e 04                    JLE 0x004717b1
004717ad  33 c0                    XOR EAX,EAX
004717af  5e                       POP ESI
004717b0  c3                       RET
004717b1  8b 4e 0c                 MOV ECX,dword ptr [ESI + 0xc]
004717b4  51                       PUSH ECX
004717b5  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
004717bb  50                       PUSH EAX
004717bc  e8 5f 2c 02 00           CALL 0x00494420
004717c1  8b 56 08                 MOV EDX,dword ptr [ESI + 0x8]
004717c4  50                       PUSH EAX
004717c5  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
004717c9  52                       PUSH EDX
004717ca  50                       PUSH EAX
004717cb  e8 e0 e4 ff ff           CALL 0x0046fcb0
004717d0  83 c4 10                 ADD ESP,0x10
004717d3  5e                       POP ESI
004717d4  c3                       RET
