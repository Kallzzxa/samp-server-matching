; FUN_0041b710 @ 0x0041b710, 373 bytes
0041b710  83 ec 0c                 SUB ESP,0xc
0041b713  53                       PUSH EBX
0041b714  8b 5c 24 1c              MOV EBX,dword ptr [ESP + 0x1c]
0041b718  55                       PUSH EBP
0041b719  56                       PUSH ESI
0041b71a  8b 74 24 20              MOV ESI,dword ptr [ESP + 0x20]
0041b71e  0f b6 06                 MOVZX EAX,byte ptr [ESI]
0041b721  0f b6 80 c8 28 4b 00     MOVZX EAX,byte ptr [EAX + 0x4b28c8]
0041b728  03 c3                    ADD EAX,EBX
0041b72a  99                       CDQ
0041b72b  b9 17 00 00 00           MOV ECX,0x17
0041b730  f7 f9                    IDIV ECX
0041b732  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
0041b736  57                       PUSH EDI
0041b737  81 c1 34 01 00 00        ADD ECX,0x134
0041b73d  33 ed                    XOR EBP,EBP
0041b73f  56                       PUSH ESI
0041b740  89 6c 24 14              MOV dword ptr [ESP + 0x14],EBP
0041b744  89 4c 24 1c              MOV dword ptr [ESP + 0x1c],ECX
0041b748  8b c2                    MOV EAX,EDX
0041b74a  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
0041b74e  e8 ad 3c ff ff           CALL 0x0040f400
0041b753  8b f8                    MOV EDI,EAX
0041b755  83 c4 04                 ADD ESP,0x4
0041b758  85 ff                    TEST EDI,EDI
0041b75a  74 2e                    JZ 0x0041b78a
0041b75c  8d 64 24 00              LEA ESP,[ESP]
0041b760  8a 5c 24 30              MOV BL,byte ptr [ESP + 0x30]
0041b764  8b 74 24 2c              MOV ESI,dword ptr [ESP + 0x2c]
0041b768  8b d7                    MOV EDX,EDI
0041b76a  e8 21 3c ff ff           CALL 0x0040f390
0041b76f  3b 44 24 10              CMP EAX,dword ptr [ESP + 0x10]
0041b773  7e 06                    JLE 0x0041b77b
0041b775  8b ef                    MOV EBP,EDI
0041b777  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0041b77b  8b 7f 08                 MOV EDI,dword ptr [EDI + 0x8]
0041b77e  85 ff                    TEST EDI,EDI
0041b780  75 de                    JNZ 0x0041b760
0041b782  8b 74 24 24              MOV ESI,dword ptr [ESP + 0x24]
0041b786  8b 5c 24 28              MOV EBX,dword ptr [ESP + 0x28]
0041b78a  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
0041b78e  85 c0                    TEST EAX,EAX
0041b790  75 62                    JNZ 0x0041b7f4
0041b792  85 ed                    TEST EBP,EBP
0041b794  74 11                    JZ 0x0041b7a7
0041b796  8b 54 24 20              MOV EDX,dword ptr [ESP + 0x20]
0041b79a  f7 42 0c 00 00 00 10     TEST dword ptr [EDX + 0xc],0x10000000
0041b7a1  0f 84 b0 00 00 00        JZ 0x0041b857
0041b7a7  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0041b7ab  56                       PUSH ESI
0041b7ac  b9 90 d2 4e 00           MOV ECX,0x4ed290
0041b7b1  c7 44 24 14 00 00 00 00  MOV dword ptr [ESP + 0x14],0x0
0041b7b9  e8 42 3c ff ff           CALL 0x0040f400
0041b7be  8b f8                    MOV EDI,EAX
0041b7c0  83 c4 04                 ADD ESP,0x4
0041b7c3  85 ff                    TEST EDI,EDI
0041b7c5  0f 84 8c 00 00 00        JZ 0x0041b857
0041b7cb  eb 03                    JMP 0x0041b7d0
0041b7cd  8d 49 00                 ; alignment pad
0041b7d0  8a 5c 24 30              MOV BL,byte ptr [ESP + 0x30]
0041b7d4  8b 74 24 2c              MOV ESI,dword ptr [ESP + 0x2c]
0041b7d8  8b d7                    MOV EDX,EDI
0041b7da  e8 b1 3b ff ff           CALL 0x0040f390
0041b7df  3b 44 24 10              CMP EAX,dword ptr [ESP + 0x10]
0041b7e3  7e 06                    JLE 0x0041b7eb
0041b7e5  8b ef                    MOV EBP,EDI
0041b7e7  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0041b7eb  8b 7f 08                 MOV EDI,dword ptr [EDI + 0x8]
0041b7ee  85 ff                    TEST EDI,EDI
0041b7f0  75 de                    JNZ 0x0041b7d0
0041b7f2  eb 63                    JMP 0x0041b857
0041b7f4  83 7c 24 10 06           CMP dword ptr [ESP + 0x10],0x6
0041b7f9  7c 0a                    JL 0x0041b805
0041b7fb  0f bf 45 00              MOVSX EAX,word ptr [EBP]
0041b7ff  3b 44 24 2c              CMP EAX,dword ptr [ESP + 0x2c]
0041b803  74 52                    JZ 0x0041b857
0041b805  8b 54 24 20              MOV EDX,dword ptr [ESP + 0x20]
0041b809  8d 43 21                 LEA EAX,[EBX + 0x21]
0041b80c  e8 5f c3 ff ff           CALL 0x00417b70
0041b811  8b e8                    MOV EBP,EAX
0041b813  85 ed                    TEST EBP,EBP
0041b815  74 64                    JZ 0x0041b87b
0041b817  66 8b 4c 24 2c           MOV CX,word ptr [ESP + 0x2c]
0041b81c  8a 54 24 30              MOV DL,byte ptr [ESP + 0x30]
0041b820  66 89 4d 00              MOV word ptr [EBP],CX
0041b824  8b cb                    MOV ECX,EBX
0041b826  8b c1                    MOV EAX,ECX
0041b828  c1 e9 02                 SHR ECX,0x2
0041b82b  88 55 02                 MOV byte ptr [EBP + 0x2],DL
0041b82e  8b 54 24 28              MOV EDX,dword ptr [ESP + 0x28]
0041b832  8d 7d 20                 LEA EDI,[EBP + 0x20]
0041b835  89 7d 18                 MOV dword ptr [EBP + 0x18],EDI
0041b838  f3 a5                    MOVSD.REP ES:EDI,ESI
0041b83a  8b c8                    MOV ECX,EAX
0041b83c  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0041b840  83 e1 03                 AND ECX,0x3
0041b843  f3 a4                    MOVSB.REP ES:EDI,ESI
0041b845  8b 4d 18                 MOV ECX,dword ptr [EBP + 0x18]
0041b848  50                       PUSH EAX
0041b849  8b f5                    MOV ESI,EBP
0041b84b  c6 04 0a 00              MOV byte ptr [EDX + ECX*0x1],0x0
0041b84f  e8 ec 3b ff ff           CALL 0x0040f440
0041b854  83 c4 04                 ADD ESP,0x4
0041b857  85 ed                    TEST EBP,EBP
0041b859  74 20                    JZ 0x0041b87b
0041b85b  8b 45 10                 MOV EAX,dword ptr [EBP + 0x10]
0041b85e  85 c0                    TEST EAX,EAX
0041b860  75 0f                    JNZ 0x0041b871
0041b862  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
0041b865  85 c0                    TEST EAX,EAX
0041b867  75 08                    JNZ 0x0041b871
0041b869  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
0041b86d  85 c0                    TEST EAX,EAX
0041b86f  74 0a                    JZ 0x0041b87b
0041b871  5f                       POP EDI
0041b872  5e                       POP ESI
0041b873  8b c5                    MOV EAX,EBP
0041b875  5d                       POP EBP
0041b876  5b                       POP EBX
0041b877  83 c4 0c                 ADD ESP,0xc
0041b87a  c3                       RET
0041b87b  5f                       POP EDI
0041b87c  5e                       POP ESI
0041b87d  5d                       POP EBP
0041b87e  33 c0                    XOR EAX,EAX
0041b880  5b                       POP EBX
0041b881  83 c4 0c                 ADD ESP,0xc
0041b884  c3                       RET
