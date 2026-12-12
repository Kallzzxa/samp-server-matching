; FUN_0042d900 @ 0x0042d900, 551 bytes
0042d900  83 ec 1c                 SUB ESP,0x1c
0042d903  8b 03                    MOV EAX,dword ptr [EBX]
0042d905  8b 48 04                 MOV ECX,dword ptr [EAX + 0x4]
0042d908  89 4c 24 04              MOV dword ptr [ESP + 0x4],ECX
0042d90c  0f bf 4b 5c              MOVSX ECX,word ptr [EBX + 0x5c]
0042d910  8b 54 8b 60              MOV EDX,dword ptr [EBX + ECX*0x4 + 0x60]
0042d914  66 8b 8c 4b b0 00 00 00  MOV CX,word ptr [EBX + ECX*0x2 + 0xb0]
0042d91c  66 3b 4a 10              CMP CX,word ptr [EDX + 0x10]
0042d920  0f 83 f8 01 00 00        JNC 0x0042db1e
0042d926  80 7b 43 01              CMP byte ptr [EBX + 0x43],0x1
0042d92a  0f 85 ee 01 00 00        JNZ 0x0042db1e
0042d930  8b 4b 10                 MOV ECX,dword ptr [EBX + 0x10]
0042d933  85 c9                    TEST ECX,ECX
0042d935  57                       PUSH EDI
0042d936  75 12                    JNZ 0x0042d94a
0042d938  8b 53 2c                 MOV EDX,dword ptr [EBX + 0x2c]
0042d93b  8b 4b 28                 MOV ECX,dword ptr [EBX + 0x28]
0042d93e  52                       PUSH EDX
0042d93f  51                       PUSH ECX
0042d940  33 ff                    XOR EDI,EDI
0042d942  e8 49 ed fd ff           CALL 0x0040c690
0042d947  83 c4 08                 ADD ESP,0x8
0042d94a  0f bf 43 5c              MOVSX EAX,word ptr [EBX + 0x5c]
0042d94e  55                       PUSH EBP
0042d94f  8b 6c 83 60              MOV EBP,dword ptr [EBX + EAX*0x4 + 0x60]
0042d953  0f b7 55 0c              MOVZX EDX,word ptr [EBP + 0xc]
0042d957  56                       PUSH ESI
0042d958  0f b7 b4 43 b0 00 00 00  MOVZX ESI,word ptr [EBX + EAX*0x2 + 0xb0]
0042d960  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
0042d964  8b 45 40                 MOV EAX,dword ptr [EBP + 0x40]
0042d967  03 d0                    ADD EDX,EAX
0042d969  33 c9                    XOR ECX,ECX
0042d96b  8a 2c 72                 MOV CH,byte ptr [EDX + ESI*0x2]
0042d96e  8d 3c 72                 LEA EDI,[EDX + ESI*0x2]
0042d971  0f b7 55 12              MOVZX EDX,word ptr [EBP + 0x12]
0042d975  89 74 24 24              MOV dword ptr [ESP + 0x24],ESI
0042d979  8a 4f 01                 MOV CL,byte ptr [EDI + 0x1]
0042d97c  23 ca                    AND ECX,EDX
0042d97e  03 c8                    ADD ECX,EAX
0042d980  8a 45 03                 MOV AL,byte ptr [EBP + 0x3]
0042d983  84 c0                    TEST AL,AL
0042d985  89 4c 24 14              MOV dword ptr [ESP + 0x14],ECX
0042d989  75 16                    JNZ 0x0042d9a1
0042d98b  8d 44 24 20              LEA EAX,[ESP + 0x20]
0042d98f  50                       PUSH EAX
0042d990  53                       PUSH EBX
0042d991  e8 3a fc ff ff           CALL 0x0042d5d0
0042d996  83 c4 08                 ADD ESP,0x8
0042d999  85 c0                    TEST EAX,EAX
0042d99b  0f 85 76 01 00 00        JNZ 0x0042db17
0042d9a1  8b 7b 14                 MOV EDI,dword ptr [EBX + 0x14]
0042d9a4  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0042d9a8  53                       PUSH EBX
0042d9a9  e8 22 ce ff ff           CALL 0x0042a7d0
0042d9ae  83 c4 04                 ADD ESP,0x4
0042d9b1  85 c0                    TEST EAX,EAX
0042d9b3  0f 85 5e 01 00 00        JNZ 0x0042db17
0042d9b9  8b 4d 44                 MOV ECX,dword ptr [EBP + 0x44]
0042d9bc  51                       PUSH ECX
0042d9bd  e8 8e 5c ff ff           CALL 0x00423650
0042d9c2  83 c4 04                 ADD ESP,0x4
0042d9c5  85 c0                    TEST EAX,EAX
0042d9c7  0f 85 4a 01 00 00        JNZ 0x0042db17
0042d9cd  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
0042d9d1  8b cf                    MOV ECX,EDI
0042d9d3  8b c5                    MOV EAX,EBP
0042d9d5  e8 96 b5 ff ff           CALL 0x00428f70
0042d9da  8d 54 24 0c              LEA EDX,[ESP + 0xc]
0042d9de  52                       PUSH EDX
0042d9df  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0042d9e3  57                       PUSH EDI
0042d9e4  8b c5                    MOV EAX,EBP
0042d9e6  e8 65 ef fd ff           CALL 0x0040c950
0042d9eb  0f b7 c0                 MOVZX EAX,AX
0042d9ee  83 c4 04                 ADD ESP,0x4
0042d9f1  50                       PUSH EAX
0042d9f2  56                       PUSH ESI
0042d9f3  8b f5                    MOV ESI,EBP
0042d9f5  e8 36 21 ff ff           CALL 0x0041fb30
0042d9fa  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0042d9fe  83 c4 0c                 ADD ESP,0xc
0042da01  85 c0                    TEST EAX,EAX
0042da03  0f 85 0e 01 00 00        JNZ 0x0042db17
0042da09  8a 45 03                 MOV AL,byte ptr [EBP + 0x3]
0042da0c  84 c0                    TEST AL,AL
0042da0e  0f 85 ad 00 00 00        JNZ 0x0042dac1
0042da14  0f bf 4b 5c              MOVSX ECX,word ptr [EBX + 0x5c]
0042da18  8b 7c 8b 60              MOV EDI,dword ptr [EBX + ECX*0x4 + 0x60]
0042da1c  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
0042da20  8b 44 93 64              MOV EAX,dword ptr [EBX + EDX*0x4 + 0x64]
0042da24  8b 48 48                 MOV ECX,dword ptr [EAX + 0x48]
0042da27  8b 47 40                 MOV EAX,dword ptr [EDI + 0x40]
0042da2a  0f b7 57 10              MOVZX EDX,word ptr [EDI + 0x10]
0042da2e  89 4c 24 20              MOV dword ptr [ESP + 0x20],ECX
0042da32  0f b7 4f 0c              MOVZX ECX,word ptr [EDI + 0xc]
0042da36  03 c8                    ADD ECX,EAX
0042da38  8d 34 51                 LEA ESI,[ECX + EDX*0x2]
0042da3b  0f b7 4f 12              MOVZX ECX,word ptr [EDI + 0x12]
0042da3f  33 d2                    XOR EDX,EDX
0042da41  8a 76 fe                 MOV DH,byte ptr [ESI + -0x2]
0042da44  8a 56 ff                 MOV DL,byte ptr [ESI + -0x1]
0042da47  23 d1                    AND EDX,ECX
0042da49  03 c2                    ADD EAX,EDX
0042da4b  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
0042da4f  50                       PUSH EAX
0042da50  8b c7                    MOV EAX,EDI
0042da52  e8 f9 ee fd ff           CALL 0x0040c950
0042da57  8b 74 24 14              MOV ESI,dword ptr [ESP + 0x14]
0042da5b  0f b7 d0                 MOVZX EDX,AX
0042da5e  89 54 24 1c              MOV dword ptr [ESP + 0x1c],EDX
0042da62  e8 99 6f fe ff           CALL 0x00414a00
0042da67  8b 4f 44                 MOV ECX,dword ptr [EDI + 0x44]
0042da6a  8b c6                    MOV EAX,ESI
0042da6c  8b 70 50                 MOV ESI,dword ptr [EAX + 0x50]
0042da6f  51                       PUSH ECX
0042da70  e8 db 5b ff ff           CALL 0x00423650
0042da75  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
0042da79  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
0042da7d  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
0042da81  8d 54 24 14              LEA EDX,[ESP + 0x14]
0042da85  52                       PUSH EDX
0042da86  8b 54 24 30              MOV EDX,dword ptr [ESP + 0x30]
0042da8a  50                       PUSH EAX
0042da8b  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
0042da8f  83 c1 fc                 ADD ECX,-0x4
0042da92  51                       PUSH ECX
0042da93  52                       PUSH EDX
0042da94  83 c0 04                 ADD EAX,0x4
0042da97  55                       PUSH EBP
0042da98  8b d6                    MOV EDX,ESI
0042da9a  e8 e1 b8 ff ff           CALL 0x00429380
0042da9f  0f b7 57 10              MOVZX EDX,word ptr [EDI + 0x10]
0042daa3  8b 4c 24 34              MOV ECX,dword ptr [ESP + 0x34]
0042daa7  8d 44 24 28              LEA EAX,[ESP + 0x28]
0042daab  50                       PUSH EAX
0042daac  51                       PUSH ECX
0042daad  4a                       DEC EDX
0042daae  52                       PUSH EDX
0042daaf  8b f7                    MOV ESI,EDI
0042dab1  e8 7a 20 ff ff           CALL 0x0041fb30
0042dab6  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
0042daba  83 c4 28                 ADD ESP,0x28
0042dabd  85 c0                    TEST EAX,EAX
0042dabf  75 56                    JNZ 0x0042db17
0042dac1  53                       PUSH EBX
0042dac2  e8 c9 e3 ff ff           CALL 0x0042be90
0042dac7  8b f0                    MOV ESI,EAX
0042dac9  83 c4 04                 ADD ESP,0x4
0042dacc  85 f6                    TEST ESI,ESI
0042dace  75 45                    JNZ 0x0042db15
0042dad0  0f bf 43 5c              MOVSX EAX,word ptr [EBX + 0x5c]
0042dad4  8b 7c 24 1c              MOV EDI,dword ptr [ESP + 0x1c]
0042dad8  3b c7                    CMP EAX,EDI
0042dada  7e 32                    JLE 0x0042db0e
0042dadc  8d 64 24 00              LEA ESP,[ESP]
0042dae0  33 c9                    XOR ECX,ECX
0042dae2  66 8b 4b 5c              MOV CX,word ptr [EBX + 0x5c]
0042dae6  0f bf d1                 MOVSX EDX,CX
0042dae9  8b 44 93 60              MOV EAX,dword ptr [EBX + EDX*0x4 + 0x60]
0042daed  49                       DEC ECX
0042daee  66 89 4b 5c              MOV word ptr [EBX + 0x5c],CX
0042daf2  e8 19 9b ff ff           CALL 0x00427610
0042daf7  0f bf 43 5c              MOVSX EAX,word ptr [EBX + 0x5c]
0042dafb  3b c7                    CMP EAX,EDI
0042dafd  7f e1                    JG 0x0042dae0
0042daff  53                       PUSH EBX
0042db00  e8 8b e3 ff ff           CALL 0x0042be90
0042db05  8b f0                    MOV ESI,EAX
0042db07  83 c4 04                 ADD ESP,0x4
0042db0a  85 f6                    TEST ESI,ESI
0042db0c  75 07                    JNZ 0x0042db15
0042db0e  8b c3                    MOV EAX,EBX
0042db10  e8 3b d3 ff ff           CALL 0x0042ae50
0042db15  8b c6                    MOV EAX,ESI
0042db17  5e                       POP ESI
0042db18  5d                       POP EBP
0042db19  5f                       POP EDI
0042db1a  83 c4 1c                 ADD ESP,0x1c
0042db1d  c3                       RET
0042db1e  b8 01 00 00 00           MOV EAX,0x1
0042db23  83 c4 1c                 ADD ESP,0x1c
0042db26  c3                       RET
