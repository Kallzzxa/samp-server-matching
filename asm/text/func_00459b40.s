; FUN_00459b40 @ 0x00459b40, 659 bytes
00459b40  55                       PUSH EBP
00459b41  8b ec                    MOV EBP,ESP
00459b43  83 e4 f8                 AND ESP,0xfffffff8
00459b46  6a ff                    PUSH -0x1
00459b48  68 3e 10 4b 00           PUSH 0x4b103e
00459b4d  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
00459b53  50                       PUSH EAX
00459b54  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
00459b5b  81 ec a8 00 00 00        SUB ESP,0xa8
00459b61  53                       PUSH EBX
00459b62  56                       PUSH ESI
00459b63  8b f1                    MOV ESI,ECX
00459b65  8b 06                    MOV EAX,dword ptr [ESI]
00459b67  57                       PUSH EDI
00459b68  ff 50 28                 CALL dword ptr [EAX + 0x28]
00459b6b  84 c0                    TEST AL,AL
00459b6d  0f 85 dd 01 00 00        JNZ 0x00459d50
00459b73  66 8b 7d 08              MOV DI,word ptr [EBP + 0x8]
00459b77  66 85 ff                 TEST DI,DI
00459b7a  0f 86 d0 01 00 00        JBE 0x00459d50
00459b80  83 be 18 0c 00 00 ff     CMP dword ptr [ESI + 0xc18],-0x1
00459b87  8b 5d 14                 MOV EBX,dword ptr [EBP + 0x14]
00459b8a  75 33                    JNZ 0x00459bbf
00459b8c  8b 4d 0c                 MOV ECX,dword ptr [EBP + 0xc]
00459b8f  53                       PUSH EBX
00459b90  6a 01                    PUSH 0x1
00459b92  51                       PUSH ECX
00459b93  b9 31 63 4f 00           MOV ECX,0x4f6331
00459b98  e8 73 8e 00 00           CALL 0x00462a10
00459b9d  83 f8 ff                 CMP EAX,-0x1
00459ba0  89 86 18 0c 00 00        MOV dword ptr [ESI + 0xc18],EAX
00459ba6  0f 84 a4 01 00 00        JZ 0x00459d50
00459bac  50                       PUSH EAX
00459bad  b9 31 63 4f 00           MOV ECX,0x4f6331
00459bb2  e8 d9 91 00 00           CALL 0x00462d90
00459bb7  66 85 c0                 TEST AX,AX
00459bba  74 03                    JZ 0x00459bbf
00459bbc  89 45 0c                 MOV dword ptr [EBP + 0xc],EAX
00459bbf  66 83 7e 08 00           CMP word ptr [ESI + 0x8],0x0
00459bc4  0f 85 c8 00 00 00        JNZ 0x00459c92
00459bca  66 39 7e 0a              CMP word ptr [ESI + 0xa],DI
00459bce  76 04                    JBE 0x00459bd4
00459bd0  66 89 7e 0a              MOV word ptr [ESI + 0xa],DI
00459bd4  66 89 7e 08              MOV word ptr [ESI + 0x8],DI
00459bd8  0f b7 ff                 MOVZX EDI,DI
00459bdb  8b d7                    MOV EDX,EDI
00459bdd  69 d2 b8 0c 00 00        IMUL EDX,EDX,0xcb8
00459be3  83 c2 04                 ADD EDX,0x4
00459be6  52                       PUSH EDX
00459be7  e8 05 77 04 00           CALL 0x004a12f1
00459bec  83 c4 04                 ADD ESP,0x4
00459bef  89 44 24 0c              MOV dword ptr [ESP + 0xc],EAX
00459bf3  85 c0                    TEST EAX,EAX
00459bf5  c7 84 24 bc 00 00 00 00 00 00 00 MOV dword ptr [ESP + 0xbc],0x0
00459c00  74 1f                    JZ 0x00459c21
00459c02  68 10 fe 44 00           PUSH 0x44fe10
00459c07  68 b0 fd 44 00           PUSH 0x44fdb0
00459c0c  57                       PUSH EDI
00459c0d  8d 58 04                 LEA EBX,[EAX + 0x4]
00459c10  68 b8 0c 00 00           PUSH 0xcb8
00459c15  53                       PUSH EBX
00459c16  89 38                    MOV dword ptr [EAX],EDI
00459c18  e8 eb 7c 04 00           CALL 0x004a1908
00459c1d  8b c3                    MOV EAX,EBX
00459c1f  eb 02                    JMP 0x00459c23
00459c21  33 c0                    XOR EAX,EAX
00459c23  33 db                    XOR EBX,EBX
00459c25  66 39 5e 08              CMP word ptr [ESI + 0x8],BX
00459c29  c7 84 24 bc 00 00 00 ff ff ff ff MOV dword ptr [ESP + 0xbc],0xffffffff
00459c34  89 86 3c 03 00 00        MOV dword ptr [ESI + 0x33c],EAX
00459c3a  76 48                    JBE 0x00459c84
00459c3c  33 ff                    XOR EDI,EDI
00459c3e  8b ff                    MOV EDI,EDI
00459c40  8b 86 3c 03 00 00        MOV EAX,dword ptr [ESI + 0x33c]
00459c46  c6 04 07 00              MOV byte ptr [EDI + EAX*0x1],0x0
00459c4a  dd 86 30 0c 00 00        FLD double ptr [ESI + 0xc30]
00459c50  0f b7 8e 3a 0c 00 00     MOVZX ECX,word ptr [ESI + 0xc3a]
00459c57  0f b7 96 38 0c 00 00     MOVZX EDX,word ptr [ESI + 0xc38]
00459c5e  8b 86 3c 03 00 00        MOV EAX,dword ptr [ESI + 0x33c]
00459c64  51                       PUSH ECX
00459c65  52                       PUSH EDX
00459c66  83 ec 08                 SUB ESP,0x8
00459c69  8d 4c 38 10              LEA ECX,[EAX + EDI*0x1 + 0x10]
00459c6d  dd 1c 24                 FSTP double ptr [ESP]
00459c70  e8 0b 15 00 00           CALL 0x0045b180
00459c75  0f b7 4e 08              MOVZX ECX,word ptr [ESI + 0x8]
00459c79  43                       INC EBX
00459c7a  81 c7 b8 0c 00 00        ADD EDI,0xcb8
00459c80  3b d9                    CMP EBX,ECX
00459c82  72 bc                    JC 0x00459c40
00459c84  8d 8e 40 03 00 00        LEA ECX,[ESI + 0x340]
00459c8a  e8 61 92 00 00           CALL 0x00462ef0
00459c8f  8b 5d 14                 MOV EBX,dword ptr [EBP + 0x14]
00459c92  8a 46 04                 MOV AL,byte ptr [ESI + 0x4]
00459c95  84 c0                    TEST AL,AL
00459c97  0f 84 f4 00 00 00        JZ 0x00459d91
00459c9d  8b 55 10                 MOV EDX,dword ptr [EBP + 0x10]
00459ca0  33 c0                    XOR EAX,EAX
00459ca2  b9 00 01 00 00           MOV ECX,0x100
00459ca7  8d be dc 03 00 00        LEA EDI,[ESI + 0x3dc]
00459cad  f3 ab                    STOSD.REP ES:EDI
00459caf  33 ff                    XOR EDI,EDI
00459cb1  8b ce                    MOV ECX,ESI
00459cb3  89 be f0 07 00 00        MOV dword ptr [ESI + 0x7f0],EDI
00459cb9  89 be ec 07 00 00        MOV dword ptr [ESI + 0x7ec],EDI
00459cbf  89 be e8 07 00 00        MOV dword ptr [ESI + 0x7e8],EDI
00459cc5  89 be e4 07 00 00        MOV dword ptr [ESI + 0x7e4],EDI
00459ccb  c6 86 64 03 00 00 00     MOV byte ptr [ESI + 0x364],0x0
00459cd2  c6 46 04 00              MOV byte ptr [ESI + 0x4],0x0
00459cd6  89 96 14 0c 00 00        MOV dword ptr [ESI + 0xc14],EDX
00459cdc  e8 1f 85 ff ff           CALL 0x00452200
00459ce1  8d 44 24 10              LEA EAX,[ESP + 0x10]
00459ce5  50                       PUSH EAX
00459ce6  b9 31 63 4f 00           MOV ECX,0x4f6331
00459ceb  e8 20 90 00 00           CALL 0x00462d10
00459cf0  3b df                    CMP EBX,EDI
00459cf2  66 8b 4d 0c              MOV CX,word ptr [EBP + 0xc]
00459cf6  66 89 8e 38 02 00 00     MOV word ptr [ESI + 0x238],CX
00459cfd  74 08                    JZ 0x00459d07
00459cff  80 3b 00                 CMP byte ptr [EBX],0x0
00459d02  74 03                    JZ 0x00459d07
00459d04  53                       PUSH EBX
00459d05  eb 05                    JMP 0x00459d0c
00459d07  8d 54 24 10              LEA EDX,[ESP + 0x10]
00459d0b  52                       PUSH EDX
00459d0c  ff 15 78 22 4b 00        CALL dword ptr [0x004b2278]
00459d12  89 86 34 02 00 00        MOV dword ptr [ESI + 0x234],EAX
00459d18  8a 46 05                 MOV AL,byte ptr [ESI + 0x5]
00459d1b  84 c0                    TEST AL,AL
00459d1d  75 72                    JNZ 0x00459d91
00459d1f  8d 44 24 0c              LEA EAX,[ESP + 0xc]
00459d23  50                       PUSH EAX
00459d24  57                       PUSH EDI
00459d25  56                       PUSH ESI
00459d26  68 a0 9a 45 00           PUSH 0x459aa0
00459d2b  68 00 00 20 00           PUSH 0x200000
00459d30  57                       PUSH EDI
00459d31  89 7c 24 24              MOV dword ptr [ESP + 0x24],EDI
00459d35  e8 b7 81 04 00           CALL 0x004a1ef1
00459d3a  83 c4 18                 ADD ESP,0x18
00459d3d  3b c7                    CMP EAX,EDI
00459d3f  89 86 74 03 00 00        MOV dword ptr [ESI + 0x374],EAX
00459d45  75 22                    JNZ 0x00459d69
00459d47  8b 16                    MOV EDX,dword ptr [ESI]
00459d49  57                       PUSH EDI
00459d4a  57                       PUSH EDI
00459d4b  8b ce                    MOV ECX,ESI
00459d4d  ff 52 24                 CALL dword ptr [EDX + 0x24]
00459d50  32 c0                    XOR AL,AL
00459d52  8b 8c 24 b4 00 00 00     MOV ECX,dword ptr [ESP + 0xb4]
00459d59  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
00459d60  5f                       POP EDI
00459d61  5e                       POP ESI
00459d62  5b                       POP EBX
00459d63  8b e5                    MOV ESP,EBP
00459d65  5d                       POP EBP
00459d66  c2 10 00                 RET 0x10
00459d69  50                       PUSH EAX
00459d6a  ff 15 60 20 4b 00        CALL dword ptr [0x004b2060]
00459d70  8a 46 05                 MOV AL,byte ptr [ESI + 0x5]
00459d73  84 c0                    TEST AL,AL
00459d75  89 be 74 03 00 00        MOV dword ptr [ESI + 0x374],EDI
00459d7b  75 14                    JNZ 0x00459d91
00459d7d  8d 49 00                 LEA ECX,[ECX]
00459d80  6a 0a                    PUSH 0xa
00459d82  e8 a9 10 00 00           CALL 0x0045ae30
00459d87  8a 46 05                 MOV AL,byte ptr [ESI + 0x5]
00459d8a  83 c4 04                 ADD ESP,0x4
00459d8d  84 c0                    TEST AL,AL
00459d8f  74 ef                    JZ 0x00459d80
00459d91  8b 86 bc 03 00 00        MOV EAX,dword ptr [ESI + 0x3bc]
00459d97  33 ff                    XOR EDI,EDI
00459d99  85 c0                    TEST EAX,EAX
00459d9b  76 1d                    JBE 0x00459dba
00459d9d  8d 49 00                 LEA ECX,[ECX]
00459da0  8b 86 b8 03 00 00        MOV EAX,dword ptr [ESI + 0x3b8]
00459da6  8b 0c b8                 MOV ECX,dword ptr [EAX + EDI*0x4]
00459da9  8b 11                    MOV EDX,dword ptr [ECX]
00459dab  56                       PUSH ESI
00459dac  ff 52 08                 CALL dword ptr [EDX + 0x8]
00459daf  8b 86 bc 03 00 00        MOV EAX,dword ptr [ESI + 0x3bc]
00459db5  47                       INC EDI
00459db6  3b f8                    CMP EDI,EAX
00459db8  72 e6                    JC 0x00459da0
00459dba  8b 8c 24 b4 00 00 00     MOV ECX,dword ptr [ESP + 0xb4]
00459dc1  5f                       POP EDI
00459dc2  5e                       POP ESI
00459dc3  b0 01                    MOV AL,0x1
00459dc5  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
00459dcc  5b                       POP EBX
00459dcd  8b e5                    MOV ESP,EBP
00459dcf  5d                       POP EBP
00459dd0  c2 10 00                 RET 0x10
