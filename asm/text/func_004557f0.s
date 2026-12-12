; FUN_004557f0 @ 0x004557f0, 193 bytes
004557f0  8b 54 24 08              MOV EDX,dword ptr [ESP + 0x8]
004557f4  83 ec 08                 SUB ESP,0x8
004557f7  53                       PUSH EBX
004557f8  55                       PUSH EBP
004557f9  56                       PUSH ESI
004557fa  8b d9                    MOV EBX,ECX
004557fc  8b 03                    MOV EAX,dword ptr [EBX]
004557fe  57                       PUSH EDI
004557ff  8d 4c 24 10              LEA ECX,[ESP + 0x10]
00455803  51                       PUSH ECX
00455804  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
00455808  52                       PUSH EDX
00455809  51                       PUSH ECX
0045580a  8b cb                    MOV ECX,EBX
0045580c  ff 90 bc 00 00 00        CALL dword ptr [EAX + 0xbc]
00455812  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00455816  66 8b 4c 24 14           MOV CX,word ptr [ESP + 0x14]
0045581b  6a 01                    PUSH 0x1
0045581d  6a 00                    PUSH 0x0
0045581f  83 ec 08                 SUB ESP,0x8
00455822  8b d4                    MOV EDX,ESP
00455824  89 02                    MOV dword ptr [EDX],EAX
00455826  66 89 4a 04              MOV word ptr [EDX + 0x4],CX
0045582a  8b cb                    MOV ECX,EBX
0045582c  e8 1f e1 ff ff           CALL 0x00453950
00455831  85 c0                    TEST EAX,EAX
00455833  74 0c                    JZ 0x00455841
00455835  32 c0                    XOR AL,AL
00455837  5f                       POP EDI
00455838  5e                       POP ESI
00455839  5d                       POP EBP
0045583a  5b                       POP EBX
0045583b  83 c4 08                 ADD ESP,0x8
0045583e  c2 10 00                 RET 0x10
00455841  81 c3 c4 03 00 00        ADD EBX,0x3c4
00455847  8b cb                    MOV ECX,EBX
00455849  e8 12 b2 ff ff           CALL 0x00450a60
0045584e  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
00455852  8b e8                    MOV EBP,EAX
00455854  89 55 00                 MOV dword ptr [EBP],EDX
00455857  66 8b 44 24 14           MOV AX,word ptr [ESP + 0x14]
0045585c  66 89 45 04              MOV word ptr [EBP + 0x4],AX
00455860  e8 ab 90 ff ff           CALL 0x0044e910
00455865  8b 74 24 24              MOV ESI,dword ptr [ESP + 0x24]
00455869  89 45 08                 MOV dword ptr [EBP + 0x8],EAX
0045586c  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
00455870  8b c8                    MOV ECX,EAX
00455872  8b d1                    MOV EDX,ECX
00455874  c1 e9 02                 SHR ECX,0x2
00455877  c6 45 0c 00              MOV byte ptr [EBP + 0xc],0x0
0045587b  c7 45 10 00 00 00 00     MOV dword ptr [EBP + 0x10],0x0
00455882  c7 85 18 01 00 00 01 00 00 00 MOV dword ptr [EBP + 0x118],0x1
0045588c  8d 7d 16                 LEA EDI,[EBP + 0x16]
0045588f  f3 a5                    MOVSD.REP ES:EDI,ESI
00455891  8b ca                    MOV ECX,EDX
00455893  83 e1 03                 AND ECX,0x3
00455896  f3 a4                    MOVSB.REP ES:EDI,ESI
00455898  8b cb                    MOV ECX,EBX
0045589a  88 85 16 01 00 00        MOV byte ptr [EBP + 0x116],AL
004558a0  e8 1b b2 ff ff           CALL 0x00450ac0
004558a5  5f                       POP EDI
004558a6  5e                       POP ESI
004558a7  5d                       POP EBP
004558a8  b0 01                    MOV AL,0x1
004558aa  5b                       POP EBX
004558ab  83 c4 08                 ADD ESP,0x8
004558ae  c2 10 00                 RET 0x10
