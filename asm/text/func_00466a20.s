; FUN_00466a20 @ 0x00466a20, 228 bytes
00466a20  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
00466a26  6a ff                    PUSH -0x1
00466a28  68 bb 14 4b 00           PUSH 0x4b14bb
00466a2d  50                       PUSH EAX
00466a2e  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
00466a35  81 ec 18 01 00 00        SUB ESP,0x118
00466a3b  55                       PUSH EBP
00466a3c  8b ac 24 2c 01 00 00     MOV EBP,dword ptr [ESP + 0x12c]
00466a43  66 81 fd e8 03           CMP BP,0x3e8
00466a48  56                       PUSH ESI
00466a49  8b f1                    MOV ESI,ECX
00466a4b  0f 83 9a 00 00 00        JNC 0x00466aeb
00466a51  53                       PUSH EBX
00466a52  0f b7 dd                 MOVZX EBX,BP
00466a55  8b 84 9e e4 4d 02 00     MOV EAX,dword ptr [ESI + EBX*0x4 + 0x24de4]
00466a5c  85 c0                    TEST EAX,EAX
00466a5e  0f 84 86 00 00 00        JZ 0x00466aea
00466a64  a1 44 c4 4f 00           MOV EAX,[0x004fc444]
00466a69  85 c0                    TEST EAX,EAX
00466a6b  57                       PUSH EDI
00466a6c  8b bc 24 3c 01 00 00     MOV EDI,dword ptr [ESP + 0x13c]
00466a73  74 16                    JZ 0x00466a8b
00466a75  85 ff                    TEST EDI,EDI
00466a77  74 12                    JZ 0x00466a8b
00466a79  39 3c 9e                 CMP dword ptr [ESI + EBX*0x4],EDI
00466a7c  74 6b                    JZ 0x00466ae9
00466a7e  55                       PUSH EBP
00466a7f  e8 fc d2 ff ff           CALL 0x00463d80
00466a84  c6 80 b5 30 00 00 01     MOV byte ptr [EAX + 0x30b5],0x1
00466a8b  39 3c 9e                 CMP dword ptr [ESI + EBX*0x4],EDI
00466a8e  74 59                    JZ 0x00466ae9
00466a90  8d 4c 24 14              LEA ECX,[ESP + 0x14]
00466a94  89 3c 9e                 MOV dword ptr [ESI + EBX*0x4],EDI
00466a97  e8 04 6e fe ff           CALL 0x0044d8a0
00466a9c  6a 01                    PUSH 0x1
00466a9e  6a 20                    PUSH 0x20
00466aa0  8d 44 24 18              LEA EAX,[ESP + 0x18]
00466aa4  50                       PUSH EAX
00466aa5  8d 4c 24 20              LEA ECX,[ESP + 0x20]
00466aa9  c7 84 24 3c 01 00 00 00 00 00 00 MOV dword ptr [ESP + 0x13c],0x0
00466ab4  89 7c 24 1c              MOV dword ptr [ESP + 0x1c],EDI
00466ab8  e8 83 74 fe ff           CALL 0x0044df40
00466abd  6a 02                    PUSH 0x2
00466abf  55                       PUSH EBP
00466ac0  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
00466ac4  51                       PUSH ECX
00466ac5  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
00466acb  68 fc 69 4b 00           PUSH 0x4b69fc
00466ad0  e8 3b d1 02 00           CALL 0x00493c10
00466ad5  8d 4c 24 14              LEA ECX,[ESP + 0x14]
00466ad9  c7 84 24 30 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x130],0xffffffff
00466ae4  e8 c7 6e fe ff           CALL 0x0044d9b0
00466ae9  5f                       POP EDI
00466aea  5b                       POP EBX
00466aeb  8b 8c 24 20 01 00 00     MOV ECX,dword ptr [ESP + 0x120]
00466af2  5e                       POP ESI
00466af3  5d                       POP EBP
00466af4  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
00466afb  81 c4 24 01 00 00        ADD ESP,0x124
00466b01  c2 08 00                 RET 0x8
