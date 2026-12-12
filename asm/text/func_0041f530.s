; FUN_0041f530 @ 0x0041f530, 478 bytes
0041f530  53                       PUSH EBX
0041f531  55                       PUSH EBP
0041f532  8b 6c 24 0c              MOV EBP,dword ptr [ESP + 0xc]
0041f536  8b 45 3c                 MOV EAX,dword ptr [EBP + 0x3c]
0041f539  8a 48 12                 MOV CL,byte ptr [EAX + 0x12]
0041f53c  84 c9                    TEST CL,CL
0041f53e  56                       PUSH ESI
0041f53f  8b 75 40                 MOV ESI,dword ptr [EBP + 0x40]
0041f542  57                       PUSH EDI
0041f543  74 17                    JZ 0x0041f55c
0041f545  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
0041f549  8b d9                    MOV EBX,ECX
0041f54b  c1 e9 02                 SHR ECX,0x2
0041f54e  33 c0                    XOR EAX,EAX
0041f550  8d 3c 16                 LEA EDI,[ESI + EDX*0x1]
0041f553  f3 ab                    STOSD.REP ES:EDI
0041f555  8b cb                    MOV ECX,EBX
0041f557  83 e1 03                 AND ECX,0x3
0041f55a  f3 aa                    STOSB.REP ES:EDI
0041f55c  8b 4d 3c                 MOV ECX,dword ptr [EBP + 0x3c]
0041f55f  0f b7 41 18              MOVZX EAX,word ptr [ECX + 0x18]
0041f563  0f b6 5d 05              MOVZX EBX,byte ptr [EBP + 0x5]
0041f567  83 e8 04                 SUB EAX,0x4
0041f56a  8d 7b 01                 LEA EDI,[EBX + 0x1]
0041f56d  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
0041f571  0f b6 44 37 01           MOVZX EAX,byte ptr [EDI + ESI*0x1 + 0x1]
0041f576  8a 24 37                 MOV AH,byte ptr [EDI + ESI*0x1]
0041f579  3b c2                    CMP EAX,EDX
0041f57b  7d 1f                    JGE 0x0041f59c
0041f57d  8d 49 00                 LEA ECX,[ECX]
0041f580  85 c0                    TEST EAX,EAX
0041f582  7e 18                    JLE 0x0041f59c
0041f584  83 c7 04                 ADD EDI,0x4
0041f587  3b c7                    CMP EAX,EDI
0041f589  7c 29                    JL 0x0041f5b4
0041f58b  33 c9                    XOR ECX,ECX
0041f58d  8a 2c 30                 MOV CH,byte ptr [EAX + ESI*0x1]
0041f590  8b f8                    MOV EDI,EAX
0041f592  8a 4c 30 01              MOV CL,byte ptr [EAX + ESI*0x1 + 0x1]
0041f596  8b c1                    MOV EAX,ECX
0041f598  3b c2                    CMP EAX,EDX
0041f59a  7c e4                    JL 0x0041f580
0041f59c  3b 44 24 14              CMP EAX,dword ptr [ESP + 0x14]
0041f5a0  7e 24                    JLE 0x0041f5c6
0041f5a2  68 9a af 00 00           PUSH 0xaf9a
0041f5a7  e8 e4 e1 ff ff           CALL 0x0041d790
0041f5ac  83 c4 04                 ADD ESP,0x4
0041f5af  5f                       POP EDI
0041f5b0  5e                       POP ESI
0041f5b1  5d                       POP EBP
0041f5b2  5b                       POP EBX
0041f5b3  c3                       RET
0041f5b4  68 95 af 00 00           PUSH 0xaf95
0041f5b9  e8 d2 e1 ff ff           CALL 0x0041d790
0041f5be  83 c4 04                 ADD ESP,0x4
0041f5c1  5f                       POP EDI
0041f5c2  5e                       POP ESI
0041f5c3  5d                       POP EBP
0041f5c4  5b                       POP EBX
0041f5c5  c3                       RET
0041f5c6  8b ca                    MOV ECX,EDX
0041f5c8  c1 f9 08                 SAR ECX,0x8
0041f5cb  88 0c 37                 MOV byte ptr [EDI + ESI*0x1],CL
0041f5ce  88 54 37 01              MOV byte ptr [EDI + ESI*0x1 + 0x1],DL
0041f5d2  8b c8                    MOV ECX,EAX
0041f5d4  88 44 16 01              MOV byte ptr [ESI + EDX*0x1 + 0x1],AL
0041f5d8  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0041f5dc  c1 f9 08                 SAR ECX,0x8
0041f5df  88 0c 16                 MOV byte ptr [ESI + EDX*0x1],CL
0041f5e2  8b c8                    MOV ECX,EAX
0041f5e4  88 44 16 03              MOV byte ptr [ESI + EDX*0x1 + 0x3],AL
0041f5e8  c1 f9 08                 SAR ECX,0x8
0041f5eb  88 4c 16 02              MOV byte ptr [ESI + EDX*0x1 + 0x2],CL
0041f5ef  66 01 45 0e              ADD word ptr [EBP + 0xe],AX
0041f5f3  0f b6 54 33 02           MOVZX EDX,byte ptr [EBX + ESI*0x1 + 0x2]
0041f5f8  8a 74 33 01              MOV DH,byte ptr [EBX + ESI*0x1 + 0x1]
0041f5fc  8d 43 01                 LEA EAX,[EBX + 0x1]
0041f5ff  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
0041f603  8b c2                    MOV EAX,EDX
0041f605  85 c0                    TEST EAX,EAX
0041f607  0f 8e 92 00 00 00        JLE 0x0041f69f
0041f60d  8d 49 00                 LEA ECX,[ECX]
0041f610  33 c9                    XOR ECX,ECX
0041f612  8a 2c 30                 MOV CH,byte ptr [EAX + ESI*0x1]
0041f615  8a 4c 06 01              MOV CL,byte ptr [ESI + EAX*0x1 + 0x1]
0041f619  8b f9                    MOV EDI,ECX
0041f61b  33 c9                    XOR ECX,ECX
0041f61d  8a 6c 06 02              MOV CH,byte ptr [ESI + EAX*0x1 + 0x2]
0041f621  8a 4c 06 03              MOV CL,byte ptr [ESI + EAX*0x1 + 0x3]
0041f625  8d 54 01 03              LEA EDX,[ECX + EAX*0x1 + 0x3]
0041f629  3b d7                    CMP EDX,EDI
0041f62b  7c 5b                    JL 0x0041f688
0041f62d  85 ff                    TEST EDI,EDI
0041f62f  7e 57                    JLE 0x0041f688
0041f631  8b d7                    MOV EDX,EDI
0041f633  2b d1                    SUB EDX,ECX
0041f635  2b d0                    SUB EDX,EAX
0041f637  0f 88 bf 00 00 00        JS 0x0041f6fc
0041f63d  8a 4c 33 07              MOV CL,byte ptr [EBX + ESI*0x1 + 0x7]
0041f641  0f b6 e9                 MOVZX EBP,CL
0041f644  3b d5                    CMP EDX,EBP
0041f646  0f 8f b0 00 00 00        JG 0x0041f6fc
0041f64c  2a ca                    SUB CL,DL
0041f64e  88 4c 33 07              MOV byte ptr [EBX + ESI*0x1 + 0x7],CL
0041f652  33 c9                    XOR ECX,ECX
0041f654  8a 2c 37                 MOV CH,byte ptr [EDI + ESI*0x1]
0041f657  8a 4c 3e 01              MOV CL,byte ptr [ESI + EDI*0x1 + 0x1]
0041f65b  88 4c 06 01              MOV byte ptr [ESI + EAX*0x1 + 0x1],CL
0041f65f  8b d1                    MOV EDX,ECX
0041f661  33 c9                    XOR ECX,ECX
0041f663  c1 fa 08                 SAR EDX,0x8
0041f666  88 14 30                 MOV byte ptr [EAX + ESI*0x1],DL
0041f669  8a 6c 3e 02              MOV CH,byte ptr [ESI + EDI*0x1 + 0x2]
0041f66d  8a 4c 3e 03              MOV CL,byte ptr [ESI + EDI*0x1 + 0x3]
0041f671  2b c8                    SUB ECX,EAX
0041f673  03 cf                    ADD ECX,EDI
0041f675  8b d1                    MOV EDX,ECX
0041f677  c1 fa 08                 SAR EDX,0x8
0041f67a  88 54 06 02              MOV byte ptr [ESI + EAX*0x1 + 0x2],DL
0041f67e  88 4c 06 03              MOV byte ptr [ESI + EAX*0x1 + 0x3],CL
0041f682  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0041f686  eb 04                    JMP 0x0041f68c
0041f688  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
0041f68c  33 c9                    XOR ECX,ECX
0041f68e  8a 2c 30                 MOV CH,byte ptr [EAX + ESI*0x1]
0041f691  8a 4c 06 01              MOV CL,byte ptr [ESI + EAX*0x1 + 0x1]
0041f695  8b c1                    MOV EAX,ECX
0041f697  85 c0                    TEST EAX,EAX
0041f699  0f 8f 71 ff ff ff        JG 0x0041f610
0041f69f  8a 4c 33 05              MOV CL,byte ptr [EBX + ESI*0x1 + 0x5]
0041f6a3  8d 44 33 01              LEA EAX,[EBX + ESI*0x1 + 0x1]
0041f6a7  8d 6c 33 05              LEA EBP,[EBX + ESI*0x1 + 0x5]
0041f6ab  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
0041f6af  8a 00                    MOV AL,byte ptr [EAX]
0041f6b1  3a c1                    CMP AL,CL
0041f6b3  75 40                    JNZ 0x0041f6f5
0041f6b5  8a 4c 33 06              MOV CL,byte ptr [EBX + ESI*0x1 + 0x6]
0041f6b9  8d 7c 33 06              LEA EDI,[EBX + ESI*0x1 + 0x6]
0041f6bd  8a 5c 33 02              MOV BL,byte ptr [EBX + ESI*0x1 + 0x2]
0041f6c1  3a d9                    CMP BL,CL
0041f6c3  75 30                    JNZ 0x0041f6f5
0041f6c5  33 d2                    XOR EDX,EDX
0041f6c7  8a f0                    MOV DH,AL
0041f6c9  8a d3                    MOV DL,BL
0041f6cb  8b 5c 24 14              MOV EBX,dword ptr [ESP + 0x14]
0041f6cf  8b c2                    MOV EAX,EDX
0041f6d1  66 8b 14 30              MOV DX,word ptr [EAX + ESI*0x1]
0041f6d5  66 89 13                 MOV word ptr [EBX],DX
0041f6d8  33 d2                    XOR EDX,EDX
0041f6da  8a 74 30 02              MOV DH,byte ptr [EAX + ESI*0x1 + 0x2]
0041f6de  8a 54 30 03              MOV DL,byte ptr [EAX + ESI*0x1 + 0x3]
0041f6e2  33 c0                    XOR EAX,EAX
0041f6e4  8a 65 00                 MOV AH,byte ptr [EBP]
0041f6e7  8a c1                    MOV AL,CL
0041f6e9  03 c2                    ADD EAX,EDX
0041f6eb  8b c8                    MOV ECX,EAX
0041f6ed  c1 f9 08                 SAR ECX,0x8
0041f6f0  88 4d 00                 MOV byte ptr [EBP],CL
0041f6f3  88 07                    MOV byte ptr [EDI],AL
0041f6f5  5f                       POP EDI
0041f6f6  5e                       POP ESI
0041f6f7  5d                       POP EBP
0041f6f8  33 c0                    XOR EAX,EAX
0041f6fa  5b                       POP EBX
0041f6fb  c3                       RET
0041f6fc  68 ad af 00 00           PUSH 0xafad
0041f701  e8 8a e0 ff ff           CALL 0x0041d790
0041f706  83 c4 04                 ADD ESP,0x4
0041f709  5f                       POP EDI
0041f70a  5e                       POP ESI
0041f70b  5d                       POP EBP
0041f70c  5b                       POP EBX
0041f70d  c3                       RET
