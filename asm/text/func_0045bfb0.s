; FUN_0045bfb0 @ 0x0045bfb0, 358 bytes
0045bfb0  51                       PUSH ECX
0045bfb1  53                       PUSH EBX
0045bfb2  57                       PUSH EDI
0045bfb3  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
0045bfb7  8b 07                    MOV EAX,dword ptr [EDI]
0045bfb9  2b 47 08                 SUB EAX,dword ptr [EDI + 0x8]
0045bfbc  83 f8 10                 CMP EAX,0x10
0045bfbf  8b d9                    MOV EBX,ECX
0045bfc1  7d 08                    JGE 0x0045bfcb
0045bfc3  5f                       POP EDI
0045bfc4  33 c0                    XOR EAX,EAX
0045bfc6  5b                       POP EBX
0045bfc7  59                       POP ECX
0045bfc8  c2 0c 00                 RET 0xc
0045bfcb  55                       PUSH EBP
0045bfcc  8d ab 28 07 00 00        LEA EBP,[EBX + 0x728]
0045bfd2  56                       PUSH ESI
0045bfd3  8b cd                    MOV ECX,EBP
0045bfd5  e8 86 fd ff ff           CALL 0x0045bd60
0045bfda  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
0045bfde  8b 54 24 20              MOV EDX,dword ptr [ESP + 0x20]
0045bfe2  8b f0                    MOV ESI,EAX
0045bfe4  6a 01                    PUSH 0x1
0045bfe6  6a 10                    PUSH 0x10
0045bfe8  89 4e 20                 MOV dword ptr [ESI + 0x20],ECX
0045bfeb  56                       PUSH ESI
0045bfec  8b cf                    MOV ECX,EDI
0045bfee  89 56 24                 MOV dword ptr [ESI + 0x24],EDX
0045bff1  e8 7a 1a ff ff           CALL 0x0044da70
0045bff6  84 c0                    TEST AL,AL
0045bff8  0f 84 87 00 00 00        JZ 0x0045c085
0045bffe  8b 83 20 04 00 00        MOV EAX,dword ptr [EBX + 0x420]
0045c004  6a 01                    PUSH 0x1
0045c006  50                       PUSH EAX
0045c007  8d 4c 24 20              LEA ECX,[ESP + 0x20]
0045c00b  51                       PUSH ECX
0045c00c  8b cf                    MOV ECX,EDI
0045c00e  e8 5d 1a ff ff           CALL 0x0044da70
0045c013  0f b6 4c 24 18           MOVZX ECX,byte ptr [ESP + 0x18]
0045c018  89 4e 0c                 MOV dword ptr [ESI + 0xc],ECX
0045c01b  80 7c 24 18 06           CMP byte ptr [ESP + 0x18],0x6
0045c020  72 63                    JC 0x0045c085
0045c022  84 c0                    TEST AL,AL
0045c024  74 5f                    JZ 0x0045c085
0045c026  83 f9 07                 CMP ECX,0x7
0045c029  74 0a                    JZ 0x0045c035
0045c02b  83 f9 0a                 CMP ECX,0xa
0045c02e  74 05                    JZ 0x0045c035
0045c030  83 f9 09                 CMP ECX,0x9
0045c033  75 26                    JNZ 0x0045c05b
0045c035  6a 01                    PUSH 0x1
0045c037  6a 05                    PUSH 0x5
0045c039  8d 56 10                 LEA EDX,[ESI + 0x10]
0045c03c  52                       PUSH EDX
0045c03d  8b cf                    MOV ECX,EDI
0045c03f  e8 2c 1a ff ff           CALL 0x0044da70
0045c044  84 c0                    TEST AL,AL
0045c046  74 3d                    JZ 0x0045c085
0045c048  6a 01                    PUSH 0x1
0045c04a  6a 10                    PUSH 0x10
0045c04c  8d 46 12                 LEA EAX,[ESI + 0x12]
0045c04f  50                       PUSH EAX
0045c050  8b cf                    MOV ECX,EDI
0045c052  e8 19 1a ff ff           CALL 0x0044da70
0045c057  84 c0                    TEST AL,AL
0045c059  74 2a                    JZ 0x0045c085
0045c05b  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
0045c05f  51                       PUSH ECX
0045c060  8b cf                    MOV ECX,EDI
0045c062  c6 44 24 20 00           MOV byte ptr [ESP + 0x20],0x0
0045c067  e8 d4 17 ff ff           CALL 0x0044d840
0045c06c  84 c0                    TEST AL,AL
0045c06e  74 15                    JZ 0x0045c085
0045c070  8a 44 24 1c              MOV AL,byte ptr [ESP + 0x1c]
0045c074  84 c0                    TEST AL,AL
0045c076  74 1f                    JZ 0x0045c097
0045c078  68 64 b0 4b 00           PUSH 0x4bb064
0045c07d  e8 1e 5f 03 00           CALL 0x00491fa0
0045c082  83 c4 04                 ADD ESP,0x4
0045c085  8b cd                    MOV ECX,EBP
0045c087  56                       PUSH ESI
0045c088  e8 d3 2a ff ff           CALL 0x0044eb60
0045c08d  5e                       POP ESI
0045c08e  5d                       POP EBP
0045c08f  5f                       POP EDI
0045c090  33 c0                    XOR EAX,EAX
0045c092  5b                       POP EBX
0045c093  59                       POP ECX
0045c094  c2 0c 00                 RET 0xc
0045c097  6a 01                    PUSH 0x1
0045c099  6a 10                    PUSH 0x10
0045c09b  8d 54 24 18              LEA EDX,[ESP + 0x18]
0045c09f  33 db                    XOR EBX,EBX
0045c0a1  52                       PUSH EDX
0045c0a2  8b cf                    MOV ECX,EDI
0045c0a4  89 5e 18                 MOV dword ptr [ESI + 0x18],EBX
0045c0a7  89 5e 1c                 MOV dword ptr [ESI + 0x1c],EBX
0045c0aa  e8 81 1a ff ff           CALL 0x0044db30
0045c0af  84 c0                    TEST AL,AL
0045c0b1  74 d2                    JZ 0x0045c085
0045c0b3  0f b7 44 24 10           MOVZX EAX,word ptr [ESP + 0x10]
0045c0b8  3b c3                    CMP EAX,EBX
0045c0ba  89 46 30                 MOV dword ptr [ESI + 0x30],EAX
0045c0bd  76 c6                    JBE 0x0045c085
0045c0bf  83 c0 07                 ADD EAX,0x7
0045c0c2  c1 e8 03                 SHR EAX,0x3
0045c0c5  3d d4 05 00 00           CMP EAX,0x5d4
0045c0ca  73 b9                    JNC 0x0045c085
0045c0cc  50                       PUSH EAX
0045c0cd  e8 1f 52 04 00           CALL 0x004a12f1
0045c0d2  8b 4e 30                 MOV ECX,dword ptr [ESI + 0x30]
0045c0d5  83 c1 07                 ADD ECX,0x7
0045c0d8  c1 e9 03                 SHR ECX,0x3
0045c0db  89 46 34                 MOV dword ptr [ESI + 0x34],EAX
0045c0de  88 5c 01 ff              MOV byte ptr [ECX + EAX*0x1 + -0x1],BL
0045c0e2  8b 56 30                 MOV EDX,dword ptr [ESI + 0x30]
0045c0e5  8b 46 34                 MOV EAX,dword ptr [ESI + 0x34]
0045c0e8  83 c2 07                 ADD EDX,0x7
0045c0eb  83 c4 04                 ADD ESP,0x4
0045c0ee  c1 ea 03                 SHR EDX,0x3
0045c0f1  52                       PUSH EDX
0045c0f2  50                       PUSH EAX
0045c0f3  8b cf                    MOV ECX,EDI
0045c0f5  e8 d6 1d ff ff           CALL 0x0044ded0
0045c0fa  84 c0                    TEST AL,AL
0045c0fc  75 0e                    JNZ 0x0045c10c
0045c0fe  8b 4e 34                 MOV ECX,dword ptr [ESI + 0x34]
0045c101  51                       PUSH ECX
0045c102  e8 61 52 04 00           CALL 0x004a1368
0045c107  e9 76 ff ff ff           JMP 0x0045c082
0045c10c  8b c6                    MOV EAX,ESI
0045c10e  5e                       POP ESI
0045c10f  5d                       POP EBP
0045c110  5f                       POP EDI
0045c111  5b                       POP EBX
0045c112  59                       POP ECX
0045c113  c2 0c 00                 RET 0xc
