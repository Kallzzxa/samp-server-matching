; FUN_004587f0 @ 0x004587f0, 4780 bytes
004587f0  55                       PUSH EBP
004587f1  8b ec                    MOV EBP,ESP
004587f3  83 e4 f8                 AND ESP,0xfffffff8
004587f6  6a ff                    PUSH -0x1
004587f8  68 18 10 4b 00           PUSH 0x4b1018
004587fd  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
00458803  50                       PUSH EAX
00458804  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
0045880b  81 ec 14 09 00 00        SUB ESP,0x914
00458811  53                       PUSH EBX
00458812  55                       PUSH EBP
00458813  56                       PUSH ESI
00458814  57                       PUSH EDI
00458815  8b e9                    MOV EBP,ECX
00458817  33 f6                    XOR ESI,ESI
00458819  8d a4 24 00 00 00 00     LEA ESP,[ESP]
00458820  8b 8d 18 0c 00 00        MOV ECX,dword ptr [EBP + 0xc18]
00458826  8d 44 24 6c              LEA EAX,[ESP + 0x6c]
0045882a  50                       PUSH EAX
0045882b  55                       PUSH EBP
0045882c  51                       PUSH ECX
0045882d  b9 31 63 4f 00           MOV ECX,0x4f6331
00458832  e8 19 a3 00 00           CALL 0x00462b50
00458837  83 f8 ff                 CMP EAX,-0x1
0045883a  75 1f                    JNZ 0x0045885b
0045883c  8b 4c 24 6c              MOV ECX,dword ptr [ESP + 0x6c]
00458840  81 f9 46 27 00 00        CMP ECX,0x2746
00458846  75 04                    JNZ 0x0045884c
00458848  33 c0                    XOR EAX,EAX
0045884a  eb 0f                    JMP 0x0045885b
0045884c  3b ce                    CMP ECX,ESI
0045884e  74 0b                    JZ 0x0045885b
00458850  8a 4d 04                 MOV CL,byte ptr [EBP + 0x4]
00458853  84 c9                    TEST CL,CL
00458855  0f 84 eb 00 00 00        JZ 0x00458946
0045885b  8a 4d 04                 MOV CL,byte ptr [EBP + 0x4]
0045885e  84 c9                    TEST CL,CL
00458860  0f 85 ee 00 00 00        JNZ 0x00458954
00458866  3b c6                    CMP EAX,ESI
00458868  7f b6                    JG 0x00458820
0045886a  8d 8d f4 07 00 00        LEA ECX,[EBP + 0x7f4]
00458870  89 74 24 28              MOV dword ptr [ESP + 0x28],ESI
00458874  89 74 24 2c              MOV dword ptr [ESP + 0x2c],ESI
00458878  89 74 24 20              MOV dword ptr [ESP + 0x20],ESI
0045887c  e8 1f 84 ff ff           CALL 0x00450ca0
00458881  8b f8                    MOV EDI,EAX
00458883  3b fe                    CMP EDI,ESI
00458885  0f 84 28 01 00 00        JZ 0x004589b3
0045888b  eb 03                    JMP 0x00458890
0045888d  8d 49 00                 ; alignment pad
00458890  8b 47 28                 MOV EAX,dword ptr [EDI + 0x28]
00458893  85 c0                    TEST EAX,EAX
00458895  0f 85 d1 00 00 00        JNZ 0x0045896c
0045889b  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
0045889f  8b c6                    MOV EAX,ESI
004588a1  0b c1                    OR EAX,ECX
004588a3  75 0b                    JNZ 0x004588b0
004588a5  e8 c6 60 ff ff           CALL 0x0044e970
004588aa  8b f0                    MOV ESI,EAX
004588ac  89 54 24 2c              MOV dword ptr [ESP + 0x2c],EDX
004588b0  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
004588b4  51                       PUSH ECX
004588b5  33 d2                    XOR EDX,EDX
004588b7  8a 57 13                 MOV DL,byte ptr [EDI + 0x13]
004588ba  56                       PUSH ESI
004588bb  6a 01                    PUSH 0x1
004588bd  8d 5f 0d                 LEA EBX,[EDI + 0xd]
004588c0  8b c3                    MOV EAX,EBX
004588c2  52                       PUSH EDX
004588c3  8b 10                    MOV EDX,dword ptr [EAX]
004588c5  66 8b 40 04              MOV AX,word ptr [EAX + 0x4]
004588c9  83 ec 08                 SUB ESP,0x8
004588cc  8b cc                    MOV ECX,ESP
004588ce  89 11                    MOV dword ptr [ECX],EDX
004588d0  8b 57 08                 MOV EDX,dword ptr [EDI + 0x8]
004588d3  66 89 41 04              MOV word ptr [ECX + 0x4],AX
004588d7  8b 47 04                 MOV EAX,dword ptr [EDI + 0x4]
004588da  33 c9                    XOR ECX,ECX
004588dc  8a 4f 0c                 MOV CL,byte ptr [EDI + 0xc]
004588df  51                       PUSH ECX
004588e0  8b 0f                    MOV ECX,dword ptr [EDI]
004588e2  52                       PUSH EDX
004588e3  8b 57 24                 MOV EDX,dword ptr [EDI + 0x24]
004588e6  50                       PUSH EAX
004588e7  51                       PUSH ECX
004588e8  52                       PUSH EDX
004588e9  8b cd                    MOV ECX,EBP
004588eb  e8 d0 b1 ff ff           CALL 0x00453ac0
004588f0  84 c0                    TEST AL,AL
004588f2  75 0c                    JNZ 0x00458900
004588f4  8b 47 24                 MOV EAX,dword ptr [EDI + 0x24]
004588f7  50                       PUSH EAX
004588f8  e8 6b 8a 04 00           CALL 0x004a1368
004588fd  83 c4 04                 ADD ESP,0x4
00458900  8b 47 14                 MOV EAX,dword ptr [EDI + 0x14]
00458903  85 c0                    TEST EAX,EAX
00458905  0f 84 86 00 00 00        JZ 0x00458991
0045890b  68 3c ac 4c 00           PUSH 0x4cac3c
00458910  8b cb                    MOV ECX,EBX
00458912  e8 d9 65 ff ff           CALL 0x0044eef0
00458917  84 c0                    TEST AL,AL
00458919  74 76                    JZ 0x00458991
0045891b  8b 0b                    MOV ECX,dword ptr [EBX]
0045891d  66 8b 53 04              MOV DX,word ptr [EBX + 0x4]
00458921  6a 01                    PUSH 0x1
00458923  6a 01                    PUSH 0x1
00458925  83 ec 08                 SUB ESP,0x8
00458928  8b c4                    MOV EAX,ESP
0045892a  89 08                    MOV dword ptr [EAX],ECX
0045892c  8b cd                    MOV ECX,EBP
0045892e  66 89 50 04              MOV word ptr [EAX + 0x4],DX
00458932  e8 19 b0 ff ff           CALL 0x00453950
00458937  85 c0                    TEST EAX,EAX
00458939  74 56                    JZ 0x00458991
0045893b  8b 4f 14                 MOV ECX,dword ptr [EDI + 0x14]
0045893e  89 88 b0 0c 00 00        MOV dword ptr [EAX + 0xcb0],ECX
00458944  eb 4b                    JMP 0x00458991
00458946  8b 55 00                 MOV EDX,dword ptr [EBP]
00458949  56                       PUSH ESI
0045894a  56                       PUSH ESI
0045894b  8b cd                    MOV ECX,EBP
0045894d  c6 45 04 01              MOV byte ptr [EBP + 0x4],0x1
00458951  ff 52 24                 CALL dword ptr [EDX + 0x24]
00458954  32 c0                    XOR AL,AL
00458956  8b 8c 24 24 09 00 00     MOV ECX,dword ptr [ESP + 0x924]
0045895d  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
00458964  5f                       POP EDI
00458965  5e                       POP ESI
00458966  5d                       POP EBP
00458967  5b                       POP EBX
00458968  8b e5                    MOV ESP,EBP
0045896a  5d                       POP EBP
0045896b  c3                       RET
0045896c  33 d2                    XOR EDX,EDX
0045896e  8a 57 0c                 MOV DL,byte ptr [EDI + 0xc]
00458971  83 c7 0d                 ADD EDI,0xd
00458974  8b 0f                    MOV ECX,dword ptr [EDI]
00458976  52                       PUSH EDX
00458977  66 8b 57 04              MOV DX,word ptr [EDI + 0x4]
0045897b  6a 01                    PUSH 0x1
0045897d  6a 00                    PUSH 0x0
0045897f  83 ec 08                 SUB ESP,0x8
00458982  8b c4                    MOV EAX,ESP
00458984  89 08                    MOV dword ptr [EAX],ECX
00458986  8b cd                    MOV ECX,EBP
00458988  66 89 50 04              MOV word ptr [EAX + 0x4],DX
0045898c  e8 3f db ff ff           CALL 0x004564d0
00458991  8d bd f4 07 00 00        LEA EDI,[EBP + 0x7f4]
00458997  8b cf                    MOV ECX,EDI
00458999  e8 22 83 ff ff           CALL 0x00450cc0
0045899e  8b cf                    MOV ECX,EDI
004589a0  e8 fb 82 ff ff           CALL 0x00450ca0
004589a5  8b f8                    MOV EDI,EAX
004589a7  85 ff                    TEST EDI,EDI
004589a9  0f 85 e1 fe ff ff        JNZ 0x00458890
004589af  89 74 24 28              MOV dword ptr [ESP + 0x28],ESI
004589b3  8d b5 c4 03 00 00        LEA ESI,[EBP + 0x3c4]
004589b9  8b ce                    MOV ECX,ESI
004589bb  e8 20 81 ff ff           CALL 0x00450ae0
004589c0  85 c0                    TEST EAX,EAX
004589c2  89 44 24 3c              MOV dword ptr [ESP + 0x3c],EAX
004589c6  8b f8                    MOV EDI,EAX
004589c8  0f 84 60 01 00 00        JZ 0x00458b2e
004589ce  8b ff                    MOV EDI,EDI
004589d0  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
004589d4  0b 44 24 2c              OR EAX,dword ptr [ESP + 0x2c]
004589d8  75 1f                    JNZ 0x004589f9
004589da  e8 91 5f ff ff           CALL 0x0044e970
004589df  6a 00                    PUSH 0x0
004589e1  68 e8 03 00 00           PUSH 0x3e8
004589e6  52                       PUSH EDX
004589e7  50                       PUSH EAX
004589e8  89 44 24 38              MOV dword ptr [ESP + 0x38],EAX
004589ec  89 54 24 3c              MOV dword ptr [ESP + 0x3c],EDX
004589f0  e8 1b 83 04 00           CALL 0x004a0d10
004589f5  89 44 24 20              MOV dword ptr [ESP + 0x20],EAX
004589f9  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
004589fd  39 4f 08                 CMP dword ptr [EDI + 0x8],ECX
00458a00  0f 83 07 01 00 00        JNC 0x00458b0d
00458a06  80 7f 0c 06              CMP byte ptr [EDI + 0xc],0x6
00458a0a  68 3c ac 4c 00           PUSH 0x4cac3c
00458a0f  8b cf                    MOV ECX,EDI
00458a11  0f 94 44 24 14           SETZ byte ptr [ESP + 0x14]
00458a16  e8 a5 64 ff ff           CALL 0x0044eec0
00458a1b  8a d8                    MOV BL,AL
00458a1d  8a 44 24 10              MOV AL,byte ptr [ESP + 0x10]
00458a21  fe cb                    DEC BL
00458a23  f6 db                    NEG BL
00458a25  1a db                    SBB BL,BL
00458a27  fe c3                    INC BL
00458a29  84 c0                    TEST AL,AL
00458a2b  75 40                    JNZ 0x00458a6d
00458a2d  84 db                    TEST BL,BL
00458a2f  75 3c                    JNZ 0x00458a6d
00458a31  fe 47 0c                 INC byte ptr [EDI + 0xc]
00458a34  8b 54 24 20              MOV EDX,dword ptr [ESP + 0x20]
00458a38  81 c2 e8 03 00 00        ADD EDX,0x3e8
00458a3e  89 57 08                 MOV dword ptr [EDI + 0x8],EDX
00458a41  33 c0                    XOR EAX,EAX
00458a43  c6 44 24 24 18           MOV byte ptr [ESP + 0x24],0x18
00458a48  66 8b 47 04              MOV AX,word ptr [EDI + 0x4]
00458a4c  8b 0f                    MOV ECX,dword ptr [EDI]
00458a4e  8d 54 24 24              LEA EDX,[ESP + 0x24]
00458a52  50                       PUSH EAX
00458a53  8b 85 18 0c 00 00        MOV EAX,dword ptr [EBP + 0xc18]
00458a59  51                       PUSH ECX
00458a5a  6a 03                    PUSH 0x3
00458a5c  52                       PUSH EDX
00458a5d  50                       PUSH EAX
00458a5e  b9 31 63 4f 00           MOV ECX,0x4f6331
00458a63  e8 f8 a1 00 00           CALL 0x00462c60
00458a68  e9 a0 00 00 00           JMP 0x00458b0d
00458a6d  8b 47 10                 MOV EAX,dword ptr [EDI + 0x10]
00458a70  85 c0                    TEST EAX,EAX
00458a72  74 10                    JZ 0x00458a84
00458a74  50                       PUSH EAX
00458a75  e8 ee 88 04 00           CALL 0x004a1368
00458a7a  83 c4 04                 ADD ESP,0x4
00458a7d  c7 47 10 00 00 00 00     MOV dword ptr [EDI + 0x10],0x0
00458a84  8a 44 24 10              MOV AL,byte ptr [ESP + 0x10]
00458a88  84 c0                    TEST AL,AL
00458a8a  74 4e                    JZ 0x00458ada
00458a8c  84 db                    TEST BL,BL
00458a8e  75 4a                    JNZ 0x00458ada
00458a90  83 bf 18 01 00 00 01     CMP dword ptr [EDI + 0x118],0x1
00458a97  75 41                    JNZ 0x00458ada
00458a99  6a 01                    PUSH 0x1
00458a9b  e8 b0 72 ff ff           CALL 0x0044fd50
00458aa0  8b d8                    MOV EBX,EAX
00458aa2  8b 4b 10                 MOV ECX,dword ptr [EBX + 0x10]
00458aa5  c6 01 1d                 MOV byte ptr [ECX],0x1d
00458aa8  c7 43 0c 08 00 00 00     MOV dword ptr [EBX + 0xc],0x8
00458aaf  8b 17                    MOV EDX,dword ptr [EDI]
00458ab1  89 53 02                 MOV dword ptr [EBX + 0x2],EDX
00458ab4  66 8b 47 04              MOV AX,word ptr [EDI + 0x4]
00458ab8  8d b5 d0 0d 00 00        LEA ESI,[EBP + 0xdd0]
00458abe  66 89 43 06              MOV word ptr [EBX + 0x6],AX
00458ac2  83 c4 04                 ADD ESP,0x4
00458ac5  8b ce                    MOV ECX,ESI
00458ac7  66 c7 03 ff ff           MOV word ptr [EBX],0xffff
00458acc  e8 2f 83 ff ff           CALL 0x00450e00
00458ad1  8b ce                    MOV ECX,ESI
00458ad3  89 18                    MOV dword ptr [EAX],EBX
00458ad5  e8 66 83 ff ff           CALL 0x00450e40
00458ada  3b 7c 24 3c              CMP EDI,dword ptr [ESP + 0x3c]
00458ade  8d b5 c4 03 00 00        LEA ESI,[EBP + 0x3c4]
00458ae4  75 14                    JNZ 0x00458afa
00458ae6  8b ce                    MOV ECX,ESI
00458ae8  e8 13 80 ff ff           CALL 0x00450b00
00458aed  8b ce                    MOV ECX,ESI
00458aef  e8 ec 7f ff ff           CALL 0x00450ae0
00458af4  89 44 24 3c              MOV dword ptr [ESP + 0x3c],EAX
00458af8  eb 1a                    JMP 0x00458b14
00458afa  8b 0d 3c ac 4c 00        MOV ECX,dword ptr [0x004cac3c]
00458b00  89 0f                    MOV dword ptr [EDI],ECX
00458b02  66 8b 15 40 ac 4c 00     MOV DX,word ptr [0x004cac40]
00458b09  66 89 57 04              MOV word ptr [EDI + 0x4],DX
00458b0d  8b ce                    MOV ECX,ESI
00458b0f  e8 cc 7f ff ff           CALL 0x00450ae0
00458b14  8b f8                    MOV EDI,EAX
00458b16  85 ff                    TEST EDI,EDI
00458b18  0f 85 b2 fe ff ff        JNZ 0x004589d0
00458b1e  8b 44 24 3c              MOV EAX,dword ptr [ESP + 0x3c]
00458b22  85 c0                    TEST EAX,EAX
00458b24  74 08                    JZ 0x00458b2e
00458b26  50                       PUSH EAX
00458b27  8b ce                    MOV ECX,ESI
00458b29  e8 e2 51 ff ff           CALL 0x0044dd10
00458b2e  33 f6                    XOR ESI,ESI
00458b30  33 db                    XOR EBX,EBX
00458b32  66 39 75 08              CMP word ptr [EBP + 0x8],SI
00458b36  89 5c 24 28              MOV dword ptr [ESP + 0x28],EBX
00458b3a  89 74 24 2c              MOV dword ptr [ESP + 0x2c],ESI
00458b3e  89 74 24 20              MOV dword ptr [ESP + 0x20],ESI
00458b42  89 74 24 24              MOV dword ptr [ESP + 0x24],ESI
00458b46  0f 86 38 0f 00 00        JBE 0x00459a84
00458b4c  eb 12                    JMP 0x00458b60
00458b4e  8b 74 24 2c              MOV ESI,dword ptr [ESP + 0x2c]
00458b52  8b 5c 24 28              MOV EBX,dword ptr [ESP + 0x28]
00458b56  eb 08                    JMP 0x00458b60
00458b58  8d a4 24 00 00 00 00 90  ; alignment pad
00458b60  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
00458b64  8b 8d 3c 03 00 00        MOV ECX,dword ptr [EBP + 0x33c]
00458b6a  69 c0 b8 0c 00 00        IMUL EAX,EAX,0xcb8
00458b70  8d 3c 08                 LEA EDI,[EAX + ECX*0x1]
00458b73  80 3f 00                 CMP byte ptr [EDI],0x0
00458b76  89 7c 24 44              MOV dword ptr [ESP + 0x44],EDI
00458b7a  0f 84 ef 0e 00 00        JZ 0x00459a6f
00458b80  8b 57 01                 MOV EDX,dword ptr [EDI + 0x1]
00458b83  89 54 24 14              MOV dword ptr [ESP + 0x14],EDX
00458b87  66 8b 47 05              MOV AX,word ptr [EDI + 0x5]
00458b8b  8b cb                    MOV ECX,EBX
00458b8d  0b ce                    OR ECX,ESI
00458b8f  66 89 44 24 18           MOV word ptr [ESP + 0x18],AX
00458b94  75 23                    JNZ 0x00458bb9
00458b96  e8 d5 5d ff ff           CALL 0x0044e970
00458b9b  6a 00                    PUSH 0x0
00458b9d  8b f2                    MOV ESI,EDX
00458b9f  68 e8 03 00 00           PUSH 0x3e8
00458ba4  8b d8                    MOV EBX,EAX
00458ba6  56                       PUSH ESI
00458ba7  53                       PUSH EBX
00458ba8  89 5c 24 38              MOV dword ptr [ESP + 0x38],EBX
00458bac  89 74 24 3c              MOV dword ptr [ESP + 0x3c],ESI
00458bb0  e8 5b 81 04 00           CALL 0x004a0d10
00458bb5  89 44 24 20              MOV dword ptr [ESP + 0x20],EAX
00458bb9  8b 87 80 07 00 00        MOV EAX,dword ptr [EDI + 0x780]
00458bbf  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
00458bc3  3b c8                    CMP ECX,EAX
00458bc5  76 6c                    JBE 0x00458c33
00458bc7  2b c8                    SUB ECX,EAX
00458bc9  81 f9 88 13 00 00        CMP ECX,0x1388
00458bcf  76 62                    JBE 0x00458c33
00458bd1  83 bf b0 0c 00 00 08     CMP dword ptr [EDI + 0xcb0],0x8
00458bd8  75 59                    JNZ 0x00458c33
00458bda  8d 4f 10                 LEA ECX,[EDI + 0x10]
00458bdd  6a 00                    PUSH 0x0
00458bdf  e8 9c 53 00 00           CALL 0x0045df80
00458be4  8b 88 a0 00 00 00        MOV ECX,dword ptr [EAX + 0xa0]
00458bea  85 c9                    TEST ECX,ECX
00458bec  75 45                    JNZ 0x00458c33
00458bee  56                       PUSH ESI
00458bef  53                       PUSH EBX
00458bf0  6a 00                    PUSH 0x0
00458bf2  6a 00                    PUSH 0x0
00458bf4  83 ec 08                 SUB ESP,0x8
00458bf7  8b c4                    MOV EAX,ESP
00458bf9  6a 00                    PUSH 0x0
00458bfb  8d 57 01                 LEA EDX,[EDI + 0x1]
00458bfe  8b 0a                    MOV ECX,dword ptr [EDX]
00458c00  66 8b 52 04              MOV DX,word ptr [EDX + 0x4]
00458c04  6a 08                    PUSH 0x8
00458c06  89 08                    MOV dword ptr [EAX],ECX
00458c08  6a 03                    PUSH 0x3
00458c0a  66 89 50 04              MOV word ptr [EAX + 0x4],DX
00458c0e  6a 08                    PUSH 0x8
00458c10  8d 44 24 38              LEA EAX,[ESP + 0x38]
00458c14  50                       PUSH EAX
00458c15  8b cd                    MOV ECX,EBP
00458c17  c6 44 24 3c 17           MOV byte ptr [ESP + 0x3c],0x17
00458c1c  e8 9f ae ff ff           CALL 0x00453ac0
00458c21  8d 4f 10                 LEA ECX,[EDI + 0x10]
00458c24  e8 37 24 00 00           CALL 0x0045b060
00458c29  03 44 24 20              ADD EAX,dword ptr [ESP + 0x20]
00458c2d  89 87 80 07 00 00        MOV dword ptr [EDI + 0x780],EAX
00458c33  8b 85 0c 0c 00 00        MOV EAX,dword ptr [EBP + 0xc0c]
00458c39  8d 95 b8 03 00 00        LEA EDX,[EBP + 0x3b8]
00458c3f  52                       PUSH EDX
00458c40  56                       PUSH ESI
00458c41  53                       PUSH EBX
00458c42  50                       PUSH EAX
00458c43  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
00458c47  83 ec 08                 SUB ESP,0x8
00458c4a  8b d4                    MOV EDX,ESP
00458c4c  89 02                    MOV dword ptr [EDX],EAX
00458c4e  66 8b 44 24 30           MOV AX,word ptr [ESP + 0x30]
00458c53  66 89 42 04              MOV word ptr [EDX + 0x4],AX
00458c57  8b 95 18 0c 00 00        MOV EDX,dword ptr [EBP + 0xc18]
00458c5d  8d 4f 10                 LEA ECX,[EDI + 0x10]
00458c60  52                       PUSH EDX
00458c61  e8 ca 75 00 00           CALL 0x00460230
00458c66  8d 4f 10                 LEA ECX,[EDI + 0x10]
00458c69  e8 12 26 00 00           CALL 0x0045b280
00458c6e  84 c0                    TEST AL,AL
00458c70  75 65                    JNZ 0x00458cd7
00458c72  8b 87 b0 0c 00 00        MOV EAX,dword ptr [EDI + 0xcb0]
00458c78  83 f8 01                 CMP EAX,0x1
00458c7b  74 05                    JZ 0x00458c82
00458c7d  83 f8 02                 CMP EAX,0x2
00458c80  75 0c                    JNZ 0x00458c8e
00458c82  8d 4f 10                 LEA ECX,[EDI + 0x10]
00458c85  e8 b6 47 00 00           CALL 0x0045d440
00458c8a  84 c0                    TEST AL,AL
00458c8c  74 49                    JZ 0x00458cd7
00458c8e  83 bf b0 0c 00 00 03     CMP dword ptr [EDI + 0xcb0],0x3
00458c95  75 0c                    JNZ 0x00458ca3
00458c97  8d 4f 10                 LEA ECX,[EDI + 0x10]
00458c9a  e8 41 48 00 00           CALL 0x0045d4e0
00458c9f  84 c0                    TEST AL,AL
00458ca1  74 34                    JZ 0x00458cd7
00458ca3  8b 87 b0 0c 00 00        MOV EAX,dword ptr [EDI + 0xcb0]
00458ca9  83 f8 04                 CMP EAX,0x4
00458cac  74 0f                    JZ 0x00458cbd
00458cae  83 f8 05                 CMP EAX,0x5
00458cb1  74 0a                    JZ 0x00458cbd
00458cb3  83 f8 06                 CMP EAX,0x6
00458cb6  74 05                    JZ 0x00458cbd
00458cb8  83 f8 07                 CMP EAX,0x7
00458cbb  75 5e                    JNZ 0x00458d1b
00458cbd  8b 87 98 08 00 00        MOV EAX,dword ptr [EDI + 0x898]
00458cc3  8b 74 24 20              MOV ESI,dword ptr [ESP + 0x20]
00458cc7  3b f0                    CMP ESI,EAX
00458cc9  76 54                    JBE 0x00458d1f
00458ccb  8b ce                    MOV ECX,ESI
00458ccd  2b c8                    SUB ECX,EAX
00458ccf  81 f9 10 27 00 00        CMP ECX,0x2710
00458cd5  76 48                    JBE 0x00458d1f
00458cd7  8b 87 b0 0c 00 00        MOV EAX,dword ptr [EDI + 0xcb0]
00458cdd  83 f8 08                 CMP EAX,0x8
00458ce0  74 13                    JZ 0x00458cf5
00458ce2  83 f8 04                 CMP EAX,0x4
00458ce5  74 0e                    JZ 0x00458cf5
00458ce7  83 f8 01                 CMP EAX,0x1
00458cea  74 09                    JZ 0x00458cf5
00458cec  83 f8 03                 CMP EAX,0x3
00458cef  0f 85 59 0d 00 00        JNZ 0x00459a4e
00458cf5  6a 01                    PUSH 0x1
00458cf7  e8 54 70 ff ff           CALL 0x0044fd50
00458cfc  8b bf b0 0c 00 00        MOV EDI,dword ptr [EDI + 0xcb0]
00458d02  83 c4 04                 ADD ESP,0x4
00458d05  83 ff 04                 CMP EDI,0x4
00458d08  8b d8                    MOV EBX,EAX
00458d0a  0f 85 f6 0c 00 00        JNZ 0x00459a06
00458d10  8b 43 10                 MOV EAX,dword ptr [EBX + 0x10]
00458d13  c6 00 1d                 MOV byte ptr [EAX],0x1d
00458d16  e9 fe 0c 00 00           JMP 0x00459a19
00458d1b  8b 74 24 20              MOV ESI,dword ptr [ESP + 0x20]
00458d1f  8d 5f 10                 LEA EBX,[EDI + 0x10]
00458d22  8b cb                    MOV ECX,EBX
00458d24  e8 47 25 00 00           CALL 0x0045b270
00458d29  84 c0                    TEST AL,AL
00458d2b  74 4c                    JZ 0x00458d79
00458d2d  6a 01                    PUSH 0x1
00458d2f  e8 1c 70 ff ff           CALL 0x0044fd50
00458d34  8b f8                    MOV EDI,EAX
00458d36  8b 57 10                 MOV EDX,dword ptr [EDI + 0x10]
00458d39  c7 47 0c 08 00 00 00     MOV dword ptr [EDI + 0xc],0x8
00458d40  c6 02 26                 MOV byte ptr [EDX],0x26
00458d43  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
00458d47  66 8b 54 24 28           MOV DX,word ptr [ESP + 0x28]
00458d4c  89 47 02                 MOV dword ptr [EDI + 0x2],EAX
00458d4f  66 8b 4c 24 1c           MOV CX,word ptr [ESP + 0x1c]
00458d54  66 89 4f 06              MOV word ptr [EDI + 0x6],CX
00458d58  8d b5 d0 0d 00 00        LEA ESI,[EBP + 0xdd0]
00458d5e  83 c4 04                 ADD ESP,0x4
00458d61  8b ce                    MOV ECX,ESI
00458d63  66 89 17                 MOV word ptr [EDI],DX
00458d66  e8 95 80 ff ff           CALL 0x00450e00
00458d6b  8b ce                    MOV ECX,ESI
00458d6d  89 38                    MOV dword ptr [EAX],EDI
00458d6f  e8 cc 80 ff ff           CALL 0x00450e40
00458d74  e9 f6 0c 00 00           JMP 0x00459a6f
00458d79  8b 87 b0 0c 00 00        MOV EAX,dword ptr [EDI + 0xcb0]
00458d7f  83 f8 01                 CMP EAX,0x1
00458d82  74 05                    JZ 0x00458d89
00458d84  83 f8 02                 CMP EAX,0x2
00458d87  75 31                    JNZ 0x00458dba
00458d89  8b 97 80 07 00 00        MOV EDX,dword ptr [EDI + 0x780]
00458d8f  8b ce                    MOV ECX,ESI
00458d91  2b ca                    SUB ECX,EDX
00458d93  81 f9 20 4e 00 00        CMP ECX,0x4e20
00458d99  76 1f                    JBE 0x00458dba
00458d9b  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00458d9f  66 8b 4c 24 18           MOV CX,word ptr [ESP + 0x18]
00458da4  6a 00                    PUSH 0x0
00458da6  6a 01                    PUSH 0x1
00458da8  6a 00                    PUSH 0x0
00458daa  83 ec 08                 SUB ESP,0x8
00458dad  8b d4                    MOV EDX,ESP
00458daf  89 02                    MOV dword ptr [EDX],EAX
00458db1  66 89 4a 04              MOV word ptr [EDX + 0x4],CX
00458db5  e9 ae 0c 00 00           JMP 0x00459a68
00458dba  83 f8 08                 CMP EAX,0x8
00458dbd  0f 85 b5 00 00 00        JNZ 0x00458e78
00458dc3  8a 8f b6 0c 00 00        MOV CL,byte ptr [EDI + 0xcb6]
00458dc9  84 c9                    TEST CL,CL
00458dcb  75 63                    JNZ 0x00458e30
00458dcd  8b 8f 98 08 00 00        MOV ECX,dword ptr [EDI + 0x898]
00458dd3  8b d6                    MOV EDX,ESI
00458dd5  2b d1                    SUB EDX,ECX
00458dd7  81 fa 30 75 00 00        CMP EDX,0x7530
00458ddd  76 51                    JBE 0x00458e30
00458ddf  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
00458de3  8b 45 00                 MOV EAX,dword ptr [EBP]
00458de6  83 ec 08                 SUB ESP,0x8
00458de9  8b cc                    MOV ECX,ESP
00458deb  89 11                    MOV dword ptr [ECX],EDX
00458ded  66 8b 54 24 20           MOV DX,word ptr [ESP + 0x20]
00458df2  66 89 51 04              MOV word ptr [ECX + 0x4],DX
00458df6  8b cd                    MOV ECX,EBP
00458df8  ff 90 b8 00 00 00        CALL dword ptr [EAX + 0xb8]
00458dfe  50                       PUSH EAX
00458dff  68 a8 ac 4b 00           PUSH 0x4baca8
00458e04  e8 97 91 03 00           CALL 0x00491fa0
00458e09  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
00458e0d  66 8b 54 24 20           MOV DX,word ptr [ESP + 0x20]
00458e12  83 c4 08                 ADD ESP,0x8
00458e15  6a 00                    PUSH 0x0
00458e17  6a 01                    PUSH 0x1
00458e19  83 ec 08                 SUB ESP,0x8
00458e1c  8b c4                    MOV EAX,ESP
00458e1e  89 08                    MOV dword ptr [EAX],ECX
00458e20  8b cd                    MOV ECX,EBP
00458e22  66 89 50 04              MOV word ptr [EAX + 0x4],DX
00458e26  e8 d5 cc ff ff           CALL 0x00455b00
00458e2b  e9 3f 0c 00 00           JMP 0x00459a6f
00458e30  83 f8 08                 CMP EAX,0x8
00458e33  75 43                    JNZ 0x00458e78
00458e35  3b b7 7c 07 00 00        CMP ESI,dword ptr [EDI + 0x77c]
00458e3b  76 3b                    JBE 0x00458e78
00458e3d  8a 45 06                 MOV AL,byte ptr [EBP + 0x6]
00458e40  84 c0                    TEST AL,AL
00458e42  75 0b                    JNZ 0x00458e4f
00458e44  66 81 bf 78 07 00 00 ff ff CMP word ptr [EDI + 0x778],0xffff
00458e4d  75 29                    JNZ 0x00458e78
00458e4f  6a 01                    PUSH 0x1
00458e51  81 c6 88 13 00 00        ADD ESI,0x1388
00458e57  89 b7 7c 07 00 00        MOV dword ptr [EDI + 0x77c],ESI
00458e5d  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
00458e61  66 8b 54 24 1c           MOV DX,word ptr [ESP + 0x1c]
00458e66  83 ec 08                 SUB ESP,0x8
00458e69  8b c4                    MOV EAX,ESP
00458e6b  89 08                    MOV dword ptr [EAX],ECX
00458e6d  8b cd                    MOV ECX,EBP
00458e6f  66 89 50 04              MOV word ptr [EAX + 0x4],DX
00458e73  e8 38 d5 ff ff           CALL 0x004563b0
00458e78  8d 44 24 1c              LEA EAX,[ESP + 0x1c]
00458e7c  50                       PUSH EAX
00458e7d  8b cb                    MOV ECX,EBX
00458e7f  e8 8c 2f 00 00           CALL 0x0045be10
00458e84  8b f0                    MOV ESI,EAX
00458e86  85 f6                    TEST ESI,ESI
00458e88  89 74 24 4c              MOV dword ptr [ESP + 0x4c],ESI
00458e8c  0f 8e dd 0b 00 00        JLE 0x00459a6f
00458e92  8b 85 dc 07 00 00        MOV EAX,dword ptr [EBP + 0x7dc]
00458e98  85 c0                    TEST EAX,EAX
00458e9a  0f 84 56 01 00 00        JZ 0x00458ff6
00458ea0  68 d4 05 00 00           PUSH 0x5d4
00458ea5  8d 8c 24 7c 01 00 00     LEA ECX,[ESP + 0x17c]
00458eac  e8 1f 4a ff ff           CALL 0x0044d8d0
00458eb1  8d 8c 24 78 01 00 00     LEA ECX,[ESP + 0x178]
00458eb8  c7 84 24 2c 09 00 00 00 00 00 00 MOV dword ptr [ESP + 0x92c],0x0
00458ec3  e8 08 4b ff ff           CALL 0x0044d9d0
00458ec8  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
00458ecc  8d 46 07                 LEA EAX,[ESI + 0x7]
00458ecf  c1 f8 03                 SAR EAX,0x3
00458ed2  50                       PUSH EAX
00458ed3  51                       PUSH ECX
00458ed4  8d 8c 24 80 01 00 00     LEA ECX,[ESP + 0x180]
00458edb  89 44 24 3c              MOV dword ptr [ESP + 0x3c],EAX
00458edf  e8 8c 51 ff ff           CALL 0x0044e070
00458ee4  8b 8c 24 78 01 00 00     MOV ECX,dword ptr [ESP + 0x178]
00458eeb  8b 9d e8 07 00 00        MOV EBX,dword ptr [EBP + 0x7e8]
00458ef1  8d 41 07                 LEA EAX,[ECX + 0x7]
00458ef4  c1 f8 03                 SAR EAX,0x3
00458ef7  03 d8                    ADD EBX,EAX
00458ef9  85 c9                    TEST ECX,ECX
00458efb  89 9d e8 07 00 00        MOV dword ptr [EBP + 0x7e8],EBX
00458f01  89 4c 24 40              MOV dword ptr [ESP + 0x40],ECX
00458f05  0f 86 d0 00 00 00        JBE 0x00458fdb
00458f0b  50                       PUSH EAX
00458f0c  e8 e0 83 04 00           CALL 0x004a12f1
00458f11  8b 8c 24 7c 01 00 00     MOV ECX,dword ptr [ESP + 0x17c]
00458f18  8b b4 24 88 01 00 00     MOV ESI,dword ptr [ESP + 0x188]
00458f1f  83 c1 07                 ADD ECX,0x7
00458f22  c1 f9 03                 SAR ECX,0x3
00458f25  8b d1                    MOV EDX,ECX
00458f27  c1 e9 02                 SHR ECX,0x2
00458f2a  8b d8                    MOV EBX,EAX
00458f2c  8b fb                    MOV EDI,EBX
00458f2e  f3 a5                    MOVSD.REP ES:EDI,ESI
00458f30  8b ca                    MOV ECX,EDX
00458f32  83 e1 03                 AND ECX,0x3
00458f35  f3 a4                    MOVSB.REP ES:EDI,ESI
00458f37  83 c4 04                 ADD ESP,0x4
00458f3a  8d 8c 24 78 01 00 00     LEA ECX,[ESP + 0x178]
00458f41  e8 8a 4a ff ff           CALL 0x0044d9d0
00458f46  8b 4c 24 40              MOV ECX,dword ptr [ESP + 0x40]
00458f4a  8d 84 24 78 01 00 00     LEA EAX,[ESP + 0x178]
00458f51  50                       PUSH EAX
00458f52  51                       PUSH ECX
00458f53  8b 8d dc 07 00 00        MOV ECX,dword ptr [EBP + 0x7dc]
00458f59  53                       PUSH EBX
00458f5a  e8 71 52 ff ff           CALL 0x0044e1d0
00458f5f  8b 94 24 78 01 00 00     MOV EDX,dword ptr [ESP + 0x178]
00458f66  8b bd f0 07 00 00        MOV EDI,dword ptr [EBP + 0x7f0]
00458f6c  83 c2 07                 ADD EDX,0x7
00458f6f  c1 fa 03                 SAR EDX,0x3
00458f72  03 fa                    ADD EDI,EDX
00458f74  53                       PUSH EBX
00458f75  89 bd f0 07 00 00        MOV dword ptr [EBP + 0x7f0],EDI
00458f7b  e8 e8 83 04 00           CALL 0x004a1368
00458f80  8b 9c 24 7c 01 00 00     MOV EBX,dword ptr [ESP + 0x17c]
00458f87  8b 44 24 38              MOV EAX,dword ptr [ESP + 0x38]
00458f8b  83 c3 07                 ADD EBX,0x7
00458f8e  c1 fb 03                 SAR EBX,0x3
00458f91  83 c4 04                 ADD ESP,0x4
00458f94  3b d8                    CMP EBX,EAX
00458f96  7e 1e                    JLE 0x00458fb6
00458f98  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
00458f9c  85 c0                    TEST EAX,EAX
00458f9e  74 09                    JZ 0x00458fa9
00458fa0  50                       PUSH EAX
00458fa1  e8 c2 83 04 00           CALL 0x004a1368
00458fa6  83 c4 04                 ADD ESP,0x4
00458fa9  53                       PUSH EBX
00458faa  e8 42 83 04 00           CALL 0x004a12f1
00458faf  83 c4 04                 ADD ESP,0x4
00458fb2  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
00458fb6  8b b4 24 84 01 00 00     MOV ESI,dword ptr [ESP + 0x184]
00458fbd  8b 7c 24 1c              MOV EDI,dword ptr [ESP + 0x1c]
00458fc1  8b cb                    MOV ECX,EBX
00458fc3  8b c1                    MOV EAX,ECX
00458fc5  c1 e9 02                 SHR ECX,0x2
00458fc8  f3 a5                    MOVSD.REP ES:EDI,ESI
00458fca  8b c8                    MOV ECX,EAX
00458fcc  83 e1 03                 AND ECX,0x3
00458fcf  f3 a4                    MOVSB.REP ES:EDI,ESI
00458fd1  8b 7c 24 44              MOV EDI,dword ptr [ESP + 0x44]
00458fd5  8b 74 24 4c              MOV ESI,dword ptr [ESP + 0x4c]
00458fd9  eb 02                    JMP 0x00458fdd
00458fdb  33 db                    XOR EBX,EBX
00458fdd  8d 8c 24 78 01 00 00     LEA ECX,[ESP + 0x178]
00458fe4  c7 84 24 2c 09 00 00 ff ff ff ff MOV dword ptr [ESP + 0x92c],0xffffffff
00458fef  e8 bc 49 ff ff           CALL 0x0044d9b0
00458ff4  eb 06                    JMP 0x00458ffc
00458ff6  8d 5e 07                 LEA EBX,[ESI + 0x7]
00458ff9  c1 fb 03                 SAR EBX,0x3
00458ffc  8b 97 b0 0c 00 00        MOV EDX,dword ptr [EDI + 0xcb0]
00459002  83 fa 06                 CMP EDX,0x6
00459005  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
00459009  8a 08                    MOV CL,byte ptr [EAX]
0045900b  0f 85 ce 00 00 00        JNZ 0x004590df
00459011  80 f9 0b                 CMP CL,0xb
00459014  75 20                    JNZ 0x00459036
00459016  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
0045901a  53                       PUSH EBX
0045901b  50                       PUSH EAX
0045901c  66 8b 44 24 20           MOV AX,word ptr [ESP + 0x20]
00459021  83 ec 08                 SUB ESP,0x8
00459024  8b cc                    MOV ECX,ESP
00459026  89 11                    MOV dword ptr [ECX],EDX
00459028  66 89 41 04              MOV word ptr [ECX + 0x4],AX
0045902c  57                       PUSH EDI
0045902d  8b cd                    MOV ECX,EBP
0045902f  e8 4c ee ff ff           CALL 0x00457e80
00459034  eb 78                    JMP 0x004590ae
00459036  80 f9 0c                 CMP CL,0xc
00459039  75 21                    JNZ 0x0045905c
0045903b  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
0045903f  83 ec 08                 SUB ESP,0x8
00459042  8b cc                    MOV ECX,ESP
00459044  89 11                    MOV dword ptr [ECX],EDX
00459046  66 8b 54 24 20           MOV DX,word ptr [ESP + 0x20]
0045904b  53                       PUSH EBX
0045904c  66 89 51 04              MOV word ptr [ECX + 0x4],DX
00459050  50                       PUSH EAX
00459051  8b cd                    MOV ECX,EBP
00459053  e8 c8 77 ff ff           CALL 0x00450820
00459058  84 c0                    TEST AL,AL
0045905a  75 52                    JNZ 0x004590ae
0045905c  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
00459060  66 8b 54 24 18           MOV DX,word ptr [ESP + 0x18]
00459065  6a 00                    PUSH 0x0
00459067  6a 01                    PUSH 0x1
00459069  6a 00                    PUSH 0x0
0045906b  83 ec 08                 SUB ESP,0x8
0045906e  8b c4                    MOV EAX,ESP
00459070  89 08                    MOV dword ptr [EAX],ECX
00459072  8b cd                    MOV ECX,EBP
00459074  66 89 50 04              MOV word ptr [EAX + 0x4],DX
00459078  e8 53 d4 ff ff           CALL 0x004564d0
0045907d  8b 75 00                 MOV ESI,dword ptr [EBP]
00459080  8d 4f 10                 LEA ECX,[EDI + 0x10]
00459083  e8 d8 1f 00 00           CALL 0x0045b060
00459088  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
0045908c  50                       PUSH EAX
0045908d  8b 45 00                 MOV EAX,dword ptr [EBP]
00459090  83 ec 08                 SUB ESP,0x8
00459093  8b cc                    MOV ECX,ESP
00459095  89 11                    MOV dword ptr [ECX],EDX
00459097  66 8b 54 24 24           MOV DX,word ptr [ESP + 0x24]
0045909c  66 89 51 04              MOV word ptr [ECX + 0x4],DX
004590a0  8b cd                    MOV ECX,EBP
004590a2  ff 90 b8 00 00 00        CALL dword ptr [EAX + 0xb8]
004590a8  50                       PUSH EAX
004590a9  8b cd                    MOV ECX,EBP
004590ab  ff 56 64                 CALL dword ptr [ESI + 0x64]
004590ae  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
004590b2  85 c0                    TEST EAX,EAX
004590b4  74 09                    JZ 0x004590bf
004590b6  50                       PUSH EAX
004590b7  e8 ac 82 04 00           CALL 0x004a1368
004590bc  83 c4 04                 ADD ESP,0x4
004590bf  8d 54 24 1c              LEA EDX,[ESP + 0x1c]
004590c3  52                       PUSH EDX
004590c4  8d 4f 10                 LEA ECX,[EDI + 0x10]
004590c7  e8 44 2d 00 00           CALL 0x0045be10
004590cc  8b f0                    MOV ESI,EAX
004590ce  85 f6                    TEST ESI,ESI
004590d0  89 74 24 4c              MOV dword ptr [ESP + 0x4c],ESI
004590d4  0f 8f b8 fd ff ff        JG 0x00458e92
004590da  e9 90 09 00 00           JMP 0x00459a6f
004590df  80 f9 0b                 CMP CL,0xb
004590e2  75 25                    JNZ 0x00459109
004590e4  83 fa 08                 CMP EDX,0x8
004590e7  74 c9                    JZ 0x004590b2
004590e9  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
004590ed  66 8b 54 24 18           MOV DX,word ptr [ESP + 0x18]
004590f2  53                       PUSH EBX
004590f3  50                       PUSH EAX
004590f4  83 ec 08                 SUB ESP,0x8
004590f7  8b c4                    MOV EAX,ESP
004590f9  89 08                    MOV dword ptr [EAX],ECX
004590fb  57                       PUSH EDI
004590fc  8b cd                    MOV ECX,EBP
004590fe  66 89 50 04              MOV word ptr [EAX + 0x4],DX
00459102  e8 79 ed ff ff           CALL 0x00457e80
00459107  eb a5                    JMP 0x004590ae
00459109  80 f9 1e                 CMP CL,0x1e
0045910c  0f 85 24 01 00 00        JNZ 0x00459236
00459112  83 fb 07                 CMP EBX,0x7
00459115  0f 85 1b 01 00 00        JNZ 0x00459236
0045911b  83 fa 05                 CMP EDX,0x5
0045911e  74 1c                    JZ 0x0045913c
00459120  3b d3                    CMP EDX,EBX
00459122  74 18                    JZ 0x0045913c
00459124  8d 85 34 02 00 00        LEA EAX,[EBP + 0x234]
0045912a  50                       PUSH EAX
0045912b  8d 4c 24 18              LEA ECX,[ESP + 0x18]
0045912f  e8 8c 5d ff ff           CALL 0x0044eec0
00459134  84 c0                    TEST AL,AL
00459136  0f 84 72 ff ff ff        JZ 0x004590ae
0045913c  6a 01                    PUSH 0x1
0045913e  c7 87 b0 0c 00 00 08 00 00 00 MOV dword ptr [EDI + 0xcb0],0x8
00459148  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
0045914c  66 8b 44 24 1c           MOV AX,word ptr [ESP + 0x1c]
00459151  83 ec 08                 SUB ESP,0x8
00459154  8b cc                    MOV ECX,ESP
00459156  89 11                    MOV dword ptr [ECX],EDX
00459158  66 89 41 04              MOV word ptr [ECX + 0x4],AX
0045915c  8b cd                    MOV ECX,EBP
0045915e  e8 4d d2 ff ff           CALL 0x004563b0
00459163  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
00459167  66 8b 44 24 18           MOV AX,word ptr [ESP + 0x18]
0045916c  6a 01                    PUSH 0x1
0045916e  83 ec 08                 SUB ESP,0x8
00459171  8b cc                    MOV ECX,ESP
00459173  89 11                    MOV dword ptr [ECX],EDX
00459175  66 89 41 04              MOV word ptr [ECX + 0x4],AX
00459179  8b cd                    MOV ECX,EBP
0045917b  e8 c0 d0 ff ff           CALL 0x00456240
00459180  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
00459184  6a 00                    PUSH 0x0
00459186  6a 07                    PUSH 0x7
00459188  51                       PUSH ECX
00459189  8d 8c 24 e4 05 00 00     LEA ECX,[ESP + 0x5e4]
00459190  e8 9b 47 ff ff           CALL 0x0044d930
00459195  6a 08                    PUSH 0x8
00459197  8d 8c 24 dc 05 00 00     LEA ECX,[ESP + 0x5dc]
0045919e  c7 84 24 30 09 00 00 01 00 00 00 MOV dword ptr [ESP + 0x930],0x1
004591a9  e8 52 4b ff ff           CALL 0x0044dd00
004591ae  6a 01                    PUSH 0x1
004591b0  6a 20                    PUSH 0x20
004591b2  8d 54 24 60              LEA EDX,[ESP + 0x60]
004591b6  52                       PUSH EDX
004591b7  8d 8c 24 e4 05 00 00     LEA ECX,[ESP + 0x5e4]
004591be  e8 ad 48 ff ff           CALL 0x0044da70
004591c3  6a 01                    PUSH 0x1
004591c5  6a 10                    PUSH 0x10
004591c7  8d 44 24 64              LEA EAX,[ESP + 0x64]
004591cb  50                       PUSH EAX
004591cc  8d 8c 24 e4 05 00 00     LEA ECX,[ESP + 0x5e4]
004591d3  e8 98 48 ff ff           CALL 0x0044da70
004591d8  8b 4c 24 58              MOV ECX,dword ptr [ESP + 0x58]
004591dc  66 8b 54 24 5c           MOV DX,word ptr [ESP + 0x5c]
004591e1  89 4f 07                 MOV dword ptr [EDI + 0x7],ECX
004591e4  66 89 57 0b              MOV word ptr [EDI + 0xb],DX
004591e8  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
004591ec  50                       PUSH EAX
004591ed  6a 07                    PUSH 0x7
004591ef  e8 7c 6b ff ff           CALL 0x0044fd70
004591f4  89 70 0c                 MOV dword ptr [EAX + 0xc],ESI
004591f7  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
004591fb  89 48 02                 MOV dword ptr [EAX + 0x2],ECX
004591fe  66 8b 54 24 20           MOV DX,word ptr [ESP + 0x20]
00459203  66 8b 4c 24 2c           MOV CX,word ptr [ESP + 0x2c]
00459208  83 c4 08                 ADD ESP,0x8
0045920b  66 89 50 06              MOV word ptr [EAX + 0x6],DX
0045920f  66 89 08                 MOV word ptr [EAX],CX
00459212  50                       PUSH EAX
00459213  8b cd                    MOV ECX,EBP
00459215  e8 66 90 ff ff           CALL 0x00452280
0045921a  8d 8c 24 d8 05 00 00     LEA ECX,[ESP + 0x5d8]
00459221  c7 84 24 2c 09 00 00 ff ff ff ff MOV dword ptr [ESP + 0x92c],0xffffffff
0045922c  e8 7f 47 ff ff           CALL 0x0044d9b0
00459231  e9 89 fe ff ff           JMP 0x004590bf
00459236  80 f9 09                 CMP CL,0x9
00459239  0f 85 43 01 00 00        JNZ 0x00459382
0045923f  83 fb 09                 CMP EBX,0x9
00459242  0f 85 3a 01 00 00        JNZ 0x00459382
00459248  6a 00                    PUSH 0x0
0045924a  53                       PUSH EBX
0045924b  50                       PUSH EAX
0045924c  8d 8c 24 fc 06 00 00     LEA ECX,[ESP + 0x6fc]
00459253  e8 d8 46 ff ff           CALL 0x0044d930
00459258  6a 08                    PUSH 0x8
0045925a  8d 8c 24 f4 06 00 00     LEA ECX,[ESP + 0x6f4]
00459261  c7 84 24 30 09 00 00 02 00 00 00 MOV dword ptr [ESP + 0x930],0x2
0045926c  e8 8f 4a ff ff           CALL 0x0044dd00
00459271  6a 01                    PUSH 0x1
00459273  6a 20                    PUSH 0x20
00459275  8d 54 24 50              LEA EDX,[ESP + 0x50]
00459279  52                       PUSH EDX
0045927a  8d 8c 24 fc 06 00 00     LEA ECX,[ESP + 0x6fc]
00459281  e8 ea 47 ff ff           CALL 0x0044da70
00459286  6a 01                    PUSH 0x1
00459288  6a 20                    PUSH 0x20
0045928a  8d 44 24 6c              LEA EAX,[ESP + 0x6c]
0045928e  50                       PUSH EAX
0045928f  8d 8c 24 fc 06 00 00     LEA ECX,[ESP + 0x6fc]
00459296  e8 d5 47 ff ff           CALL 0x0044da70
0045929b  e8 d0 56 ff ff           CALL 0x0044e970
004592a0  6a 00                    PUSH 0x0
004592a2  68 e8 03 00 00           PUSH 0x3e8
004592a7  52                       PUSH EDX
004592a8  50                       PUSH EAX
004592a9  89 44 24 38              MOV dword ptr [ESP + 0x38],EAX
004592ad  89 54 24 3c              MOV dword ptr [ESP + 0x3c],EDX
004592b1  e8 5a 7a 04 00           CALL 0x004a0d10
004592b6  8b 54 24 48              MOV EDX,dword ptr [ESP + 0x48]
004592ba  8b c8                    MOV ECX,EAX
004592bc  3b ca                    CMP ECX,EDX
004592be  89 4c 24 20              MOV dword ptr [ESP + 0x20],ECX
004592c2  76 04                    JBE 0x004592c8
004592c4  2b c2                    SUB EAX,EDX
004592c6  eb 02                    JMP 0x004592ca
004592c8  33 c0                    XOR EAX,EAX
004592ca  8b 97 74 07 00 00        MOV EDX,dword ptr [EDI + 0x774]
004592d0  0f b7 b4 d7 4c 07 00 00  MOVZX ESI,word ptr [EDI + EDX*0x8 + 0x74c]
004592d8  85 f6                    TEST ESI,ESI
004592da  8d 94 d7 4c 07 00 00     LEA EDX,[EDI + EDX*0x8 + 0x74c]
004592e1  76 0e                    JBE 0x004592f1
004592e3  8d 34 76                 LEA ESI,[ESI + ESI*0x2]
004592e6  3b c6                    CMP EAX,ESI
004592e8  73 6b                    JNC 0x00459355
004592ea  3d b0 04 00 00           CMP EAX,0x4b0
004592ef  73 64                    JNC 0x00459355
004592f1  66 89 02                 MOV word ptr [EDX],AX
004592f4  8b 54 24 48              MOV EDX,dword ptr [ESP + 0x48]
004592f8  03 d1                    ADD EDX,ECX
004592fa  8b 4c 24 64              MOV ECX,dword ptr [ESP + 0x64]
004592fe  d1 ea                    SHR EDX,0x1
00459300  2b ca                    SUB ECX,EDX
00459302  8b 97 74 07 00 00        MOV EDX,dword ptr [EDI + 0x774]
00459308  89 8c d7 50 07 00 00     MOV dword ptr [EDI + EDX*0x8 + 0x750],ECX
0045930f  66 8b 8f 78 07 00 00     MOV CX,word ptr [EDI + 0x778]
00459316  66 81 f9 ff ff           CMP CX,0xffff
0045931b  74 07                    JZ 0x00459324
0045931d  0f b7 c9                 MOVZX ECX,CX
00459320  3b c8                    CMP ECX,EAX
00459322  7e 07                    JLE 0x0045932b
00459324  66 89 87 78 07 00 00     MOV word ptr [EDI + 0x778],AX
0045932b  0f b7 d0                 MOVZX EDX,AX
0045932e  52                       PUSH EDX
0045932f  8d 4f 10                 LEA ECX,[EDI + 0x10]
00459332  e8 e9 31 00 00           CALL 0x0045c520
00459337  8b 8f 74 07 00 00        MOV ECX,dword ptr [EDI + 0x774]
0045933d  41                       INC ECX
0045933e  8b c1                    MOV EAX,ECX
00459340  83 f8 05                 CMP EAX,0x5
00459343  89 8f 74 07 00 00        MOV dword ptr [EDI + 0x774],ECX
00459349  75 0a                    JNZ 0x00459355
0045934b  c7 87 74 07 00 00 00 00 00 00 MOV dword ptr [EDI + 0x774],0x0
00459355  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
00459359  85 c0                    TEST EAX,EAX
0045935b  74 09                    JZ 0x00459366
0045935d  50                       PUSH EAX
0045935e  e8 05 80 04 00           CALL 0x004a1368
00459363  83 c4 04                 ADD ESP,0x4
00459366  8d 8c 24 f0 06 00 00     LEA ECX,[ESP + 0x6f0]
0045936d  c7 84 24 2c 09 00 00 ff ff ff ff MOV dword ptr [ESP + 0x92c],0xffffffff
00459378  e8 33 46 ff ff           CALL 0x0044d9b0
0045937d  e9 3d fd ff ff           JMP 0x004590bf
00459382  80 f9 06                 CMP CL,0x6
00459385  0f 85 3c 01 00 00        JNZ 0x004594c7
0045938b  83 fb 05                 CMP EBX,0x5
0045938e  0f 85 33 01 00 00        JNZ 0x004594c7
00459394  6a 00                    PUSH 0x0
00459396  53                       PUSH EBX
00459397  50                       PUSH EAX
00459398  8d 8c 24 14 08 00 00     LEA ECX,[ESP + 0x814]
0045939f  e8 8c 45 ff ff           CALL 0x0044d930
004593a4  6a 08                    PUSH 0x8
004593a6  8d 8c 24 0c 08 00 00     LEA ECX,[ESP + 0x80c]
004593ad  c7 84 24 30 09 00 00 03 00 00 00 MOV dword ptr [ESP + 0x930],0x3
004593b8  e8 43 49 ff ff           CALL 0x0044dd00
004593bd  6a 01                    PUSH 0x1
004593bf  6a 20                    PUSH 0x20
004593c1  8d 44 24 70              LEA EAX,[ESP + 0x70]
004593c5  50                       PUSH EAX
004593c6  8d 8c 24 14 08 00 00     LEA ECX,[ESP + 0x814]
004593cd  e8 9e 46 ff ff           CALL 0x0044da70
004593d2  8d 8c 24 a8 03 00 00     LEA ECX,[ESP + 0x3a8]
004593d9  e8 c2 44 ff ff           CALL 0x0044d8a0
004593de  6a 01                    PUSH 0x1
004593e0  6a 08                    PUSH 0x8
004593e2  8d 4c 24 18              LEA ECX,[ESP + 0x18]
004593e6  51                       PUSH ECX
004593e7  8d 8c 24 b4 03 00 00     LEA ECX,[ESP + 0x3b4]
004593ee  c6 84 24 38 09 00 00 04  MOV byte ptr [ESP + 0x938],0x4
004593f6  c6 44 24 1c 09           MOV byte ptr [ESP + 0x1c],0x9
004593fb  e8 40 4b ff ff           CALL 0x0044df40
00459400  8b 54 24 68              MOV EDX,dword ptr [ESP + 0x68]
00459404  6a 01                    PUSH 0x1
00459406  6a 20                    PUSH 0x20
00459408  8d 44 24 3c              LEA EAX,[ESP + 0x3c]
0045940c  50                       PUSH EAX
0045940d  8d 8c 24 b4 03 00 00     LEA ECX,[ESP + 0x3b4]
00459414  89 54 24 40              MOV dword ptr [ESP + 0x40],EDX
00459418  e8 23 4b ff ff           CALL 0x0044df40
0045941d  e8 ee 54 ff ff           CALL 0x0044e910
00459422  8b f0                    MOV ESI,EAX
00459424  89 74 24 20              MOV dword ptr [ESP + 0x20],ESI
00459428  e8 43 55 ff ff           CALL 0x0044e970
0045942d  6a 01                    PUSH 0x1
0045942f  6a 20                    PUSH 0x20
00459431  8d 4c 24 3c              LEA ECX,[ESP + 0x3c]
00459435  51                       PUSH ECX
00459436  8d 8c 24 b4 03 00 00     LEA ECX,[ESP + 0x3b4]
0045943d  89 44 24 34              MOV dword ptr [ESP + 0x34],EAX
00459441  89 54 24 38              MOV dword ptr [ESP + 0x38],EDX
00459445  89 74 24 40              MOV dword ptr [ESP + 0x40],ESI
00459449  e8 f2 4a ff ff           CALL 0x0044df40
0045944e  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00459452  66 8b 4c 24 18           MOV CX,word ptr [ESP + 0x18]
00459457  6a 00                    PUSH 0x0
00459459  56                       PUSH ESI
0045945a  6a 00                    PUSH 0x0
0045945c  6a 00                    PUSH 0x0
0045945e  83 ec 08                 SUB ESP,0x8
00459461  8b d4                    MOV EDX,ESP
00459463  6a 00                    PUSH 0x0
00459465  89 02                    MOV dword ptr [EDX],EAX
00459467  8b 84 24 d0 03 00 00     MOV EAX,dword ptr [ESP + 0x3d0]
0045946e  6a 06                    PUSH 0x6
00459470  66 89 4a 04              MOV word ptr [EDX + 0x4],CX
00459474  8b 94 24 c8 03 00 00     MOV EDX,dword ptr [ESP + 0x3c8]
0045947b  6a 00                    PUSH 0x0
0045947d  52                       PUSH EDX
0045947e  50                       PUSH EAX
0045947f  8b cd                    MOV ECX,EBP
00459481  e8 3a a6 ff ff           CALL 0x00453ac0
00459486  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
0045948a  85 c0                    TEST EAX,EAX
0045948c  74 09                    JZ 0x00459497
0045948e  50                       PUSH EAX
0045948f  e8 d4 7e 04 00           CALL 0x004a1368
00459494  83 c4 04                 ADD ESP,0x4
00459497  8d 8c 24 a8 03 00 00     LEA ECX,[ESP + 0x3a8]
0045949e  c6 84 24 2c 09 00 00 03  MOV byte ptr [ESP + 0x92c],0x3
004594a6  e8 05 45 ff ff           CALL 0x0044d9b0
004594ab  8d 8c 24 08 08 00 00     LEA ECX,[ESP + 0x808]
004594b2  c7 84 24 2c 09 00 00 ff ff ff ff MOV dword ptr [ESP + 0x92c],0xffffffff
004594bd  e8 ee 44 ff ff           CALL 0x0044d9b0
004594c2  e9 f8 fb ff ff           JMP 0x004590bf
004594c7  80 f9 20                 CMP CL,0x20
004594ca  75 0f                    JNZ 0x004594db
004594cc  c7 87 b0 0c 00 00 03 00 00 00 MOV dword ptr [EDI + 0xcb0],0x3
004594d6  e9 d3 fb ff ff           JMP 0x004590ae
004594db  80 f9 11                 CMP CL,0x11
004594de  0f 84 d2 fb ff ff        JZ 0x004590b6
004594e4  80 f9 0a                 CMP CL,0xa
004594e7  75 22                    JNZ 0x0045950b
004594e9  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
004594ed  66 8b 44 24 18           MOV AX,word ptr [ESP + 0x18]
004594f2  6a 01                    PUSH 0x1
004594f4  83 ec 08                 SUB ESP,0x8
004594f7  8b cc                    MOV ECX,ESP
004594f9  89 11                    MOV dword ptr [ECX],EDX
004594fb  66 89 41 04              MOV word ptr [ECX + 0x4],AX
004594ff  8b cd                    MOV ECX,EBP
00459501  e8 3a cd ff ff           CALL 0x00456240
00459506  e9 a3 fb ff ff           JMP 0x004590ae
0045950b  80 f9 29                 CMP CL,0x29
0045950e  75 56                    JNZ 0x00459566
00459510  8d 8f 84 07 00 00        LEA ECX,[EDI + 0x784]
00459516  e8 b5 44 ff ff           CALL 0x0044d9d0
0045951b  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
0045951f  8d 4b ff                 LEA ECX,[EBX + -0x1]
00459522  51                       PUSH ECX
00459523  42                       INC EDX
00459524  52                       PUSH EDX
00459525  8d 8f 84 07 00 00        LEA ECX,[EDI + 0x784]
0045952b  e8 c0 4a ff ff           CALL 0x0044dff0
00459530  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
00459534  50                       PUSH EAX
00459535  53                       PUSH EBX
00459536  e8 35 68 ff ff           CALL 0x0044fd70
0045953b  89 70 0c                 MOV dword ptr [EAX + 0xc],ESI
0045953e  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
00459542  89 48 02                 MOV dword ptr [EAX + 0x2],ECX
00459545  66 8b 54 24 20           MOV DX,word ptr [ESP + 0x20]
0045954a  66 8b 4c 24 2c           MOV CX,word ptr [ESP + 0x2c]
0045954f  83 c4 08                 ADD ESP,0x8
00459552  66 89 50 06              MOV word ptr [EAX + 0x6],DX
00459556  66 89 08                 MOV word ptr [EAX],CX
00459559  50                       PUSH EAX
0045955a  8b cd                    MOV ECX,EBP
0045955c  e8 1f 8d ff ff           CALL 0x00452280
00459561  e9 59 fb ff ff           JMP 0x004590bf
00459566  80 f9 0f                 CMP CL,0xf
00459569  75 13                    JNZ 0x0045957e
0045956b  83 fb 39                 CMP EBX,0x39
0045956e  75 0e                    JNZ 0x0045957e
00459570  50                       PUSH EAX
00459571  57                       PUSH EDI
00459572  8b cd                    MOV ECX,EBP
00459574  e8 77 ee ff ff           CALL 0x004583f0
00459579  e9 30 fb ff ff           JMP 0x004590ae
0045957e  80 f9 10                 CMP CL,0x10
00459581  0f 85 f6 01 00 00        JNZ 0x0045977d
00459587  83 fb 35                 CMP EBX,0x35
0045958a  0f 85 ed 01 00 00        JNZ 0x0045977d
00459590  8d 8c 24 a0 00 00 00     LEA ECX,[ESP + 0xa0]
00459597  e8 a4 93 00 00           CALL 0x00462940
0045959c  8d 8c 24 a0 00 00 00     LEA ECX,[ESP + 0xa0]
004595a3  c7 84 24 2c 09 00 00 05 00 00 00 MOV dword ptr [ESP + 0x92c],0x5
004595ae  e8 5d 75 00 00           CALL 0x00460b10
004595b3  6a 04                    PUSH 0x4
004595b5  8d 54 24 18              LEA EDX,[ESP + 0x18]
004595b9  52                       PUSH EDX
004595ba  8d 8c 24 a8 00 00 00     LEA ECX,[ESP + 0xa8]
004595c1  e8 9a 91 00 00           CALL 0x00462760
004595c6  6a 02                    PUSH 0x2
004595c8  8d 44 24 1c              LEA EAX,[ESP + 0x1c]
004595cc  50                       PUSH EAX
004595cd  8d 8c 24 a8 00 00 00     LEA ECX,[ESP + 0xa8]
004595d4  e8 87 91 00 00           CALL 0x00462760
004595d9  6a 14                    PUSH 0x14
004595db  8d 8d 9c 0d 00 00        LEA ECX,[EBP + 0xd9c]
004595e1  51                       PUSH ECX
004595e2  8d 8c 24 a8 00 00 00     LEA ECX,[ESP + 0xa8]
004595e9  e8 72 91 00 00           CALL 0x00462760
004595ee  8d 8c 24 a0 00 00 00     LEA ECX,[ESP + 0xa0]
004595f5  e8 36 92 00 00           CALL 0x00462830
004595fa  8b 7c 24 1c              MOV EDI,dword ptr [ESP + 0x1c]
004595fe  8d 8c 24 a0 00 00 00     LEA ECX,[ESP + 0xa0]
00459605  47                       INC EDI
00459606  e8 25 93 00 00           CALL 0x00462930
0045960b  8b f0                    MOV ESI,EAX
0045960d  b9 05 00 00 00           MOV ECX,0x5
00459612  33 d2                    XOR EDX,EDX
00459614  f3 a7                    CMPSD.REPE ES:EDI,ESI
00459616  74 75                    JZ 0x0045968d
00459618  8d 8c 24 a0 00 00 00     LEA ECX,[ESP + 0xa0]
0045961f  e8 ec 74 00 00           CALL 0x00460b10
00459624  6a 04                    PUSH 0x4
00459626  8d 44 24 18              LEA EAX,[ESP + 0x18]
0045962a  50                       PUSH EAX
0045962b  8d 8c 24 a8 00 00 00     LEA ECX,[ESP + 0xa8]
00459632  e8 29 91 00 00           CALL 0x00462760
00459637  6a 02                    PUSH 0x2
00459639  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
0045963d  51                       PUSH ECX
0045963e  8d 8c 24 a8 00 00 00     LEA ECX,[ESP + 0xa8]
00459645  e8 16 91 00 00           CALL 0x00462760
0045964a  6a 14                    PUSH 0x14
0045964c  8d 95 b0 0d 00 00        LEA EDX,[EBP + 0xdb0]
00459652  52                       PUSH EDX
00459653  8d 8c 24 a8 00 00 00     LEA ECX,[ESP + 0xa8]
0045965a  e8 01 91 00 00           CALL 0x00462760
0045965f  8d 8c 24 a0 00 00 00     LEA ECX,[ESP + 0xa0]
00459666  e8 c5 91 00 00           CALL 0x00462830
0045966b  8b 7c 24 1c              MOV EDI,dword ptr [ESP + 0x1c]
0045966f  8d 8c 24 a0 00 00 00     LEA ECX,[ESP + 0xa0]
00459676  47                       INC EDI
00459677  e8 b4 92 00 00           CALL 0x00462930
0045967c  8b f0                    MOV ESI,EAX
0045967e  b9 05 00 00 00           MOV ECX,0x5
00459683  33 c0                    XOR EAX,EAX
00459685  f3 a7                    CMPSD.REPE ES:EDI,ESI
00459687  0f 85 c3 00 00 00        JNZ 0x00459750
0045968d  8b 74 24 1c              MOV ESI,dword ptr [ESP + 0x1c]
00459691  83 c6 15                 ADD ESI,0x15
00459694  b9 08 00 00 00           MOV ECX,0x8
00459699  8d bc 24 58 01 00 00     LEA EDI,[ESP + 0x158]
004596a0  f3 a5                    MOVSD.REP ES:EDI,ESI
004596a2  8d 8c 24 80 00 00 00     LEA ECX,[ESP + 0x80]
004596a9  51                       PUSH ECX
004596aa  8d 94 24 5c 01 00 00     LEA EDX,[ESP + 0x15c]
004596b1  52                       PUSH EDX
004596b2  8d 8d 3c 0c 00 00        LEA ECX,[EBP + 0xc3c]
004596b8  e8 43 e9 ff ff           CALL 0x00458000
004596bd  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
004596c1  8d b4 24 81 00 00 00     LEA ESI,[ESP + 0x81]
004596c8  2b f1                    SUB ESI,ECX
004596ca  89 74 24 34              MOV dword ptr [ESP + 0x34],ESI
004596ce  8d 74 24 71              LEA ESI,[ESP + 0x71]
004596d2  2b f1                    SUB ESI,ECX
004596d4  89 74 24 40              MOV dword ptr [ESP + 0x40],ESI
004596d8  8d bc 24 80 00 00 00     LEA EDI,[ESP + 0x80]
004596df  8d 54 24 70              LEA EDX,[ESP + 0x70]
004596e3  be fe ff ff ff           MOV ESI,0xfffffffe
004596e8  2b f9                    SUB EDI,ECX
004596ea  2b d1                    SUB EDX,ECX
004596ec  8d 41 02                 LEA EAX,[ECX + 0x2]
004596ef  2b f1                    SUB ESI,ECX
004596f1  8d 0c 30                 LEA ECX,[EAX + ESI*0x1]
004596f4  8a 9c 0c 80 00 00 00     MOV BL,byte ptr [ESP + ECX*0x1 + 0x80]
004596fb  32 58 ff                 XOR BL,byte ptr [EAX + -0x1]
004596fe  83 c0 04                 ADD EAX,0x4
00459701  88 5c 0c 70              MOV byte ptr [ESP + ECX*0x1 + 0x70],BL
00459705  8a 9c 0c 81 00 00 00     MOV BL,byte ptr [ESP + ECX*0x1 + 0x81]
0045970c  32 58 fc                 XOR BL,byte ptr [EAX + -0x4]
0045970f  88 5c 0c 71              MOV byte ptr [ESP + ECX*0x1 + 0x71],BL
00459713  8a 58 fd                 MOV BL,byte ptr [EAX + -0x3]
00459716  8a 4c 38 fc              MOV CL,byte ptr [EAX + EDI*0x1 + -0x4]
0045971a  32 cb                    XOR CL,BL
0045971c  8a 58 fe                 MOV BL,byte ptr [EAX + -0x2]
0045971f  88 4c 10 fc              MOV byte ptr [EAX + EDX*0x1 + -0x4],CL
00459723  8b 4c 24 34              MOV ECX,dword ptr [ESP + 0x34]
00459727  8a 4c 08 fc              MOV CL,byte ptr [EAX + ECX*0x1 + -0x4]
0045972b  32 cb                    XOR CL,BL
0045972d  8b 5c 24 40              MOV EBX,dword ptr [ESP + 0x40]
00459731  88 4c 18 fc              MOV byte ptr [EAX + EBX*0x1 + -0x4],CL
00459735  8d 0c 30                 LEA ECX,[EAX + ESI*0x1]
00459738  83 f9 10                 CMP ECX,0x10
0045973b  7c b4                    JL 0x004596f1
0045973d  8b 44 24 44              MOV EAX,dword ptr [ESP + 0x44]
00459741  6a 01                    PUSH 0x1
00459743  8d 54 24 74              LEA EDX,[ESP + 0x74]
00459747  52                       PUSH EDX
00459748  50                       PUSH EAX
00459749  8b cd                    MOV ECX,EBP
0045974b  e8 70 c1 ff ff           CALL 0x004558c0
00459750  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
00459754  51                       PUSH ECX
00459755  e8 0e 7c 04 00           CALL 0x004a1368
0045975a  83 c4 04                 ADD ESP,0x4
0045975d  8d 8c 24 a0 00 00 00     LEA ECX,[ESP + 0xa0]
00459764  c7 84 24 2c 09 00 00 ff ff ff ff MOV dword ptr [ESP + 0x92c],0xffffffff
0045976f  e8 dc 91 00 00           CALL 0x00462950
00459774  8b 7c 24 44              MOV EDI,dword ptr [ESP + 0x44]
00459778  e9 42 f9 ff ff           JMP 0x004590bf
0045977d  80 f9 17                 CMP CL,0x17
00459780  75 09                    JNZ 0x0045978b
00459782  83 fb 01                 CMP EBX,0x1
00459785  0f 84 2b f9 ff ff        JZ 0x004590b6
0045978b  80 f9 22                 CMP CL,0x22
0045978e  0f 85 64 02 00 00        JNZ 0x004599f8
00459794  83 fb 0d                 CMP EBX,0xd
00459797  0f 85 5b 02 00 00        JNZ 0x004599f8
0045979d  83 fa 05                 CMP EDX,0x5
004597a0  74 13                    JZ 0x004597b5
004597a2  83 fa 04                 CMP EDX,0x4
004597a5  74 0e                    JZ 0x004597b5
004597a7  8a 8d c4 0d 00 00        MOV CL,byte ptr [EBP + 0xdc4]
004597ad  84 c9                    TEST CL,CL
004597af  75 04                    JNZ 0x004597b5
004597b1  32 c9                    XOR CL,CL
004597b3  eb 02                    JMP 0x004597b7
004597b5  b1 01                    MOV CL,0x1
004597b7  83 fa 05                 CMP EDX,0x5
004597ba  0f 94 c3                 SETZ BL
004597bd  84 c9                    TEST CL,CL
004597bf  88 5c 24 3b              MOV byte ptr [ESP + 0x3b],BL
004597c3  6a 00                    PUSH 0x0
004597c5  0f 84 0b 02 00 00        JZ 0x004599d6
004597cb  6a 0d                    PUSH 0xd
004597cd  50                       PUSH EAX
004597ce  8d 8c 24 cc 04 00 00     LEA ECX,[ESP + 0x4cc]
004597d5  e8 56 41 ff ff           CALL 0x0044d930
004597da  6a 08                    PUSH 0x8
004597dc  8d 8c 24 c4 04 00 00     LEA ECX,[ESP + 0x4c4]
004597e3  c7 84 24 30 09 00 00 06 00 00 00 MOV dword ptr [ESP + 0x930],0x6
004597ee  e8 0d 45 ff ff           CALL 0x0044dd00
004597f3  6a 01                    PUSH 0x1
004597f5  6a 20                    PUSH 0x20
004597f7  8d 54 24 58              LEA EDX,[ESP + 0x58]
004597fb  52                       PUSH EDX
004597fc  8d 8c 24 cc 04 00 00     LEA ECX,[ESP + 0x4cc]
00459803  e8 68 42 ff ff           CALL 0x0044da70
00459808  6a 01                    PUSH 0x1
0045980a  6a 10                    PUSH 0x10
0045980c  8d 44 24 5c              LEA EAX,[ESP + 0x5c]
00459810  50                       PUSH EAX
00459811  8d 8c 24 cc 04 00 00     LEA ECX,[ESP + 0x4cc]
00459818  e8 53 42 ff ff           CALL 0x0044da70
0045981d  6a 01                    PUSH 0x1
0045981f  6a 10                    PUSH 0x10
00459821  8d 4c 24 44              LEA ECX,[ESP + 0x44]
00459825  51                       PUSH ECX
00459826  8d 8c 24 cc 04 00 00     LEA ECX,[ESP + 0x4cc]
0045982d  e8 3e 42 ff ff           CALL 0x0044da70
00459832  84 db                    TEST BL,BL
00459834  8b 54 24 50              MOV EDX,dword ptr [ESP + 0x50]
00459838  66 8b 44 24 54           MOV AX,word ptr [ESP + 0x54]
0045983d  89 57 07                 MOV dword ptr [EDI + 0x7],EDX
00459840  66 89 47 0b              MOV word ptr [EDI + 0xb],AX
00459844  c7 87 b0 0c 00 00 08 00 00 00 MOV dword ptr [EDI + 0xcb0],0x8
0045984e  75 1d                    JNZ 0x0045986d
00459850  8a 87 ac 08 00 00        MOV AL,byte ptr [EDI + 0x8ac]
00459856  84 c0                    TEST AL,AL
00459858  74 09                    JZ 0x00459863
0045985a  8d 8f 9c 08 00 00        LEA ECX,[EDI + 0x89c]
00459860  51                       PUSH ECX
00459861  eb 02                    JMP 0x00459865
00459863  6a 00                    PUSH 0x0
00459865  8d 4f 10                 LEA ECX,[EDI + 0x10]
00459868  e8 c3 17 00 00           CALL 0x0045b030
0045986d  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
00459871  52                       PUSH EDX
00459872  6a 0d                    PUSH 0xd
00459874  e8 f7 64 ff ff           CALL 0x0044fd70
00459879  8b f0                    MOV ESI,EAX
0045987b  c7 46 0c 68 00 00 00     MOV dword ptr [ESI + 0xc],0x68
00459882  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
00459886  83 c4 08                 ADD ESP,0x8
00459889  89 46 02                 MOV dword ptr [ESI + 0x2],EAX
0045988c  66 8b 4c 24 18           MOV CX,word ptr [ESP + 0x18]
00459891  6a 01                    PUSH 0x1
00459893  66 89 4e 06              MOV word ptr [ESI + 0x6],CX
00459897  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0045989b  66 8b 4c 24 1c           MOV CX,word ptr [ESP + 0x1c]
004598a0  83 ec 08                 SUB ESP,0x8
004598a3  8b d4                    MOV EDX,ESP
004598a5  89 02                    MOV dword ptr [EDX],EAX
004598a7  66 89 4a 04              MOV word ptr [EDX + 0x4],CX
004598ab  8b cd                    MOV ECX,EBP
004598ad  e8 ee 9f ff ff           CALL 0x004538a0
004598b2  56                       PUSH ESI
004598b3  8b cd                    MOV ECX,EBP
004598b5  66 89 06                 MOV word ptr [ESI],AX
004598b8  e8 c3 89 ff ff           CALL 0x00452280
004598bd  6a 07                    PUSH 0x7
004598bf  8d 8c 24 94 02 00 00     LEA ECX,[ESP + 0x294]
004598c6  e8 05 40 ff ff           CALL 0x0044d8d0
004598cb  6a 01                    PUSH 0x1
004598cd  6a 08                    PUSH 0x8
004598cf  8d 54 24 18              LEA EDX,[ESP + 0x18]
004598d3  52                       PUSH EDX
004598d4  8d 8c 24 9c 02 00 00     LEA ECX,[ESP + 0x29c]
004598db  c6 84 24 38 09 00 00 07  MOV byte ptr [ESP + 0x938],0x7
004598e3  c6 44 24 1c 1e           MOV byte ptr [ESP + 0x1c],0x1e
004598e8  e8 53 46 ff ff           CALL 0x0044df40
004598ed  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
004598f1  6a 01                    PUSH 0x1
004598f3  6a 20                    PUSH 0x20
004598f5  8d 4c 24 3c              LEA ECX,[ESP + 0x3c]
004598f9  51                       PUSH ECX
004598fa  8d 8c 24 9c 02 00 00     LEA ECX,[ESP + 0x29c]
00459901  89 44 24 40              MOV dword ptr [ESP + 0x40],EAX
00459905  e8 36 46 ff ff           CALL 0x0044df40
0045990a  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
0045990e  6a 01                    PUSH 0x1
00459910  6a 10                    PUSH 0x10
00459912  8d 44 24 68              LEA EAX,[ESP + 0x68]
00459916  50                       PUSH EAX
00459917  8d 8c 24 9c 02 00 00     LEA ECX,[ESP + 0x29c]
0045991e  89 54 24 6c              MOV dword ptr [ESP + 0x6c],EDX
00459922  e8 19 46 ff ff           CALL 0x0044df40
00459927  8b b4 24 90 02 00 00     MOV ESI,dword ptr [ESP + 0x290]
0045992e  8b 9c 24 9c 02 00 00     MOV EBX,dword ptr [ESP + 0x29c]
00459935  e8 d6 4f ff ff           CALL 0x0044e910
0045993a  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
0045993e  6a 00                    PUSH 0x0
00459940  50                       PUSH EAX
00459941  66 8b 44 24 20           MOV AX,word ptr [ESP + 0x20]
00459946  6a 00                    PUSH 0x0
00459948  6a 00                    PUSH 0x0
0045994a  83 ec 08                 SUB ESP,0x8
0045994d  8b cc                    MOV ECX,ESP
0045994f  6a 00                    PUSH 0x0
00459951  6a 08                    PUSH 0x8
00459953  6a 00                    PUSH 0x0
00459955  89 11                    MOV dword ptr [ECX],EDX
00459957  56                       PUSH ESI
00459958  66 89 41 04              MOV word ptr [ECX + 0x4],AX
0045995c  53                       PUSH EBX
0045995d  8b cd                    MOV ECX,EBP
0045995f  e8 5c a1 ff ff           CALL 0x00453ac0
00459964  8a 44 24 3b              MOV AL,byte ptr [ESP + 0x3b]
00459968  84 c0                    TEST AL,AL
0045996a  75 3a                    JNZ 0x004599a6
0045996c  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
00459970  66 8b 44 24 18           MOV AX,word ptr [ESP + 0x18]
00459975  6a 01                    PUSH 0x1
00459977  83 ec 08                 SUB ESP,0x8
0045997a  8b cc                    MOV ECX,ESP
0045997c  89 11                    MOV dword ptr [ECX],EDX
0045997e  66 89 41 04              MOV word ptr [ECX + 0x4],AX
00459982  8b cd                    MOV ECX,EBP
00459984  e8 27 ca ff ff           CALL 0x004563b0
00459989  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
0045998d  66 8b 44 24 18           MOV AX,word ptr [ESP + 0x18]
00459992  6a 01                    PUSH 0x1
00459994  83 ec 08                 SUB ESP,0x8
00459997  8b cc                    MOV ECX,ESP
00459999  89 11                    MOV dword ptr [ECX],EDX
0045999b  66 89 41 04              MOV word ptr [ECX + 0x4],AX
0045999f  8b cd                    MOV ECX,EBP
004599a1  e8 9a c8 ff ff           CALL 0x00456240
004599a6  8d 8c 24 90 02 00 00     LEA ECX,[ESP + 0x290]
004599ad  c6 84 24 2c 09 00 00 06  MOV byte ptr [ESP + 0x92c],0x6
004599b5  e8 f6 3f ff ff           CALL 0x0044d9b0
004599ba  8d 8c 24 c0 04 00 00     LEA ECX,[ESP + 0x4c0]
004599c1  c7 84 24 2c 09 00 00 ff ff ff ff MOV dword ptr [ESP + 0x92c],0xffffffff
004599cc  e8 df 3f ff ff           CALL 0x0044d9b0
004599d1  e9 e9 f6 ff ff           JMP 0x004590bf
004599d6  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
004599da  66 8b 44 24 1c           MOV AX,word ptr [ESP + 0x1c]
004599df  6a 01                    PUSH 0x1
004599e1  83 ec 08                 SUB ESP,0x8
004599e4  8b cc                    MOV ECX,ESP
004599e6  89 11                    MOV dword ptr [ECX],EDX
004599e8  66 89 41 04              MOV word ptr [ECX + 0x4],AX
004599ec  8b cd                    MOV ECX,EBP
004599ee  e8 0d c1 ff ff           CALL 0x00455b00
004599f3  e9 b6 f6 ff ff           JMP 0x004590ae
004599f8  80 f9 14                 CMP CL,0x14
004599fb  0f 82 b5 f6 ff ff        JC 0x004590b6
00459a01  e9 2e fb ff ff           JMP 0x00459534
00459a06  83 ff 08                 CMP EDI,0x8
00459a09  75 08                    JNZ 0x00459a13
00459a0b  8b 4b 10                 MOV ECX,dword ptr [EBX + 0x10]
00459a0e  c6 01 21                 MOV byte ptr [ECX],0x21
00459a11  eb 06                    JMP 0x00459a19
00459a13  8b 53 10                 MOV EDX,dword ptr [EBX + 0x10]
00459a16  c6 02 20                 MOV byte ptr [EDX],0x20
00459a19  66 8b 54 24 24           MOV DX,word ptr [ESP + 0x24]
00459a1e  c7 43 0c 08 00 00 00     MOV dword ptr [EBX + 0xc],0x8
00459a25  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00459a29  89 43 02                 MOV dword ptr [EBX + 0x2],EAX
00459a2c  66 8b 4c 24 18           MOV CX,word ptr [ESP + 0x18]
00459a31  66 89 4b 06              MOV word ptr [EBX + 0x6],CX
00459a35  8d b5 d0 0d 00 00        LEA ESI,[EBP + 0xdd0]
00459a3b  8b ce                    MOV ECX,ESI
00459a3d  66 89 13                 MOV word ptr [EBX],DX
00459a40  e8 bb 73 ff ff           CALL 0x00450e00
00459a45  8b ce                    MOV ECX,ESI
00459a47  89 18                    MOV dword ptr [EAX],EBX
00459a49  e8 f2 73 ff ff           CALL 0x00450e40
00459a4e  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
00459a52  66 8b 54 24 18           MOV DX,word ptr [ESP + 0x18]
00459a57  6a 00                    PUSH 0x0
00459a59  6a 01                    PUSH 0x1
00459a5b  6a 00                    PUSH 0x0
00459a5d  83 ec 08                 SUB ESP,0x8
00459a60  8b c4                    MOV EAX,ESP
00459a62  89 08                    MOV dword ptr [EAX],ECX
00459a64  66 89 50 04              MOV word ptr [EAX + 0x4],DX
00459a68  8b cd                    MOV ECX,EBP
00459a6a  e8 61 ca ff ff           CALL 0x004564d0
00459a6f  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
00459a73  0f b7 4d 08              MOVZX ECX,word ptr [EBP + 0x8]
00459a77  40                       INC EAX
00459a78  3b c1                    CMP EAX,ECX
00459a7a  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
00459a7e  0f 82 ca f0 ff ff        JC 0x00458b4e
00459a84  8b 8c 24 24 09 00 00     MOV ECX,dword ptr [ESP + 0x924]
00459a8b  5f                       POP EDI
00459a8c  b0 01                    MOV AL,0x1
00459a8e  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
00459a95  5e                       POP ESI
00459a96  5d                       POP EBP
00459a97  5b                       POP EBX
00459a98  8b e5                    MOV ESP,EBP
00459a9a  5d                       POP EBP
00459a9b  c3                       RET
