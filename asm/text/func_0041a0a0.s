; FUN_0041a0a0 @ 0x0041a0a0, 46 bytes
0041a0a0  53                       PUSH EBX
0041a0a1  55                       PUSH EBP
0041a0a2  8b 6c 24 0c              MOV EBP,dword ptr [ESP + 0xc]
0041a0a6  8b 4d 00                 MOV ECX,dword ptr [EBP]
0041a0a9  56                       PUSH ESI
0041a0aa  6a 01                    PUSH 0x1
0041a0ac  50                       PUSH EAX
0041a0ad  51                       PUSH ECX
0041a0ae  8b da                    MOV EBX,EDX
0041a0b0  e8 4b fe ff ff           CALL 0x00419f00
0041a0b5  8b 5d 00                 MOV EBX,dword ptr [EBP]
0041a0b8  8b f0                    MOV ESI,EAX
0041a0ba  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
0041a0be  83 c4 0c                 ADD ESP,0xc
0041a0c1  8b ce                    MOV ECX,ESI
0041a0c3  e8 78 ff ff ff           CALL 0x0041a040
0041a0c8  8b c6                    MOV EAX,ESI
0041a0ca  5e                       POP ESI
0041a0cb  5d                       POP EBP
0041a0cc  5b                       POP EBX
0041a0cd  c3                       RET
