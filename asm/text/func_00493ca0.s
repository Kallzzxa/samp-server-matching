; FUN_00493ca0 @ 0x00493ca0, 78 bytes
00493ca0  0f b7 54 24 08           MOVZX EDX,word ptr [ESP + 0x8]
00493ca5  83 ec 08                 SUB ESP,0x8
00493ca8  56                       PUSH ESI
00493ca9  57                       PUSH EDI
00493caa  8b f1                    MOV ESI,ECX
00493cac  8b 4e 40                 MOV ECX,dword ptr [ESI + 0x40]
00493caf  8b 01                    MOV EAX,dword ptr [ECX]
00493cb1  52                       PUSH EDX
00493cb2  8d 54 24 0e              LEA EDX,[ESP + 0xe]
00493cb6  52                       PUSH EDX
00493cb7  ff 90 e8 00 00 00        CALL dword ptr [EAX + 0xe8]
00493cbd  8b 4e 40                 MOV ECX,dword ptr [ESI + 0x40]
00493cc0  8b 11                    MOV EDX,dword ptr [ECX]
00493cc2  8b 38                    MOV EDI,dword ptr [EAX]
00493cc4  66 8b 40 04              MOV AX,word ptr [EAX + 0x4]
00493cc8  6a 00                    PUSH 0x0
00493cca  83 ec 08                 SUB ESP,0x8
00493ccd  8b cc                    MOV ECX,ESP
00493ccf  6a 01                    PUSH 0x1
00493cd1  89 39                    MOV dword ptr [ECX],EDI
00493cd3  6a 07                    PUSH 0x7
00493cd5  66 89 41 04              MOV word ptr [ECX + 0x4],AX
00493cd9  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
00493cdd  6a 01                    PUSH 0x1
00493cdf  51                       PUSH ECX
00493ce0  8b 4e 40                 MOV ECX,dword ptr [ESI + 0x40]
00493ce3  ff 52 1c                 CALL dword ptr [EDX + 0x1c]
00493ce6  5f                       POP EDI
00493ce7  5e                       POP ESI
00493ce8  83 c4 08                 ADD ESP,0x8
00493ceb  c2 08 00                 RET 0x8
