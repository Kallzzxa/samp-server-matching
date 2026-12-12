; FUN_0045d940 @ 0x0045d940, 627 bytes
0045d940  53                       PUSH EBX
0045d941  55                       PUSH EBP
0045d942  8b 6c 24 0c              MOV EBP,dword ptr [ESP + 0xc]
0045d946  56                       PUSH ESI
0045d947  57                       PUSH EDI
0045d948  8b 7c 24 1c              MOV EDI,dword ptr [ESP + 0x1c]
0045d94c  8d 44 24 1c              LEA EAX,[ESP + 0x1c]
0045d950  50                       PUSH EAX
0045d951  57                       PUSH EDI
0045d952  55                       PUSH EBP
0045d953  8b d9                    MOV EBX,ECX
0045d955  e8 d6 df ff ff           CALL 0x0045b930
0045d95a  84 c0                    TEST AL,AL
0045d95c  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
0045d960  8d 71 01                 LEA ESI,[ECX + 0x1]
0045d963  75 02                    JNZ 0x0045d967
0045d965  8b f1                    MOV ESI,ECX
0045d967  80 3f 00                 CMP byte ptr [EDI],0x0
0045d96a  0f 85 11 02 00 00        JNZ 0x0045db81
0045d970  8b 84 b7 d0 00 00 00     MOV EAX,dword ptr [EDI + ESI*0x4 + 0xd0]
0045d977  80 38 01                 CMP byte ptr [EAX],0x1
0045d97a  0f 85 82 01 00 00        JNZ 0x0045db02
0045d980  83 78 04 20              CMP dword ptr [EAX + 0x4],0x20
0045d984  0f 85 78 01 00 00        JNZ 0x0045db02
0045d98a  41                       INC ECX
0045d98b  3b f1                    CMP ESI,ECX
0045d98d  0f 84 f3 01 00 00        JZ 0x0045db86
0045d993  56                       PUSH ESI
0045d994  57                       PUSH EDI
0045d995  8b cb                    MOV ECX,EBX
0045d997  e8 04 e1 ff ff           CALL 0x0045baa0
0045d99c  84 c0                    TEST AL,AL
0045d99e  0f 84 a8 00 00 00        JZ 0x0045da4c
0045d9a4  8b 54 24 20              MOV EDX,dword ptr [ESP + 0x20]
0045d9a8  c7 42 04 01 00 00 00     MOV dword ptr [EDX + 0x4],0x1
0045d9af  8b 8c b7 d0 00 00 00     MOV ECX,dword ptr [EDI + ESI*0x4 + 0xd0]
0045d9b6  66 3b 69 08              CMP BP,word ptr [ECX + 0x8]
0045d9ba  76 3f                    JBE 0x0045d9fb
0045d9bc  52                       PUSH EDX
0045d9bd  56                       PUSH ESI
0045d9be  57                       PUSH EDI
0045d9bf  8b cb                    MOV ECX,EBX
0045d9c1  e8 da e1 ff ff           CALL 0x0045bba0
0045d9c6  8b 84 b7 d0 00 00 00     MOV EAX,dword ptr [EDI + ESI*0x4 + 0xd0]
0045d9cd  8d 54 24 20              LEA EDX,[ESP + 0x20]
0045d9d1  52                       PUSH EDX
0045d9d2  50                       PUSH EAX
0045d9d3  55                       PUSH EBP
0045d9d4  8b cb                    MOV ECX,EBX
0045d9d6  e8 55 df ff ff           CALL 0x0045b930
0045d9db  8b 84 b7 d0 00 00 00     MOV EAX,dword ptr [EDI + ESI*0x4 + 0xd0]
0045d9e2  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
0045d9e6  6a 00                    PUSH 0x0
0045d9e8  50                       PUSH EAX
0045d9e9  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
0045d9ed  6a 00                    PUSH 0x0
0045d9ef  50                       PUSH EAX
0045d9f0  51                       PUSH ECX
0045d9f1  55                       PUSH EBP
0045d9f2  8b cb                    MOV ECX,EBX
0045d9f4  e8 e7 f1 ff ff           CALL 0x0045cbe0
0045d9f9  eb 38                    JMP 0x0045da33
0045d9fb  8b 84 b7 cc 00 00 00     MOV EAX,dword ptr [EDI + ESI*0x4 + 0xcc]
0045da02  66 8b 59 08              MOV BX,word ptr [ECX + 0x8]
0045da06  66 89 1a                 MOV word ptr [EDX],BX
0045da09  66 89 6a 02              MOV word ptr [EDX + 0x2],BP
0045da0d  8b 50 04                 MOV EDX,dword ptr [EAX + 0x4]
0045da10  66 8b 59 08              MOV BX,word ptr [ECX + 0x8]
0045da14  66 89 5c 50 08           MOV word ptr [EAX + EDX*0x2 + 0x8],BX
0045da19  8b 50 04                 MOV EDX,dword ptr [EAX + 0x4]
0045da1c  8b 59 48                 MOV EBX,dword ptr [ECX + 0x48]
0045da1f  89 5c 90 48              MOV dword ptr [EAX + EDX*0x4 + 0x48],EBX
0045da23  ff 40 04                 INC dword ptr [EAX + 0x4]
0045da26  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0045da2a  66 89 69 08              MOV word ptr [ECX + 0x8],BP
0045da2e  8b 10                    MOV EDX,dword ptr [EAX]
0045da30  89 51 48                 MOV dword ptr [ECX + 0x48],EDX
0045da33  8b 84 b7 d0 00 00 00     MOV EAX,dword ptr [EDI + ESI*0x4 + 0xd0]
0045da3a  66 8b 48 08              MOV CX,word ptr [EAX + 0x8]
0045da3e  66 89 4c 77 06           MOV word ptr [EDI + ESI*0x2 + 0x6],CX
0045da43  5f                       POP EDI
0045da44  5e                       POP ESI
0045da45  5d                       POP EBP
0045da46  33 c0                    XOR EAX,EAX
0045da48  5b                       POP EBX
0045da49  c2 14 00                 RET 0x14
0045da4c  56                       PUSH ESI
0045da4d  57                       PUSH EDI
0045da4e  8b cb                    MOV ECX,EBX
0045da50  e8 7b e0 ff ff           CALL 0x0045bad0
0045da55  84 c0                    TEST AL,AL
0045da57  0f 84 a5 00 00 00        JZ 0x0045db02
0045da5d  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
0045da61  c7 40 04 01 00 00 00     MOV dword ptr [EAX + 0x4],0x1
0045da68  8b 8c b7 d0 00 00 00     MOV ECX,dword ptr [EDI + ESI*0x4 + 0xd0]
0045da6f  8b 51 04                 MOV EDX,dword ptr [ECX + 0x4]
0045da72  66 3b 6c 51 06           CMP BP,word ptr [ECX + EDX*0x2 + 0x6]
0045da77  73 3f                    JNC 0x0045dab8
0045da79  50                       PUSH EAX
0045da7a  56                       PUSH ESI
0045da7b  57                       PUSH EDI
0045da7c  8b cb                    MOV ECX,EBX
0045da7e  e8 7d e0 ff ff           CALL 0x0045bb00
0045da83  8b 84 b7 d0 00 00 00     MOV EAX,dword ptr [EDI + ESI*0x4 + 0xd0]
0045da8a  8d 4c 24 20              LEA ECX,[ESP + 0x20]
0045da8e  51                       PUSH ECX
0045da8f  50                       PUSH EAX
0045da90  55                       PUSH EBP
0045da91  8b cb                    MOV ECX,EBX
0045da93  e8 98 de ff ff           CALL 0x0045b930
0045da98  8b 84 b7 d0 00 00 00     MOV EAX,dword ptr [EDI + ESI*0x4 + 0xd0]
0045da9f  8b 54 24 20              MOV EDX,dword ptr [ESP + 0x20]
0045daa3  6a 00                    PUSH 0x0
0045daa5  50                       PUSH EAX
0045daa6  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
0045daaa  6a 00                    PUSH 0x0
0045daac  52                       PUSH EDX
0045daad  50                       PUSH EAX
0045daae  55                       PUSH EBP
0045daaf  8b cb                    MOV ECX,EBX
0045dab1  e8 2a f1 ff ff           CALL 0x0045cbe0
0045dab6  eb 31                    JMP 0x0045dae9
0045dab8  8b 8c b7 d4 00 00 00     MOV ECX,dword ptr [EDI + ESI*0x4 + 0xd4]
0045dabf  66 8b 51 08              MOV DX,word ptr [ECX + 0x8]
0045dac3  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
0045dac7  6a 00                    PUSH 0x0
0045dac9  66 89 10                 MOV word ptr [EAX],DX
0045dacc  8b 84 b7 d4 00 00 00     MOV EAX,dword ptr [EDI + ESI*0x4 + 0xd4]
0045dad3  50                       PUSH EAX
0045dad4  6a 00                    PUSH 0x0
0045dad6  6a 00                    PUSH 0x0
0045dad8  51                       PUSH ECX
0045dad9  55                       PUSH EBP
0045dada  8b cb                    MOV ECX,EBX
0045dadc  e8 ff f0 ff ff           CALL 0x0045cbe0
0045dae1  8b 54 24 20              MOV EDX,dword ptr [ESP + 0x20]
0045dae5  66 89 6a 02              MOV word ptr [EDX + 0x2],BP
0045dae9  8b 84 b7 d4 00 00 00     MOV EAX,dword ptr [EDI + ESI*0x4 + 0xd4]
0045daf0  66 8b 48 08              MOV CX,word ptr [EAX + 0x8]
0045daf4  66 89 4c 77 08           MOV word ptr [EDI + ESI*0x2 + 0x8],CX
0045daf9  5f                       POP EDI
0045dafa  5e                       POP ESI
0045dafb  5d                       POP EBP
0045dafc  33 c0                    XOR EAX,EAX
0045dafe  5b                       POP EBX
0045daff  c2 14 00                 RET 0x14
0045db02  8b 54 24 24              MOV EDX,dword ptr [ESP + 0x24]
0045db06  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
0045db0a  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
0045db0e  52                       PUSH EDX
0045db0f  50                       PUSH EAX
0045db10  8b 84 b7 d0 00 00 00     MOV EAX,dword ptr [EDI + ESI*0x4 + 0xd0]
0045db17  50                       PUSH EAX
0045db18  51                       PUSH ECX
0045db19  55                       PUSH EBP
0045db1a  8b cb                    MOV ECX,EBX
0045db1c  e8 1f fe ff ff           CALL 0x0045d940
0045db21  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
0045db25  83 79 04 01              CMP dword ptr [ECX + 0x4],0x1
0045db29  75 17                    JNZ 0x0045db42
0045db2b  85 f6                    TEST ESI,ESI
0045db2d  7e 13                    JLE 0x0045db42
0045db2f  66 8b 54 77 06           MOV DX,word ptr [EDI + ESI*0x2 + 0x6]
0045db34  66 3b 11                 CMP DX,word ptr [ECX]
0045db37  75 09                    JNZ 0x0045db42
0045db39  66 8b 51 02              MOV DX,word ptr [ECX + 0x2]
0045db3d  66 89 54 77 06           MOV word ptr [EDI + ESI*0x2 + 0x6],DX
0045db42  85 c0                    TEST EAX,EAX
0045db44  74 47                    JZ 0x0045db8d
0045db46  80 38 00                 CMP byte ptr [EAX],0x0
0045db49  51                       PUSH ECX
0045db4a  57                       PUSH EDI
0045db4b  50                       PUSH EAX
0045db4c  56                       PUSH ESI
0045db4d  75 1a                    JNZ 0x0045db69
0045db4f  ff 48 04                 DEC dword ptr [EAX + 0x4]
0045db52  0f b7 09                 MOVZX ECX,word ptr [ECX]
0045db55  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
0045db59  50                       PUSH EAX
0045db5a  51                       PUSH ECX
0045db5b  8b cb                    MOV ECX,EBX
0045db5d  e8 7e f0 ff ff           CALL 0x0045cbe0
0045db62  5f                       POP EDI
0045db63  5e                       POP ESI
0045db64  5d                       POP EBP
0045db65  5b                       POP EBX
0045db66  c2 14 00                 RET 0x14
0045db69  8b 54 24 28              MOV EDX,dword ptr [ESP + 0x28]
0045db6d  0f b7 40 08              MOVZX EAX,word ptr [EAX + 0x8]
0045db71  52                       PUSH EDX
0045db72  50                       PUSH EAX
0045db73  8b cb                    MOV ECX,EBX
0045db75  e8 66 f0 ff ff           CALL 0x0045cbe0
0045db7a  5f                       POP EDI
0045db7b  5e                       POP ESI
0045db7c  5d                       POP EBP
0045db7d  5b                       POP EBX
0045db7e  c2 14 00                 RET 0x14
0045db81  41                       INC ECX
0045db82  3b f1                    CMP ESI,ECX
0045db84  75 10                    JNZ 0x0045db96
0045db86  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
0045db8a  c6 01 00                 MOV byte ptr [ECX],0x0
0045db8d  5f                       POP EDI
0045db8e  5e                       POP ESI
0045db8f  5d                       POP EBP
0045db90  33 c0                    XOR EAX,EAX
0045db92  5b                       POP EBX
0045db93  c2 14 00                 RET 0x14
0045db96  8b 54 24 20              MOV EDX,dword ptr [ESP + 0x20]
0045db9a  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0045db9e  52                       PUSH EDX
0045db9f  57                       PUSH EDI
0045dba0  6a 00                    PUSH 0x0
0045dba2  56                       PUSH ESI
0045dba3  50                       PUSH EAX
0045dba4  55                       PUSH EBP
0045dba5  8b cb                    MOV ECX,EBX
0045dba7  e8 34 f0 ff ff           CALL 0x0045cbe0
0045dbac  5f                       POP EDI
0045dbad  5e                       POP ESI
0045dbae  5d                       POP EBP
0045dbaf  5b                       POP EBX
0045dbb0  c2 14 00                 RET 0x14
