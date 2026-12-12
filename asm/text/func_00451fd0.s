; FUN_00451fd0 @ 0x00451fd0, 404 bytes
00451fd0  55                       PUSH EBP
00451fd1  8d 6c 24 98              LEA EBP,[ESP + -0x68]
00451fd5  6a ff                    PUSH -0x1
00451fd7  68 db 0d 4b 00           PUSH 0x4b0ddb
00451fdc  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
00451fe2  50                       PUSH EAX
00451fe3  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
00451fea  81 ec 2c 01 00 00        SUB ESP,0x12c
00451ff0  8b 45 74                 MOV EAX,dword ptr [EBP + 0x74]
00451ff3  53                       PUSH EBX
00451ff4  56                       PUSH ESI
00451ff5  57                       PUSH EDI
00451ff6  8b 7d 70                 MOV EDI,dword ptr [EBP + 0x70]
00451ff9  6a 00                    PUSH 0x0
00451ffb  50                       PUSH EAX
00451ffc  8b f1                    MOV ESI,ECX
00451ffe  57                       PUSH EDI
00451fff  8d 8d 30 ff ff ff        LEA ECX,[EBP + 0xffffff30]
00452005  e8 26 b9 ff ff           CALL 0x0044d930
0045200a  8b 4d 78                 MOV ECX,dword ptr [EBP + 0x78]
0045200d  66 8b 55 7c              MOV DX,word ptr [EBP + 0x7c]
00452011  89 4d 4c                 MOV dword ptr [EBP + 0x4c],ECX
00452014  6a 08                    PUSH 0x8
00452016  8d 8d 30 ff ff ff        LEA ECX,[EBP + 0xffffff30]
0045201c  c7 45 64 00 00 00 00     MOV dword ptr [EBP + 0x64],0x0
00452023  89 75 52                 MOV dword ptr [EBP + 0x52],ESI
00452026  66 89 55 50              MOV word ptr [EBP + 0x50],DX
0045202a  e8 d1 bc ff ff           CALL 0x0044dd00
0045202f  80 3f 28                 CMP byte ptr [EDI],0x28
00452032  75 0d                    JNZ 0x00452041
00452034  6a 28                    PUSH 0x28
00452036  8d 8d 30 ff ff ff        LEA ECX,[EBP + 0xffffff30]
0045203c  e8 bf bc ff ff           CALL 0x0044dd00
00452041  6a 01                    PUSH 0x1
00452043  6a 08                    PUSH 0x8
00452045  8d 45 74                 LEA EAX,[EBP + 0x74]
00452048  50                       PUSH EAX
00452049  8d 8d 30 ff ff ff        LEA ECX,[EBP + 0xffffff30]
0045204f  e8 1c ba ff ff           CALL 0x0044da70
00452054  8b 4d 74                 MOV ECX,dword ptr [EBP + 0x74]
00452057  81 c6 0c 08 00 00        ADD ESI,0x80c
0045205d  51                       PUSH ECX
0045205e  8b ce                    MOV ECX,ESI
00452060  e8 5b ea 00 00           CALL 0x00460ac0
00452065  6a 01                    PUSH 0x1
00452067  6a 20                    PUSH 0x20
00452069  8d 55 48                 LEA EDX,[EBP + 0x48]
0045206c  8a d8                    MOV BL,AL
0045206e  52                       PUSH EDX
0045206f  8d 8d 30 ff ff ff        LEA ECX,[EBP + 0xffffff30]
00452075  88 5d 70                 MOV byte ptr [EBP + 0x70],BL
00452078  e8 b3 ba ff ff           CALL 0x0044db30
0045207d  84 c0                    TEST AL,AL
0045207f  74 7f                    JZ 0x00452100
00452081  80 fb ff                 CMP BL,0xff
00452084  74 7a                    JZ 0x00452100
00452086  8b 45 70                 MOV EAX,dword ptr [EBP + 0x70]
00452089  50                       PUSH EAX
0045208a  8b ce                    MOV ECX,ESI
0045208c  e8 1f ea 00 00           CALL 0x00460ab0
00452091  8b f8                    MOV EDI,EAX
00452093  85 ff                    TEST EDI,EDI
00452095  74 69                    JZ 0x00452100
00452097  8b 45 48                 MOV EAX,dword ptr [EBP + 0x48]
0045209a  85 c0                    TEST EAX,EAX
0045209c  75 13                    JNZ 0x004520b1
0045209e  8d 4d 44                 LEA ECX,[EBP + 0x44]
004520a1  51                       PUSH ECX
004520a2  c7 45 44 00 00 00 00     MOV dword ptr [EBP + 0x44],0x0
004520a9  ff 57 04                 CALL dword ptr [EDI + 0x4]
004520ac  e9 80 00 00 00           JMP 0x00452131
004520b1  8b 85 30 ff ff ff        MOV EAX,dword ptr [EBP + 0xffffff30]
004520b7  2b 85 38 ff ff ff        SUB EAX,dword ptr [EBP + 0xffffff38]
004520bd  74 41                    JZ 0x00452100
004520bf  83 c0 07                 ADD EAX,0x7
004520c2  c1 f8 03                 SAR EAX,0x3
004520c5  32 db                    XOR BL,BL
004520c7  3d 00 00 10 00           CMP EAX,0x100000
004520cc  7d 11                    JGE 0x004520df
004520ce  83 c0 03                 ADD EAX,0x3
004520d1  83 e0 fc                 AND EAX,0xfffffffc
004520d4  e8 97 d4 04 00           CALL 0x0049f570
004520d9  8b f4                    MOV ESI,ESP
004520db  b3 01                    MOV BL,0x1
004520dd  eb 0b                    JMP 0x004520ea
004520df  50                       PUSH EAX
004520e0  e8 0c f2 04 00           CALL 0x004a12f1
004520e5  83 c4 04                 ADD ESP,0x4
004520e8  8b f0                    MOV ESI,EAX
004520ea  8b 55 48                 MOV EDX,dword ptr [EBP + 0x48]
004520ed  6a 00                    PUSH 0x0
004520ef  52                       PUSH EDX
004520f0  56                       PUSH ESI
004520f1  8d 8d 30 ff ff ff        LEA ECX,[EBP + 0xffffff30]
004520f7  e8 74 b9 ff ff           CALL 0x0044da70
004520fc  84 c0                    TEST AL,AL
004520fe  75 16                    JNZ 0x00452116
00452100  8d 8d 30 ff ff ff        LEA ECX,[EBP + 0xffffff30]
00452106  c7 45 64 ff ff ff ff     MOV dword ptr [EBP + 0x64],0xffffffff
0045210d  e8 9e b8 ff ff           CALL 0x0044d9b0
00452112  32 c0                    XOR AL,AL
00452114  eb 32                    JMP 0x00452148
00452116  8d 45 44                 LEA EAX,[EBP + 0x44]
00452119  50                       PUSH EAX
0045211a  89 75 44                 MOV dword ptr [EBP + 0x44],ESI
0045211d  ff 57 04                 CALL dword ptr [EDI + 0x4]
00452120  83 c4 04                 ADD ESP,0x4
00452123  84 db                    TEST BL,BL
00452125  75 0d                    JNZ 0x00452134
00452127  85 f6                    TEST ESI,ESI
00452129  74 09                    JZ 0x00452134
0045212b  56                       PUSH ESI
0045212c  e8 37 f2 04 00           CALL 0x004a1368
00452131  83 c4 04                 ADD ESP,0x4
00452134  8d 8d 30 ff ff ff        LEA ECX,[EBP + 0xffffff30]
0045213a  c7 45 64 ff ff ff ff     MOV dword ptr [EBP + 0x64],0xffffffff
00452141  e8 6a b8 ff ff           CALL 0x0044d9b0
00452146  b0 01                    MOV AL,0x1
00452148  8d a5 24 ff ff ff        LEA ESP,[EBP + 0xffffff24]
0045214e  8b 4d 5c                 MOV ECX,dword ptr [EBP + 0x5c]
00452151  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
00452158  5f                       POP EDI
00452159  5e                       POP ESI
0045215a  5b                       POP EBX
0045215b  83 c5 68                 ADD EBP,0x68
0045215e  8b e5                    MOV ESP,EBP
00452160  5d                       POP EBP
00452161  c2 10 00                 RET 0x10
