; FUN_004a6900 @ 0x004a6900, 232 bytes
004a6900  8b 4c 24 04              MOV ECX,dword ptr [ESP + 0x4]
004a6904  57                       PUSH EDI
004a6905  f7 c1 03 00 00 00        TEST ECX,0x3
004a690b  74 13                    JZ 0x004a6920
004a690d  8a 01                    MOV AL,byte ptr [ECX]
004a690f  83 c1 01                 ADD ECX,0x1
004a6912  84 c0                    TEST AL,AL
004a6914  74 3d                    JZ 0x004a6953
004a6916  f7 c1 03 00 00 00        TEST ECX,0x3
004a691c  75 ef                    JNZ 0x004a690d
004a691e  8b ff                    MOV EDI,EDI
004a6920  8b 01                    MOV EAX,dword ptr [ECX]
004a6922  ba ff fe fe 7e           MOV EDX,0x7efefeff
004a6927  03 d0                    ADD EDX,EAX
004a6929  83 f0 ff                 XOR EAX,0xffffffff
004a692c  33 c2                    XOR EAX,EDX
004a692e  83 c1 04                 ADD ECX,0x4
004a6931  a9 00 01 01 81           TEST EAX,0x81010100
004a6936  74 e8                    JZ 0x004a6920
004a6938  8b 41 fc                 MOV EAX,dword ptr [ECX + -0x4]
004a693b  84 c0                    TEST AL,AL
004a693d  74 23                    JZ 0x004a6962
004a693f  84 e4                    TEST AH,AH
004a6941  74 1a                    JZ 0x004a695d
004a6943  a9 00 00 ff 00           TEST EAX,0xff0000
004a6948  74 0e                    JZ 0x004a6958
004a694a  a9 00 00 00 ff           TEST EAX,0xff000000
004a694f  74 02                    JZ 0x004a6953
004a6951  eb cd                    JMP 0x004a6920
004a6953  8d 79 ff                 LEA EDI,[ECX + -0x1]
004a6956  eb 0d                    JMP 0x004a6965
004a6958  8d 79 fe                 LEA EDI,[ECX + -0x2]
004a695b  eb 08                    JMP 0x004a6965
004a695d  8d 79 fd                 LEA EDI,[ECX + -0x3]
004a6960  eb 03                    JMP 0x004a6965
004a6962  8d 79 fc                 LEA EDI,[ECX + -0x4]
004a6965  8b 4c 24 0c              MOV ECX,dword ptr [ESP + 0xc]
004a6969  f7 c1 03 00 00 00        TEST ECX,0x3
004a696f  74 1d                    JZ 0x004a698e
004a6971  8a 11                    MOV DL,byte ptr [ECX]
004a6973  83 c1 01                 ADD ECX,0x1
004a6976  84 d2                    TEST DL,DL
004a6978  74 66                    JZ 0x004a69e0
004a697a  88 17                    MOV byte ptr [EDI],DL
004a697c  83 c7 01                 ADD EDI,0x1
004a697f  f7 c1 03 00 00 00        TEST ECX,0x3
004a6985  75 ea                    JNZ 0x004a6971
004a6987  eb 05                    JMP 0x004a698e
004a6989  89 17                    MOV dword ptr [EDI],EDX
004a698b  83 c7 04                 ADD EDI,0x4
004a698e  ba ff fe fe 7e           MOV EDX,0x7efefeff
004a6993  8b 01                    MOV EAX,dword ptr [ECX]
004a6995  03 d0                    ADD EDX,EAX
004a6997  83 f0 ff                 XOR EAX,0xffffffff
004a699a  33 c2                    XOR EAX,EDX
004a699c  8b 11                    MOV EDX,dword ptr [ECX]
004a699e  83 c1 04                 ADD ECX,0x4
004a69a1  a9 00 01 01 81           TEST EAX,0x81010100
004a69a6  74 e1                    JZ 0x004a6989
004a69a8  84 d2                    TEST DL,DL
004a69aa  74 34                    JZ 0x004a69e0
004a69ac  84 f6                    TEST DH,DH
004a69ae  74 27                    JZ 0x004a69d7
004a69b0  f7 c2 00 00 ff 00        TEST EDX,0xff0000
004a69b6  74 12                    JZ 0x004a69ca
004a69b8  f7 c2 00 00 00 ff        TEST EDX,0xff000000
004a69be  74 02                    JZ 0x004a69c2
004a69c0  eb c7                    JMP 0x004a6989
004a69c2  89 17                    MOV dword ptr [EDI],EDX
004a69c4  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
004a69c8  5f                       POP EDI
004a69c9  c3                       RET
004a69ca  66 89 17                 MOV word ptr [EDI],DX
004a69cd  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
004a69d1  c6 47 02 00              MOV byte ptr [EDI + 0x2],0x0
004a69d5  5f                       POP EDI
004a69d6  c3                       RET
004a69d7  66 89 17                 MOV word ptr [EDI],DX
004a69da  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
004a69de  5f                       POP EDI
004a69df  c3                       RET
004a69e0  88 17                    MOV byte ptr [EDI],DL
004a69e2  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
004a69e6  5f                       POP EDI
004a69e7  c3                       RET
