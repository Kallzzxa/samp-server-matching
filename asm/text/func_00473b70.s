; FUN_00473b70 @ 0x00473b70, 193 bytes
00473b70  55                       PUSH EBP
00473b71  8b ec                    MOV EBP,ESP
00473b73  83 e4 f8                 AND ESP,0xfffffff8
00473b76  b8 10 10 00 00           MOV EAX,0x1010
00473b7b  e8 f0 b9 02 00           CALL 0x0049f570
00473b80  56                       PUSH ESI
00473b81  57                       PUSH EDI
00473b82  33 c0                    XOR EAX,EAX
00473b84  b9 00 04 00 00           MOV ECX,0x400
00473b89  8d 7c 24 10              LEA EDI,[ESP + 0x10]
00473b8d  f3 ab                    STOSD.REP ES:EDI
00473b8f  aa                       STOSB ES:EDI
00473b90  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
00473b95  8b 48 4c                 MOV ECX,dword ptr [EAX + 0x4c]
00473b98  51                       PUSH ECX
00473b99  8d 54 24 14              LEA EDX,[ESP + 0x14]
00473b9d  68 88 e5 4b 00           PUSH 0x4be588
00473ba2  52                       PUSH EDX
00473ba3  e8 68 bb 02 00           CALL 0x0049f710
00473ba8  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
00473bad  8b 48 40                 MOV ECX,dword ptr [EAX + 0x40]
00473bb0  8b 35 80 fb 4c 00        MOV ESI,dword ptr [0x004cfb80]
00473bb6  8b 11                    MOV EDX,dword ptr [ECX]
00473bb8  83 c4 04                 ADD ESP,0x4
00473bbb  8b c4                    MOV EAX,ESP
00473bbd  89 30                    MOV dword ptr [EAX],ESI
00473bbf  66 8b 35 84 fb 4c 00     MOV SI,word ptr [0x004cfb84]
00473bc6  66 89 70 04              MOV word ptr [EAX + 0x4],SI
00473bca  ff 92 14 01 00 00        CALL dword ptr [EDX + 0x114]
00473bd0  85 c0                    TEST EAX,EAX
00473bd2  75 06                    JNZ 0x00473bda
00473bd4  5f                       POP EDI
00473bd5  5e                       POP ESI
00473bd6  8b e5                    MOV ESP,EBP
00473bd8  5d                       POP EBP
00473bd9  c3                       RET
00473bda  8d 4c 24 10              LEA ECX,[ESP + 0x10]
00473bde  8d 71 01                 LEA ESI,[ECX + 0x1]
00473be1  8a 11                    MOV DL,byte ptr [ECX]
00473be3  41                       INC ECX
00473be4  84 d2                    TEST DL,DL
00473be6  75 f9                    JNZ 0x00473be1
00473be8  2b ce                    SUB ECX,ESI
00473bea  6a 01                    PUSH 0x1
00473bec  8d 4c 0c 14              LEA ECX,[ESP + ECX*0x1 + 0x14]
00473bf0  51                       PUSH ECX
00473bf1  50                       PUSH EAX
00473bf2  e8 19 b5 fd ff           CALL 0x0044f110
00473bf7  8b 75 0c                 MOV ESI,dword ptr [EBP + 0xc]
00473bfa  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
00473bfd  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
00473c00  8d 54 24 18              LEA EDX,[ESP + 0x18]
00473c04  52                       PUSH EDX
00473c05  50                       PUSH EAX
00473c06  51                       PUSH ECX
00473c07  e8 f4 f4 f8 ff           CALL 0x00403100
00473c0c  8b 56 08                 MOV EDX,dword ptr [ESI + 0x8]
00473c0f  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
00473c13  52                       PUSH EDX
00473c14  6a 00                    PUSH 0x0
00473c16  6a 00                    PUSH 0x0
00473c18  8d 44 24 34              LEA EAX,[ESP + 0x34]
00473c1c  50                       PUSH EAX
00473c1d  51                       PUSH ECX
00473c1e  e8 2d f6 f8 ff           CALL 0x00403250
00473c23  83 c4 2c                 ADD ESP,0x2c
00473c26  5f                       POP EDI
00473c27  b8 01 00 00 00           MOV EAX,0x1
00473c2c  5e                       POP ESI
00473c2d  8b e5                    MOV ESP,EBP
00473c2f  5d                       POP EBP
00473c30  c3                       RET
