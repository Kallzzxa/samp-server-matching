; FUN_00455b00 @ 0x00455b00, 339 bytes
00455b00  6a ff                    PUSH -0x1
00455b02  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
00455b08  68 bb 0d 4b 00           PUSH 0x4b0dbb
00455b0d  50                       PUSH EAX
00455b0e  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
00455b15  81 ec 18 01 00 00        SUB ESP,0x118
00455b1b  53                       PUSH EBX
00455b1c  55                       PUSH EBP
00455b1d  56                       PUSH ESI
00455b1e  57                       PUSH EDI
00455b1f  8b f9                    MOV EDI,ECX
00455b21  68 3c ac 4c 00           PUSH 0x4cac3c
00455b26  8d 8c 24 3c 01 00 00     LEA ECX,[ESP + 0x13c]
00455b2d  e8 8e 93 ff ff           CALL 0x0044eec0
00455b32  84 c0                    TEST AL,AL
00455b34  0f 85 fe 00 00 00        JNZ 0x00455c38
00455b3a  6a 01                    PUSH 0x1
00455b3c  8d 4c 24 18              LEA ECX,[ESP + 0x18]
00455b40  e8 8b 7d ff ff           CALL 0x0044d8d0
00455b45  6a 01                    PUSH 0x1
00455b47  6a 08                    PUSH 0x8
00455b49  8d 44 24 18              LEA EAX,[ESP + 0x18]
00455b4d  50                       PUSH EAX
00455b4e  8d 4c 24 20              LEA ECX,[ESP + 0x20]
00455b52  c7 84 24 3c 01 00 00 00 00 00 00 MOV dword ptr [ESP + 0x13c],0x0
00455b5d  c6 44 24 1c 20           MOV byte ptr [ESP + 0x1c],0x20
00455b62  e8 d9 83 ff ff           CALL 0x0044df40
00455b67  8a 84 24 40 01 00 00     MOV AL,byte ptr [ESP + 0x140]
00455b6e  6a 01                    PUSH 0x1
00455b70  6a 00                    PUSH 0x0
00455b72  83 ec 08                 SUB ESP,0x8
00455b75  84 c0                    TEST AL,AL
00455b77  74 77                    JZ 0x00455bf0
00455b79  8b 94 24 48 01 00 00     MOV EDX,dword ptr [ESP + 0x148]
00455b80  66 8b 84 24 4c 01 00 00  MOV AX,word ptr [ESP + 0x14c]
00455b88  8b cc                    MOV ECX,ESP
00455b8a  89 11                    MOV dword ptr [ECX],EDX
00455b8c  66 89 41 04              MOV word ptr [ECX + 0x4],AX
00455b90  8b cf                    MOV ECX,EDI
00455b92  e8 b9 dd ff ff           CALL 0x00453950
00455b97  8b f0                    MOV ESI,EAX
00455b99  85 f6                    TEST ESI,ESI
00455b9b  0f 84 83 00 00 00        JZ 0x00455c24
00455ba1  8b 5c 24 14              MOV EBX,dword ptr [ESP + 0x14]
00455ba5  8b 6c 24 20              MOV EBP,dword ptr [ESP + 0x20]
00455ba9  e8 62 8d ff ff           CALL 0x0044e910
00455bae  8b 94 24 38 01 00 00     MOV EDX,dword ptr [ESP + 0x138]
00455bb5  6a 00                    PUSH 0x0
00455bb7  50                       PUSH EAX
00455bb8  66 8b 84 24 44 01 00 00  MOV AX,word ptr [ESP + 0x144]
00455bc0  6a 00                    PUSH 0x0
00455bc2  6a 00                    PUSH 0x0
00455bc4  83 ec 08                 SUB ESP,0x8
00455bc7  8b cc                    MOV ECX,ESP
00455bc9  89 11                    MOV dword ptr [ECX],EDX
00455bcb  66 89 41 04              MOV word ptr [ECX + 0x4],AX
00455bcf  8b 8c 24 5c 01 00 00     MOV ECX,dword ptr [ESP + 0x15c]
00455bd6  51                       PUSH ECX
00455bd7  6a 06                    PUSH 0x6
00455bd9  6a 01                    PUSH 0x1
00455bdb  53                       PUSH EBX
00455bdc  55                       PUSH EBP
00455bdd  8b cf                    MOV ECX,EDI
00455bdf  e8 dc de ff ff           CALL 0x00453ac0
00455be4  c7 86 b0 0c 00 00 01 00 00 00 MOV dword ptr [ESI + 0xcb0],0x1
00455bee  eb 34                    JMP 0x00455c24
00455bf0  8b 84 24 48 01 00 00     MOV EAX,dword ptr [ESP + 0x148]
00455bf7  66 8b 8c 24 4c 01 00 00  MOV CX,word ptr [ESP + 0x14c]
00455bff  8b d4                    MOV EDX,ESP
00455c01  89 02                    MOV dword ptr [EDX],EAX
00455c03  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
00455c07  66 89 4a 04              MOV word ptr [EDX + 0x4],CX
00455c0b  8b 94 24 54 01 00 00     MOV EDX,dword ptr [ESP + 0x154]
00455c12  8b 4c 24 30              MOV ECX,dword ptr [ESP + 0x30]
00455c16  52                       PUSH EDX
00455c17  6a 06                    PUSH 0x6
00455c19  6a 01                    PUSH 0x1
00455c1b  50                       PUSH EAX
00455c1c  51                       PUSH ECX
00455c1d  8b cf                    MOV ECX,EDI
00455c1f  e8 4c c5 ff ff           CALL 0x00452170
00455c24  8d 4c 24 14              LEA ECX,[ESP + 0x14]
00455c28  c7 84 24 30 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x130],0xffffffff
00455c33  e8 78 7d ff ff           CALL 0x0044d9b0
00455c38  8b 8c 24 28 01 00 00     MOV ECX,dword ptr [ESP + 0x128]
00455c3f  5f                       POP EDI
00455c40  5e                       POP ESI
00455c41  5d                       POP EBP
00455c42  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
00455c49  5b                       POP EBX
00455c4a  81 c4 24 01 00 00        ADD ESP,0x124
00455c50  c2 10 00                 RET 0x10
