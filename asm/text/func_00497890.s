; FUN_00497890 @ 0x00497890, 273 bytes
00497890  6a ff                    PUSH -0x1
00497892  68 6b 1c 4b 00           PUSH 0x4b1c6b
00497897  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
0049789d  50                       PUSH EAX
0049789e  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
004978a5  81 ec 14 01 00 00        SUB ESP,0x114
004978ab  8b 84 24 24 01 00 00     MOV EAX,dword ptr [ESP + 0x124]
004978b2  53                       PUSH EBX
004978b3  56                       PUSH ESI
004978b4  83 c0 08                 ADD EAX,0x8
004978b7  57                       PUSH EDI
004978b8  8b 38                    MOV EDI,dword ptr [EAX]
004978ba  66 8b 58 04              MOV BX,word ptr [EAX + 0x4]
004978be  8d 4c 24 0c              LEA ECX,[ESP + 0xc]
004978c2  e8 d9 5f fb ff           CALL 0x0044d8a0
004978c7  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
004978cd  8b 71 08                 MOV ESI,dword ptr [ECX + 0x8]
004978d0  8b 0d 8c c1 51 00        MOV ECX,dword ptr [0x0051c18c]
004978d6  8b 11                    MOV EDX,dword ptr [ECX]
004978d8  83 ec 08                 SUB ESP,0x8
004978db  8b c4                    MOV EAX,ESP
004978dd  89 38                    MOV dword ptr [EAX],EDI
004978df  c7 84 24 30 01 00 00 00 00 00 00 MOV dword ptr [ESP + 0x130],0x0
004978ea  66 89 58 04              MOV word ptr [EAX + 0x4],BX
004978ee  ff 92 e4 00 00 00        CALL dword ptr [EDX + 0xe4]
004978f4  66 3d e8 03              CMP AX,0x3e8
004978f8  73 7b                    JNC 0x00497975
004978fa  0f b7 c0                 MOVZX EAX,AX
004978fd  8b 8c 86 e4 4d 02 00     MOV ECX,dword ptr [ESI + EAX*0x4 + 0x24de4]
00497904  85 c9                    TEST ECX,ECX
00497906  74 6d                    JZ 0x00497975
00497908  8b 8c 86 cc ce 02 00     MOV ECX,dword ptr [ESI + EAX*0x4 + 0x2cecc]
0049790f  85 c9                    TEST ECX,ECX
00497911  74 62                    JZ 0x00497975
00497913  8b 35 d4 bd 4e 00        MOV ESI,dword ptr [0x004ebdd4]
00497919  8b 0d 8c c1 51 00        MOV ECX,dword ptr [0x0051c18c]
0049791f  8b 11                    MOV EDX,dword ptr [ECX]
00497921  68 38 01 00 00           PUSH 0x138
00497926  83 ec 08                 SUB ESP,0x8
00497929  8b c4                    MOV EAX,ESP
0049792b  89 30                    MOV dword ptr [EAX],ESI
0049792d  66 8b 35 d8 bd 4e 00     MOV SI,word ptr [0x004ebdd8]
00497934  66 89 70 04              MOV word ptr [EAX + 0x4],SI
00497938  ff 92 14 01 00 00        CALL dword ptr [EDX + 0x114]
0049793e  50                       PUSH EAX
0049793f  8d 4c 24 14              LEA ECX,[ESP + 0x14]
00497943  e8 a8 66 fb ff           CALL 0x0044dff0
00497948  8b 0d 8c c1 51 00        MOV ECX,dword ptr [0x0051c18c]
0049794e  8b 11                    MOV EDX,dword ptr [ECX]
00497950  6a 00                    PUSH 0x0
00497952  6a 00                    PUSH 0x0
00497954  83 ec 08                 SUB ESP,0x8
00497957  8b c4                    MOV EAX,ESP
00497959  6a 00                    PUSH 0x0
0049795b  89 38                    MOV dword ptr [EAX],EDI
0049795d  6a 08                    PUSH 0x8
0049795f  66 89 58 04              MOV word ptr [EAX + 0x4],BX
00497963  6a 01                    PUSH 0x1
00497965  8d 44 24 28              LEA EAX,[ESP + 0x28]
00497969  50                       PUSH EAX
0049796a  68 ac 00 4c 00           PUSH 0x4c00ac
0049796f  ff 92 80 00 00 00        CALL dword ptr [EDX + 0x80]
00497975  8d 4c 24 0c              LEA ECX,[ESP + 0xc]
00497979  c7 84 24 28 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x128],0xffffffff
00497984  e8 27 60 fb ff           CALL 0x0044d9b0
00497989  8b 8c 24 20 01 00 00     MOV ECX,dword ptr [ESP + 0x120]
00497990  5f                       POP EDI
00497991  5e                       POP ESI
00497992  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
00497999  5b                       POP EBX
0049799a  81 c4 20 01 00 00        ADD ESP,0x120
004979a0  c3                       RET
