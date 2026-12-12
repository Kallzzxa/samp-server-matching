; FUN_004688e0 @ 0x004688e0, 367 bytes
004688e0  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
004688e4  83 ec 28                 SUB ESP,0x28
004688e7  53                       PUSH EBX
004688e8  50                       PUSH EAX
004688e9  8b d9                    MOV EBX,ECX
004688eb  e8 7a 68 03 00           CALL 0x0049f16a
004688f0  85 c0                    TEST EAX,EAX
004688f2  75 10                    JNZ 0x00468904
004688f4  c7 43 04 01 00 00 00     MOV dword ptr [EBX + 0x4],0x1
004688fb  32 c0                    XOR AL,AL
004688fd  5b                       POP EBX
004688fe  83 c4 28                 ADD ESP,0x28
00468901  c2 08 00                 RET 0x8
00468904  33 c9                    XOR ECX,ECX
00468906  89 4c 24 1c              MOV dword ptr [ESP + 0x1c],ECX
0046890a  89 4c 24 20              MOV dword ptr [ESP + 0x20],ECX
0046890e  89 4c 24 24              MOV dword ptr [ESP + 0x24],ECX
00468912  33 d2                    XOR EDX,EDX
00468914  89 54 24 0c              MOV dword ptr [ESP + 0xc],EDX
00468918  89 54 24 10              MOV dword ptr [ESP + 0x10],EDX
0046891c  89 4c 24 28              MOV dword ptr [ESP + 0x28],ECX
00468920  89 54 24 14              MOV dword ptr [ESP + 0x14],EDX
00468924  89 54 24 18              MOV dword ptr [ESP + 0x18],EDX
00468928  0f bf 48 0a              MOVSX ECX,word ptr [EAX + 0xa]
0046892c  8b 50 0c                 MOV EDX,dword ptr [EAX + 0xc]
0046892f  56                       PUSH ESI
00468930  8b 32                    MOV ESI,dword ptr [EDX]
00468932  8b d1                    MOV EDX,ECX
00468934  57                       PUSH EDI
00468935  c1 e9 02                 SHR ECX,0x2
00468938  8d 7c 24 28              LEA EDI,[ESP + 0x28]
0046893c  f3 a5                    MOVSD.REP ES:EDI,ESI
0046893e  8b ca                    MOV ECX,EDX
00468940  83 e1 03                 AND ECX,0x3
00468943  f3 a4                    MOVSB.REP ES:EDI,ESI
00468945  8b 4c 24 3c              MOV ECX,dword ptr [ESP + 0x3c]
00468949  66 8b 40 08              MOV AX,word ptr [EAX + 0x8]
0046894d  51                       PUSH ECX
0046894e  66 89 44 24 28           MOV word ptr [ESP + 0x28],AX
00468953  e8 48 68 03 00           CALL 0x0049f1a0
00468958  66 89 44 24 26           MOV word ptr [ESP + 0x26],AX
0046895d  8b 83 2c 73 00 00        MOV EAX,dword ptr [EBX + 0x732c]
00468963  85 c0                    TEST EAX,EAX
00468965  74 4d                    JZ 0x004689b4
00468967  8d 93 2b 72 00 00        LEA EDX,[EBX + 0x722b]
0046896d  52                       PUSH EDX
0046896e  e8 f7 67 03 00           CALL 0x0049f16a
00468973  85 c0                    TEST EAX,EAX
00468975  75 12                    JNZ 0x00468989
00468977  5f                       POP EDI
00468978  5e                       POP ESI
00468979  c7 43 04 01 00 00 00     MOV dword ptr [EBX + 0x4],0x1
00468980  32 c0                    XOR AL,AL
00468982  5b                       POP EBX
00468983  83 c4 28                 ADD ESP,0x28
00468986  c2 08 00                 RET 0x8
00468989  0f bf 48 0a              MOVSX ECX,word ptr [EAX + 0xa]
0046898d  8b 50 0c                 MOV EDX,dword ptr [EAX + 0xc]
00468990  8b 32                    MOV ESI,dword ptr [EDX]
00468992  8b d1                    MOV EDX,ECX
00468994  c1 e9 02                 SHR ECX,0x2
00468997  8d 7c 24 18              LEA EDI,[ESP + 0x18]
0046899b  f3 a5                    MOVSD.REP ES:EDI,ESI
0046899d  8b ca                    MOV ECX,EDX
0046899f  83 e1 03                 AND ECX,0x3
004689a2  f3 a4                    MOVSB.REP ES:EDI,ESI
004689a4  66 8b 40 08              MOV AX,word ptr [EAX + 0x8]
004689a8  66 89 44 24 14           MOV word ptr [ESP + 0x14],AX
004689ad  66 c7 44 24 16 00 00     MOV word ptr [ESP + 0x16],0x0
004689b4  6a 00                    PUSH 0x0
004689b6  6a 01                    PUSH 0x1
004689b8  6a 02                    PUSH 0x2
004689ba  e8 bd 67 03 00           CALL 0x0049f17c
004689bf  85 c0                    TEST EAX,EAX
004689c1  89 03                    MOV dword ptr [EBX],EAX
004689c3  7d 12                    JGE 0x004689d7
004689c5  5f                       POP EDI
004689c6  5e                       POP ESI
004689c7  c7 43 04 02 00 00 00     MOV dword ptr [EBX + 0x4],0x2
004689ce  32 c0                    XOR AL,AL
004689d0  5b                       POP EBX
004689d1  83 c4 28                 ADD ESP,0x28
004689d4  c2 08 00                 RET 0x8
004689d7  8b 8b 2c 73 00 00        MOV ECX,dword ptr [EBX + 0x732c]
004689dd  85 c9                    TEST ECX,ECX
004689df  74 11                    JZ 0x004689f2
004689e1  6a 10                    PUSH 0x10
004689e3  8d 4c 24 18              LEA ECX,[ESP + 0x18]
004689e7  51                       PUSH ECX
004689e8  50                       PUSH EAX
004689e9  e8 b8 67 03 00           CALL 0x0049f1a6
004689ee  85 c0                    TEST EAX,EAX
004689f0  7c 40                    JL 0x00468a32
004689f2  6a 08                    PUSH 0x8
004689f4  8d 54 24 10              LEA EDX,[ESP + 0x10]
004689f8  52                       PUSH EDX
004689f9  b8 20 4e 00 00           MOV EAX,0x4e20
004689fe  68 06 10 00 00           PUSH 0x1006
00468a03  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
00468a07  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
00468a0b  8b 03                    MOV EAX,dword ptr [EBX]
00468a0d  68 ff ff 00 00           PUSH 0xffff
00468a12  50                       PUSH EAX
00468a13  e8 5e 67 03 00           CALL 0x0049f176
00468a18  8b 13                    MOV EDX,dword ptr [EBX]
00468a1a  6a 10                    PUSH 0x10
00468a1c  8d 4c 24 28              LEA ECX,[ESP + 0x28]
00468a20  51                       PUSH ECX
00468a21  52                       PUSH EDX
00468a22  e8 85 67 03 00           CALL 0x0049f1ac
00468a27  85 c0                    TEST EAX,EAX
00468a29  7d 19                    JGE 0x00468a44
00468a2b  8b cb                    MOV ECX,EBX
00468a2d  e8 2e f9 ff ff           CALL 0x00468360
00468a32  5f                       POP EDI
00468a33  5e                       POP ESI
00468a34  c7 43 04 03 00 00 00     MOV dword ptr [EBX + 0x4],0x3
00468a3b  32 c0                    XOR AL,AL
00468a3d  5b                       POP EBX
00468a3e  83 c4 28                 ADD ESP,0x28
00468a41  c2 08 00                 RET 0x8
00468a44  5f                       POP EDI
00468a45  5e                       POP ESI
00468a46  b0 01                    MOV AL,0x1
00468a48  5b                       POP EBX
00468a49  83 c4 28                 ADD ESP,0x28
00468a4c  c2 08 00                 RET 0x8
