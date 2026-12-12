; FUN_0049e480 @ 0x0049e480, 1957 bytes
0049e480  83 ec 24                 SUB ESP,0x24
0049e483  53                       PUSH EBX
0049e484  55                       PUSH EBP
0049e485  56                       PUSH ESI
0049e486  57                       PUSH EDI
0049e487  8b 7c 24 44              MOV EDI,dword ptr [ESP + 0x44]
0049e48b  83 ff 04                 CMP EDI,0x4
0049e48e  0f 8e 87 07 00 00        JLE 0x0049ec1b
0049e494  8b 5c 24 40              MOV EBX,dword ptr [ESP + 0x40]
0049e498  81 3b 53 41 4d 50        CMP dword ptr [EBX],0x504d4153
0049e49e  0f 85 77 07 00 00        JNZ 0x0049ec1b
0049e4a4  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
0049e4a9  85 c0                    TEST EAX,EAX
0049e4ab  0f 84 6a 07 00 00        JZ 0x0049ec1b
0049e4b1  83 78 5e 01              CMP dword ptr [EAX + 0x5e],0x1
0049e4b5  0f 85 60 07 00 00        JNZ 0x0049ec1b
0049e4bb  83 ff 0b                 CMP EDI,0xb
0049e4be  0f 8c 4a 07 00 00        JL 0x0049ec0e
0049e4c4  8b 44 24 3c              MOV EAX,dword ptr [ESP + 0x3c]
0049e4c8  50                       PUSH EAX
0049e4c9  66 c7 05 90 c1 51 00 02 00 MOV word ptr [0x0051c190],0x2
0049e4d2  ff 15 5c 22 4b 00        CALL dword ptr [0x004b225c]
0049e4d8  8b 74 24 38              MOV ESI,dword ptr [ESP + 0x38]
0049e4dc  66 a3 92 c1 51 00        MOV [0x0051c192],AX
0049e4e2  a0 58 c4 4f 00           MOV AL,[0x004fc458]
0049e4e7  84 c0                    TEST AL,AL
0049e4e9  89 35 94 c1 51 00        MOV dword ptr [0x0051c194],ESI
0049e4ef  74 1a                    JZ 0x0049e50b
0049e4f1  56                       PUSH ESI
0049e4f2  ff 15 58 22 4b 00        CALL dword ptr [0x004b2258]
0049e4f8  0f be 4b 0a              MOVSX ECX,byte ptr [EBX + 0xa]
0049e4fc  50                       PUSH EAX
0049e4fd  51                       PUSH ECX
0049e4fe  68 58 03 4c 00           PUSH 0x4c0358
0049e503  e8 98 3a ff ff           CALL 0x00491fa0
0049e508  83 c4 0c                 ADD ESP,0xc
0049e50b  0f be 43 0a              MOVSX EAX,byte ptr [EBX + 0xa]
0049e50f  83 c0 9d                 ADD EAX,-0x63
0049e512  83 f8 15                 CMP EAX,0x15
0049e515  0f 87 f3 06 00 00        JA 0x0049ec0e
0049e51b  0f b6 90 44 ec 49 00     MOVZX EDX,byte ptr [EAX + 0x49ec44]
0049e522  ff 24 95 28 ec 49 00     JMP dword ptr [EDX*0x4 + 0x49ec28]
0049e529  56                       PUSH ESI
0049e52a  e8 71 fd ff ff           CALL 0x0049e2a0
0049e52f  83 c4 04                 ADD ESP,0x4
0049e532  85 c0                    TEST EAX,EAX
0049e534  0f 85 d4 06 00 00        JNZ 0x0049ec0e
0049e53a  83 ff 0f                 CMP EDI,0xf
0049e53d  0f 85 cb 06 00 00        JNZ 0x0049ec0e
0049e543  6a 10                    PUSH 0x10
0049e545  68 90 c1 51 00           PUSH 0x51c190
0049e54a  50                       PUSH EAX
0049e54b  8b 44 24 54              MOV EAX,dword ptr [ESP + 0x54]
0049e54f  57                       PUSH EDI
0049e550  53                       PUSH EBX
0049e551  50                       PUSH EAX
0049e552  ff 15 64 22 4b 00        CALL dword ptr [0x004b2264]
0049e558  b8 01 00 00 00           MOV EAX,0x1
0049e55d  5f                       POP EDI
0049e55e  5e                       POP ESI
0049e55f  5d                       POP EBP
0049e560  5b                       POP EBX
0049e561  83 c4 24                 ADD ESP,0x24
0049e564  c3                       RET
0049e565  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
0049e56b  68 40 f9 4b 00           PUSH 0x4bf940
0049e570  e8 4b 27 ff ff           CALL 0x00490cc0
0049e575  84 c0                    TEST AL,AL
0049e577  0f 84 91 06 00 00        JZ 0x0049ec0e
0049e57d  56                       PUSH ESI
0049e57e  e8 5d fd ff ff           CALL 0x0049e2e0
0049e583  83 c4 04                 ADD ESP,0x4
0049e586  85 c0                    TEST EAX,EAX
0049e588  0f 85 80 06 00 00        JNZ 0x0049ec0e
0049e58e  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
0049e594  68 e4 f8 4b 00           PUSH 0x4bf8e4
0049e599  e8 02 26 ff ff           CALL 0x00490ba0
0049e59e  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
0049e5a2  8d 50 01                 LEA EDX,[EAX + 0x1]
0049e5a5  8a 08                    MOV CL,byte ptr [EAX]
0049e5a7  40                       INC EAX
0049e5a8  84 c9                    TEST CL,CL
0049e5aa  75 f9                    JNZ 0x0049e5a5
0049e5ac  2b c2                    SUB EAX,EDX
0049e5ae  83 f8 32                 CMP EAX,0x32
0049e5b1  89 44 24 38              MOV dword ptr [ESP + 0x38],EAX
0049e5b5  76 08                    JBE 0x0049e5bf
0049e5b7  c7 44 24 38 32 00 00 00  MOV dword ptr [ESP + 0x38],0x32
0049e5bf  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
0049e5c5  68 d0 e4 4b 00           PUSH 0x4be4d0
0049e5ca  e8 d1 25 ff ff           CALL 0x00490ba0
0049e5cf  8b e8                    MOV EBP,EAX
0049e5d1  89 44 24 20              MOV dword ptr [ESP + 0x20],EAX
0049e5d5  8d 4d 01                 LEA ECX,[EBP + 0x1]
0049e5d8  8a 45 00                 MOV AL,byte ptr [EBP]
0049e5db  45                       INC EBP
0049e5dc  84 c0                    TEST AL,AL
0049e5de  75 f8                    JNZ 0x0049e5d8
0049e5e0  2b e9                    SUB EBP,ECX
0049e5e2  83 fd 1e                 CMP EBP,0x1e
0049e5e5  76 05                    JBE 0x0049e5ec
0049e5e7  bd 1e 00 00 00           MOV EBP,0x1e
0049e5ec  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
0049e5f2  68 d8 f8 4b 00           PUSH 0x4bf8d8
0049e5f7  e8 a4 25 ff ff           CALL 0x00490ba0
0049e5fc  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
0049e600  8d 50 01                 LEA EDX,[EAX + 0x1]
0049e603  8a 08                    MOV CL,byte ptr [EAX]
0049e605  40                       INC EAX
0049e606  84 c9                    TEST CL,CL
0049e608  75 f9                    JNZ 0x0049e603
0049e60a  2b c2                    SUB EAX,EDX
0049e60c  83 f8 1e                 CMP EAX,0x1e
0049e60f  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0049e613  76 08                    JBE 0x0049e61d
0049e615  c7 44 24 10 1e 00 00 00  MOV dword ptr [ESP + 0x10],0x1e
0049e61d  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
0049e623  8b 71 08                 MOV ESI,dword ptr [ECX + 0x8]
0049e626  85 f6                    TEST ESI,ESI
0049e628  0f 84 e0 05 00 00        JZ 0x0049ec0e
0049e62e  8b ce                    MOV ECX,ESI
0049e630  e8 db 84 fc ff           CALL 0x00466b10
0049e635  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
0049e63b  68 30 e5 4b 00           PUSH 0x4be530
0049e640  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
0049e644  e8 37 26 ff ff           CALL 0x00490c80
0049e649  8b ce                    MOV ECX,ESI
0049e64b  8b f8                    MOV EDI,EAX
0049e64d  e8 8e 79 fc ff           CALL 0x00465fe0
0049e652  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
0049e658  68 40 e8 4b 00           PUSH 0x4be840
0049e65d  2b f8                    SUB EDI,EAX
0049e65f  e8 3c 25 ff ff           CALL 0x00490ba0
0049e664  8a 08                    MOV CL,byte ptr [EAX]
0049e666  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
0049e66a  8b 74 24 38              MOV ESI,dword ptr [ESP + 0x38]
0049e66e  84 c9                    TEST CL,CL
0049e670  0f 95 44 24 44           SETNZ byte ptr [ESP + 0x44]
0049e675  03 d5                    ADD EDX,EBP
0049e677  8d 44 32 1c              LEA EAX,[EDX + ESI*0x1 + 0x1c]
0049e67b  50                       PUSH EAX
0049e67c  89 44 24 2c              MOV dword ptr [ESP + 0x2c],EAX
0049e680  e8 cf 0f 00 00           CALL 0x0049f654
0049e685  8b 13                    MOV EDX,dword ptr [EBX]
0049e687  8b c8                    MOV ECX,EAX
0049e689  89 11                    MOV dword ptr [ECX],EDX
0049e68b  8b 53 04                 MOV EDX,dword ptr [EBX + 0x4]
0049e68e  89 51 04                 MOV dword ptr [ECX + 0x4],EDX
0049e691  66 8b 53 08              MOV DX,word ptr [EBX + 0x8]
0049e695  66 89 51 08              MOV word ptr [ECX + 0x8],DX
0049e699  8a 53 0a                 MOV DL,byte ptr [EBX + 0xa]
0049e69c  88 51 0a                 MOV byte ptr [ECX + 0xa],DL
0049e69f  8a 4c 24 48              MOV CL,byte ptr [ESP + 0x48]
0049e6a3  88 48 0b                 MOV byte ptr [EAX + 0xb],CL
0049e6a6  66 8b 54 24 1c           MOV DX,word ptr [ESP + 0x1c]
0049e6ab  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
0049e6af  83 c0 0b                 ADD EAX,0xb
0049e6b2  66 89 50 01              MOV word ptr [EAX + 0x1],DX
0049e6b6  83 c4 04                 ADD ESP,0x4
0049e6b9  40                       INC EAX
0049e6ba  66 89 78 02              MOV word ptr [EAX + 0x2],DI
0049e6be  83 c0 02                 ADD EAX,0x2
0049e6c1  89 70 02                 MOV dword ptr [EAX + 0x2],ESI
0049e6c4  8b ce                    MOV ECX,ESI
0049e6c6  8b 74 24 1c              MOV ESI,dword ptr [ESP + 0x1c]
0049e6ca  8b d1                    MOV EDX,ECX
0049e6cc  c1 e9 02                 SHR ECX,0x2
0049e6cf  83 c0 02                 ADD EAX,0x2
0049e6d2  83 c0 04                 ADD EAX,0x4
0049e6d5  8b f8                    MOV EDI,EAX
0049e6d7  f3 a5                    MOVSD.REP ES:EDI,ESI
0049e6d9  8b ca                    MOV ECX,EDX
0049e6db  83 e1 03                 AND ECX,0x3
0049e6de  f3 a4                    MOVSB.REP ES:EDI,ESI
0049e6e0  8b 74 24 20              MOV ESI,dword ptr [ESP + 0x20]
0049e6e4  03 c2                    ADD EAX,EDX
0049e6e6  89 28                    MOV dword ptr [EAX],EBP
0049e6e8  83 c0 04                 ADD EAX,0x4
0049e6eb  8b cd                    MOV ECX,EBP
0049e6ed  8b d1                    MOV EDX,ECX
0049e6ef  c1 e9 02                 SHR ECX,0x2
0049e6f2  8b f8                    MOV EDI,EAX
0049e6f4  f3 a5                    MOVSD.REP ES:EDI,ESI
0049e6f6  8b ca                    MOV ECX,EDX
0049e6f8  83 e1 03                 AND ECX,0x3
0049e6fb  f3 a4                    MOVSB.REP ES:EDI,ESI
0049e6fd  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
0049e701  8b 74 24 24              MOV ESI,dword ptr [ESP + 0x24]
0049e705  89 0c 28                 MOV dword ptr [EAX + EBP*0x1],ECX
0049e708  03 c5                    ADD EAX,EBP
0049e70a  8d 78 04                 LEA EDI,[EAX + 0x4]
0049e70d  8b c1                    MOV EAX,ECX
0049e70f  c1 e9 02                 SHR ECX,0x2
0049e712  f3 a5                    MOVSD.REP ES:EDI,ESI
0049e714  8b c8                    MOV ECX,EAX
0049e716  6a 10                    PUSH 0x10
0049e718  83 e1 03                 AND ECX,0x3
0049e71b  68 90 c1 51 00           PUSH 0x51c190
0049e720  f3 a4                    MOVSB.REP ES:EDI,ESI
0049e722  8b 4c 24 30              MOV ECX,dword ptr [ESP + 0x30]
0049e726  6a 00                    PUSH 0x0
0049e728  8b 54 24 20              MOV EDX,dword ptr [ESP + 0x20]
0049e72c  8b 44 24 54              MOV EAX,dword ptr [ESP + 0x54]
0049e730  51                       PUSH ECX
0049e731  52                       PUSH EDX
0049e732  50                       PUSH EAX
0049e733  ff 15 64 22 4b 00        CALL dword ptr [0x004b2264]
0049e739  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0049e73d  51                       PUSH ECX
0049e73e  e8 23 0f 00 00           CALL 0x0049f666
0049e743  83 c4 04                 ADD ESP,0x4
0049e746  b8 01 00 00 00           MOV EAX,0x1
0049e74b  5f                       POP EDI
0049e74c  5e                       POP ESI
0049e74d  5d                       POP EBP
0049e74e  5b                       POP EBX
0049e74f  83 c4 24                 ADD ESP,0x24
0049e752  c3                       RET
0049e753  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
0049e759  68 40 f9 4b 00           PUSH 0x4bf940
0049e75e  e8 5d 25 ff ff           CALL 0x00490cc0
0049e763  84 c0                    TEST AL,AL
0049e765  0f 84 a3 04 00 00        JZ 0x0049ec0e
0049e76b  56                       PUSH ESI
0049e76c  e8 ef fb ff ff           CALL 0x0049e360
0049e771  83 c4 04                 ADD ESP,0x4
0049e774  85 c0                    TEST EAX,EAX
0049e776  0f 85 92 04 00 00        JNZ 0x0049ec0e
0049e77c  8b 15 38 c4 4f 00        MOV EDX,dword ptr [0x004fc438]
0049e782  8b 4a 08                 MOV ECX,dword ptr [EDX + 0x8]
0049e785  85 c9                    TEST ECX,ECX
0049e787  89 4c 24 44              MOV dword ptr [ESP + 0x44],ECX
0049e78b  0f 84 7d 04 00 00        JZ 0x0049ec0e
0049e791  e8 7a 83 fc ff           CALL 0x00466b10
0049e796  8b f0                    MOV ESI,EAX
0049e798  66 83 fe 64              CMP SI,0x64
0049e79c  0f 87 6c 04 00 00        JA 0x0049ec0e
0049e7a2  0f b7 c6                 MOVZX EAX,SI
0049e7a5  6b c0 1d                 IMUL EAX,EAX,0x1d
0049e7a8  83 c0 0d                 ADD EAX,0xd
0049e7ab  50                       PUSH EAX
0049e7ac  e8 a3 0e 00 00           CALL 0x0049f654
0049e7b1  8b 13                    MOV EDX,dword ptr [EBX]
0049e7b3  8b e8                    MOV EBP,EAX
0049e7b5  8b cd                    MOV ECX,EBP
0049e7b7  89 11                    MOV dword ptr [ECX],EDX
0049e7b9  8b 43 04                 MOV EAX,dword ptr [EBX + 0x4]
0049e7bc  89 41 04                 MOV dword ptr [ECX + 0x4],EAX
0049e7bf  66 8b 53 08              MOV DX,word ptr [EBX + 0x8]
0049e7c3  66 89 51 08              MOV word ptr [ECX + 0x8],DX
0049e7c7  8a 43 0a                 MOV AL,byte ptr [EBX + 0xa]
0049e7ca  8b fd                    MOV EDI,EBP
0049e7cc  83 c5 0b                 ADD EBP,0xb
0049e7cf  88 41 0a                 MOV byte ptr [ECX + 0xa],AL
0049e7d2  66 89 75 00              MOV word ptr [EBP],SI
0049e7d6  8b 74 24 48              MOV ESI,dword ptr [ESP + 0x48]
0049e7da  83 c4 04                 ADD ESP,0x4
0049e7dd  83 c5 02                 ADD EBP,0x2
0049e7e0  89 7c 24 38              MOV dword ptr [ESP + 0x38],EDI
0049e7e4  33 db                    XOR EBX,EBX
0049e7e6  53                       PUSH EBX
0049e7e7  8b ce                    MOV ECX,ESI
0049e7e9  e8 b2 55 fc ff           CALL 0x00463da0
0049e7ee  85 c0                    TEST EAX,EAX
0049e7f0  74 6a                    JZ 0x0049e85c
0049e7f2  0f b7 cb                 MOVZX ECX,BX
0049e7f5  8b 84 8e 6c de 02 00     MOV EAX,dword ptr [ESI + ECX*0x4 + 0x2de6c]
0049e7fc  85 c0                    TEST EAX,EAX
0049e7fe  75 5c                    JNZ 0x0049e85c
0049e800  53                       PUSH EBX
0049e801  8b ce                    MOV ECX,ESI
0049e803  e8 18 78 fc ff           CALL 0x00466020
0049e808  84 c0                    TEST AL,AL
0049e80a  74 50                    JZ 0x0049e85c
0049e80c  53                       PUSH EBX
0049e80d  8b ce                    MOV ECX,ESI
0049e80f  e8 1c 74 fc ff           CALL 0x00465c30
0049e814  8b f0                    MOV ESI,EAX
0049e816  8b ce                    MOV ECX,ESI
0049e818  8d 51 01                 LEA EDX,[ECX + 0x1]
0049e81b  eb 03                    JMP 0x0049e820
0049e81d  8d 49 00                 ; alignment pad
0049e820  8a 01                    MOV AL,byte ptr [ECX]
0049e822  41                       INC ECX
0049e823  84 c0                    TEST AL,AL
0049e825  75 f9                    JNZ 0x0049e820
0049e827  2b ca                    SUB ECX,EDX
0049e829  0f b6 d1                 MOVZX EDX,CL
0049e82c  88 4d 00                 MOV byte ptr [EBP],CL
0049e82f  8b ca                    MOV ECX,EDX
0049e831  8b c1                    MOV EAX,ECX
0049e833  c1 e9 02                 SHR ECX,0x2
0049e836  45                       INC EBP
0049e837  8b fd                    MOV EDI,EBP
0049e839  f3 a5                    MOVSD.REP ES:EDI,ESI
0049e83b  8b c8                    MOV ECX,EAX
0049e83d  83 e1 03                 AND ECX,0x3
0049e840  f3 a4                    MOVSB.REP ES:EDI,ESI
0049e842  8b 4c 24 44              MOV ECX,dword ptr [ESP + 0x44]
0049e846  53                       PUSH EBX
0049e847  03 ea                    ADD EBP,EDX
0049e849  e8 52 15 fd ff           CALL 0x0046fda0
0049e84e  8b 74 24 44              MOV ESI,dword ptr [ESP + 0x44]
0049e852  8b 7c 24 38              MOV EDI,dword ptr [ESP + 0x38]
0049e856  89 45 00                 MOV dword ptr [EBP],EAX
0049e859  83 c5 04                 ADD EBP,0x4
0049e85c  43                       INC EBX
0049e85d  81 fb e8 03 00 00        CMP EBX,0x3e8
0049e863  7c 81                    JL 0x0049e7e6
0049e865  e9 58 01 00 00           JMP 0x0049e9c2
0049e86a  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
0049e870  68 40 f9 4b 00           PUSH 0x4bf940
0049e875  e8 46 24 ff ff           CALL 0x00490cc0
0049e87a  84 c0                    TEST AL,AL
0049e87c  0f 84 8c 03 00 00        JZ 0x0049ec0e
0049e882  56                       PUSH ESI
0049e883  e8 d8 fa ff ff           CALL 0x0049e360
0049e888  83 c4 04                 ADD ESP,0x4
0049e88b  85 c0                    TEST EAX,EAX
0049e88d  0f 85 7b 03 00 00        JNZ 0x0049ec0e
0049e893  8b 15 38 c4 4f 00        MOV EDX,dword ptr [0x004fc438]
0049e899  8b 4a 08                 MOV ECX,dword ptr [EDX + 0x8]
0049e89c  85 c9                    TEST ECX,ECX
0049e89e  89 4c 24 44              MOV dword ptr [ESP + 0x44],ECX
0049e8a2  0f 84 66 03 00 00        JZ 0x0049ec0e
0049e8a8  e8 63 82 fc ff           CALL 0x00466b10
0049e8ad  8b f0                    MOV ESI,EAX
0049e8af  66 83 fe 64              CMP SI,0x64
0049e8b3  0f 87 55 03 00 00        JA 0x0049ec0e
0049e8b9  0f b7 c6                 MOVZX EAX,SI
0049e8bc  6b c0 22                 IMUL EAX,EAX,0x22
0049e8bf  83 c0 0d                 ADD EAX,0xd
0049e8c2  50                       PUSH EAX
0049e8c3  e8 8c 0d 00 00           CALL 0x0049f654
0049e8c8  8b 13                    MOV EDX,dword ptr [EBX]
0049e8ca  8b e8                    MOV EBP,EAX
0049e8cc  8b cd                    MOV ECX,EBP
0049e8ce  89 11                    MOV dword ptr [ECX],EDX
0049e8d0  8b 43 04                 MOV EAX,dword ptr [EBX + 0x4]
0049e8d3  89 41 04                 MOV dword ptr [ECX + 0x4],EAX
0049e8d6  66 8b 53 08              MOV DX,word ptr [EBX + 0x8]
0049e8da  66 89 51 08              MOV word ptr [ECX + 0x8],DX
0049e8de  8a 43 0a                 MOV AL,byte ptr [EBX + 0xa]
0049e8e1  8b fd                    MOV EDI,EBP
0049e8e3  83 c5 0b                 ADD EBP,0xb
0049e8e6  88 41 0a                 MOV byte ptr [ECX + 0xa],AL
0049e8e9  66 89 75 00              MOV word ptr [EBP],SI
0049e8ed  8b 74 24 48              MOV ESI,dword ptr [ESP + 0x48]
0049e8f1  83 c4 04                 ADD ESP,0x4
0049e8f4  83 c5 02                 ADD EBP,0x2
0049e8f7  89 7c 24 38              MOV dword ptr [ESP + 0x38],EDI
0049e8fb  33 db                    XOR EBX,EBX
0049e8fd  8d 49 00                 LEA ECX,[ECX]
0049e900  53                       PUSH EBX
0049e901  8b ce                    MOV ECX,ESI
0049e903  e8 98 54 fc ff           CALL 0x00463da0
0049e908  85 c0                    TEST EAX,EAX
0049e90a  0f 84 a5 00 00 00        JZ 0x0049e9b5
0049e910  0f b7 cb                 MOVZX ECX,BX
0049e913  8b 84 8e 6c de 02 00     MOV EAX,dword ptr [ESI + ECX*0x4 + 0x2de6c]
0049e91a  85 c0                    TEST EAX,EAX
0049e91c  0f 85 93 00 00 00        JNZ 0x0049e9b5
0049e922  53                       PUSH EBX
0049e923  8b ce                    MOV ECX,ESI
0049e925  e8 f6 76 fc ff           CALL 0x00466020
0049e92a  84 c0                    TEST AL,AL
0049e92c  0f 84 83 00 00 00        JZ 0x0049e9b5
0049e932  88 5d 00                 MOV byte ptr [EBP],BL
0049e935  53                       PUSH EBX
0049e936  8b ce                    MOV ECX,ESI
0049e938  45                       INC EBP
0049e939  e8 f2 72 fc ff           CALL 0x00465c30
0049e93e  8b f0                    MOV ESI,EAX
0049e940  8b ce                    MOV ECX,ESI
0049e942  8d 79 01                 LEA EDI,[ECX + 0x1]
0049e945  8a 01                    MOV AL,byte ptr [ECX]
0049e947  41                       INC ECX
0049e948  84 c0                    TEST AL,AL
0049e94a  75 f9                    JNZ 0x0049e945
0049e94c  2b cf                    SUB ECX,EDI
0049e94e  0f b6 d1                 MOVZX EDX,CL
0049e951  88 4d 00                 MOV byte ptr [EBP],CL
0049e954  8b ca                    MOV ECX,EDX
0049e956  8b c1                    MOV EAX,ECX
0049e958  c1 e9 02                 SHR ECX,0x2
0049e95b  45                       INC EBP
0049e95c  8b fd                    MOV EDI,EBP
0049e95e  f3 a5                    MOVSD.REP ES:EDI,ESI
0049e960  8b c8                    MOV ECX,EAX
0049e962  83 e1 03                 AND ECX,0x3
0049e965  f3 a4                    MOVSB.REP ES:EDI,ESI
0049e967  8b 4c 24 44              MOV ECX,dword ptr [ESP + 0x44]
0049e96b  53                       PUSH EBX
0049e96c  03 ea                    ADD EBP,EDX
0049e96e  e8 2d 14 fd ff           CALL 0x0046fda0
0049e973  89 45 00                 MOV dword ptr [EBP],EAX
0049e976  8b 0d 8c c1 51 00        MOV ECX,dword ptr [0x0051c18c]
0049e97c  8b 31                    MOV ESI,dword ptr [ECX]
0049e97e  53                       PUSH EBX
0049e97f  8d 54 24 32              LEA EDX,[ESP + 0x32]
0049e983  52                       PUSH EDX
0049e984  83 c5 04                 ADD EBP,0x4
0049e987  ff 96 e8 00 00 00        CALL dword ptr [ESI + 0xe8]
0049e98d  8b 10                    MOV EDX,dword ptr [EAX]
0049e98f  66 8b 40 04              MOV AX,word ptr [EAX + 0x4]
0049e993  83 ec 08                 SUB ESP,0x8
0049e996  8b cc                    MOV ECX,ESP
0049e998  89 11                    MOV dword ptr [ECX],EDX
0049e99a  66 89 41 04              MOV word ptr [ECX + 0x4],AX
0049e99e  8b 0d 8c c1 51 00        MOV ECX,dword ptr [0x0051c18c]
0049e9a4  ff 56 4c                 CALL dword ptr [ESI + 0x4c]
0049e9a7  8b 74 24 44              MOV ESI,dword ptr [ESP + 0x44]
0049e9ab  8b 7c 24 38              MOV EDI,dword ptr [ESP + 0x38]
0049e9af  89 45 00                 MOV dword ptr [EBP],EAX
0049e9b2  83 c5 04                 ADD EBP,0x4
0049e9b5  43                       INC EBX
0049e9b6  81 fb e8 03 00 00        CMP EBX,0x3e8
0049e9bc  0f 8c 3e ff ff ff        JL 0x0049e900
0049e9c2  8b 4c 24 48              MOV ECX,dword ptr [ESP + 0x48]
0049e9c6  6a 10                    PUSH 0x10
0049e9c8  68 90 c1 51 00           PUSH 0x51c190
0049e9cd  6a 00                    PUSH 0x0
0049e9cf  2b ef                    SUB EBP,EDI
0049e9d1  55                       PUSH EBP
0049e9d2  57                       PUSH EDI
0049e9d3  51                       PUSH ECX
0049e9d4  ff 15 64 22 4b 00        CALL dword ptr [0x004b2264]
0049e9da  57                       PUSH EDI
0049e9db  e8 86 0c 00 00           CALL 0x0049f666
0049e9e0  83 c4 04                 ADD ESP,0x4
0049e9e3  b8 01 00 00 00           MOV EAX,0x1
0049e9e8  5f                       POP EDI
0049e9e9  5e                       POP ESI
0049e9ea  5d                       POP EBP
0049e9eb  5b                       POP EBX
0049e9ec  83 c4 24                 ADD ESP,0x24
0049e9ef  c3                       RET
0049e9f0  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
0049e9f6  68 40 f9 4b 00           PUSH 0x4bf940
0049e9fb  e8 c0 22 ff ff           CALL 0x00490cc0
0049ea00  84 c0                    TEST AL,AL
0049ea02  0f 84 06 02 00 00        JZ 0x0049ec0e
0049ea08  56                       PUSH ESI
0049ea09  e8 12 f9 ff ff           CALL 0x0049e320
0049ea0e  83 c4 04                 ADD ESP,0x4
0049ea11  85 c0                    TEST EAX,EAX
0049ea13  0f 85 f5 01 00 00        JNZ 0x0049ec0e
0049ea19  8b 54 24 48              MOV EDX,dword ptr [ESP + 0x48]
0049ea1d  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
0049ea23  6a 10                    PUSH 0x10
0049ea25  68 90 c1 51 00           PUSH 0x51c190
0049ea2a  53                       PUSH EBX
0049ea2b  52                       PUSH EDX
0049ea2c  e8 3f 1d ff ff           CALL 0x00490770
0049ea31  b8 01 00 00 00           MOV EAX,0x1
0049ea36  5f                       POP EDI
0049ea37  5e                       POP ESI
0049ea38  5d                       POP EBP
0049ea39  5b                       POP EBX
0049ea3a  83 c4 24                 ADD ESP,0x24
0049ea3d  c3                       RET
0049ea3e  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
0049ea44  68 40 f9 4b 00           PUSH 0x4bf940
0049ea49  e8 72 22 ff ff           CALL 0x00490cc0
0049ea4e  84 c0                    TEST AL,AL
0049ea50  0f 84 b8 01 00 00        JZ 0x0049ec0e
0049ea56  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
0049ea5c  68 38 f9 4b 00           PUSH 0x4bf938
0049ea61  e8 5a 22 ff ff           CALL 0x00490cc0
0049ea66  84 c0                    TEST AL,AL
0049ea68  0f 84 a0 01 00 00        JZ 0x0049ec0e
0049ea6e  56                       PUSH ESI
0049ea6f  e8 ec f8 ff ff           CALL 0x0049e360
0049ea74  83 c4 04                 ADD ESP,0x4
0049ea77  85 c0                    TEST EAX,EAX
0049ea79  0f 85 8f 01 00 00        JNZ 0x0049ec0e
0049ea7f  8b 44 24 48              MOV EAX,dword ptr [ESP + 0x48]
0049ea83  89 1d a4 c1 51 00        MOV dword ptr [0x0051c1a4],EBX
0049ea89  83 c3 0b                 ADD EBX,0xb
0049ea8c  83 ff 0d                 CMP EDI,0xd
0049ea8f  a3 f4 bd 4e 00           MOV [0x004ebdf4],EAX
0049ea94  c7 05 a8 c1 51 00 0b 00 00 00 MOV dword ptr [0x0051c1a8],0xb
0049ea9e  0f 8c 54 01 00 00        JL 0x0049ebf8
0049eaa4  66 8b 03                 MOV AX,word ptr [EBX]
0049eaa7  8b 4c 24 44              MOV ECX,dword ptr [ESP + 0x44]
0049eaab  0f b7 e8                 MOVZX EBP,AX
0049eaae  8d 45 0d                 LEA EAX,[EBP + 0xd]
0049eab1  83 c3 02                 ADD EBX,0x2
0049eab4  3b c8                    CMP ECX,EAX
0049eab6  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
0049eaba  0f 8c 38 01 00 00        JL 0x0049ebf8
0049eac0  8d 4d 01                 LEA ECX,[EBP + 0x1]
0049eac3  51                       PUSH ECX
0049eac4  e8 8b 0b 00 00           CALL 0x0049f654
0049eac9  8b cd                    MOV ECX,EBP
0049eacb  8b d1                    MOV EDX,ECX
0049eacd  c1 e9 02                 SHR ECX,0x2
0049ead0  8b f3                    MOV ESI,EBX
0049ead2  8b f8                    MOV EDI,EAX
0049ead4  f3 a5                    MOVSD.REP ES:EDI,ESI
0049ead6  8b ca                    MOV ECX,EDX
0049ead8  83 e1 03                 AND ECX,0x3
0049eadb  f3 a4                    MOVSB.REP ES:EDI,ESI
0049eadd  83 c4 04                 ADD ESP,0x4
0049eae0  c6 04 28 00              MOV byte ptr [EAX + EBP*0x1],0x0
0049eae4  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
0049eaea  68 90 f8 4b 00           PUSH 0x4bf890
0049eaef  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
0049eaf3  03 dd                    ADD EBX,EBP
0049eaf5  e8 a6 20 ff ff           CALL 0x00490ba0
0049eafa  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
0049eafe  8b f8                    MOV EDI,EAX
0049eb00  8a 0e                    MOV CL,byte ptr [ESI]
0049eb02  8a 17                    MOV DL,byte ptr [EDI]
0049eb04  8a c1                    MOV AL,CL
0049eb06  3a ca                    CMP CL,DL
0049eb08  75 1e                    JNZ 0x0049eb28
0049eb0a  84 c0                    TEST AL,AL
0049eb0c  74 16                    JZ 0x0049eb24
0049eb0e  8a 56 01                 MOV DL,byte ptr [ESI + 0x1]
0049eb11  8a 4f 01                 MOV CL,byte ptr [EDI + 0x1]
0049eb14  8a c2                    MOV AL,DL
0049eb16  3a d1                    CMP DL,CL
0049eb18  75 0e                    JNZ 0x0049eb28
0049eb1a  83 c6 02                 ADD ESI,0x2
0049eb1d  83 c7 02                 ADD EDI,0x2
0049eb20  84 c0                    TEST AL,AL
0049eb22  75 dc                    JNZ 0x0049eb00
0049eb24  33 c0                    XOR EAX,EAX
0049eb26  eb 05                    JMP 0x0049eb2d
0049eb28  1b c0                    SBB EAX,EAX
0049eb2a  83 d8 ff                 SBB EAX,-0x1
0049eb2d  85 c0                    TEST EAX,EAX
0049eb2f  0f 85 7f 00 00 00        JNZ 0x0049ebb4
0049eb35  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
0049eb39  8b 4c 24 44              MOV ECX,dword ptr [ESP + 0x44]
0049eb3d  83 c0 02                 ADD EAX,0x2
0049eb40  3b c8                    CMP ECX,EAX
0049eb42  7c 0a                    JL 0x0049eb4e
0049eb44  0f b7 2b                 MOVZX EBP,word ptr [EBX]
0049eb47  8d 14 28                 LEA EDX,[EAX + EBP*0x1]
0049eb4a  3b ca                    CMP ECX,EDX
0049eb4c  7d 0a                    JGE 0x0049eb58
0049eb4e  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0049eb52  50                       PUSH EAX
0049eb53  e9 98 00 00 00           JMP 0x0049ebf0
0049eb58  8d 4d 01                 LEA ECX,[EBP + 0x1]
0049eb5b  51                       PUSH ECX
0049eb5c  e8 f3 0a 00 00           CALL 0x0049f654
0049eb61  8b cd                    MOV ECX,EBP
0049eb63  8b d1                    MOV EDX,ECX
0049eb65  c1 e9 02                 SHR ECX,0x2
0049eb68  8d 73 02                 LEA ESI,[EBX + 0x2]
0049eb6b  8b f8                    MOV EDI,EAX
0049eb6d  f3 a5                    MOVSD.REP ES:EDI,ESI
0049eb6f  8b ca                    MOV ECX,EDX
0049eb71  83 e1 03                 AND ECX,0x3
0049eb74  f3 a4                    MOVSB.REP ES:EDI,ESI
0049eb76  c6 04 28 00              MOV byte ptr [EAX + EBP*0x1],0x0
0049eb7a  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
0049eb80  83 c4 04                 ADD ESP,0x4
0049eb83  85 c9                    TEST ECX,ECX
0049eb85  89 44 24 44              MOV dword ptr [ESP + 0x44],EAX
0049eb89  74 1e                    JZ 0x0049eba9
0049eb8b  50                       PUSH EAX
0049eb8c  c7 05 a0 c1 51 00 01 00 00 00 MOV dword ptr [0x0051c1a0],0x1
0049eb96  e8 45 21 ff ff           CALL 0x00490ce0
0049eb9b  8b 44 24 44              MOV EAX,dword ptr [ESP + 0x44]
0049eb9f  c7 05 a0 c1 51 00 00 00 00 00 MOV dword ptr [0x0051c1a0],0x0
0049eba9  50                       PUSH EAX
0049ebaa  e8 b7 0a 00 00           CALL 0x0049f666
0049ebaf  83 c4 04                 ADD ESP,0x4
0049ebb2  eb 37                    JMP 0x0049ebeb
0049ebb4  8b 44 24 38              MOV EAX,dword ptr [ESP + 0x38]
0049ebb8  50                       PUSH EAX
0049ebb9  ff 15 58 22 4b 00        CALL dword ptr [0x004b2258]
0049ebbf  50                       PUSH EAX
0049ebc0  68 40 03 4c 00           PUSH 0x4c0340
0049ebc5  e8 d6 33 ff ff           CALL 0x00491fa0
0049ebca  68 28 03 4c 00           PUSH 0x4c0328
0049ebcf  c7 05 a0 c1 51 00 01 00 00 00 MOV dword ptr [0x0051c1a0],0x1
0049ebd9  e8 c2 f7 ff ff           CALL 0x0049e3a0
0049ebde  83 c4 0c                 ADD ESP,0xc
0049ebe1  c7 05 a0 c1 51 00 00 00 00 00 MOV dword ptr [0x0051c1a0],0x0
0049ebeb  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
0049ebef  51                       PUSH ECX
0049ebf0  e8 71 0a 00 00           CALL 0x0049f666
0049ebf5  83 c4 04                 ADD ESP,0x4
0049ebf8  33 c0                    XOR EAX,EAX
0049ebfa  a3 a8 c1 51 00           MOV [0x0051c1a8],EAX
0049ebff  a3 a4 c1 51 00           MOV [0x0051c1a4],EAX
0049ec04  c7 05 f4 bd 4e 00 ff ff ff ff MOV dword ptr [0x004ebdf4],0xffffffff
0049ec0e  b8 01 00 00 00           MOV EAX,0x1
0049ec13  5f                       POP EDI
0049ec14  5e                       POP ESI
0049ec15  5d                       POP EBP
0049ec16  5b                       POP EBX
0049ec17  83 c4 24                 ADD ESP,0x24
0049ec1a  c3                       RET
0049ec1b  5f                       POP EDI
0049ec1c  5e                       POP ESI
0049ec1d  5d                       POP EBP
0049ec1e  33 c0                    XOR EAX,EAX
0049ec20  5b                       POP EBX
0049ec21  83 c4 24                 ADD ESP,0x24
0049ec24  c3                       RET
; COMDAT tail: 29 bytes (jump table/funclet) from original .text
; immediately after the inventory range; verified batch 17.
0049ec25  8d 49 00 53 e7 49 00 6a e8 49 00 65 e5 49 00 29 
0049ec35  e5 49 00 f0 e9 49 00 3e ea 49 00 0e ec 
