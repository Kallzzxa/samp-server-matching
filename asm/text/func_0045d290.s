; FUN_0045d290 @ 0x0045d290, 417 bytes
0045d290  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0045d294  83 ec 08                 SUB ESP,0x8
0045d297  83 f8 0a                 CMP EAX,0xa
0045d29a  53                       PUSH EBX
0045d29b  56                       PUSH ESI
0045d29c  57                       PUSH EDI
0045d29d  8b d9                    MOV EBX,ECX
0045d29f  7f 04                    JG 0x0045d2a5
0045d2a1  85 c0                    TEST EAX,EAX
0045d2a3  7d 08                    JGE 0x0045d2ad
0045d2a5  c7 44 24 24 08 00 00 00  MOV dword ptr [ESP + 0x24],0x8
0045d2ad  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
0045d2b1  83 f8 04                 CMP EAX,0x4
0045d2b4  7f 04                    JG 0x0045d2ba
0045d2b6  85 c0                    TEST EAX,EAX
0045d2b8  7d 08                    JGE 0x0045d2c2
0045d2ba  c7 44 24 20 01 00 00 00  MOV dword ptr [ESP + 0x20],0x1
0045d2c2  80 7c 24 28 20           CMP byte ptr [ESP + 0x28],0x20
0045d2c7  72 05                    JC 0x0045d2ce
0045d2c9  c6 44 24 28 00           MOV byte ptr [ESP + 0x28],0x0
0045d2ce  8b 74 24 1c              MOV ESI,dword ptr [ESP + 0x1c]
0045d2d2  8d 7e 07                 LEA EDI,[ESI + 0x7]
0045d2d5  c1 ff 03                 SAR EDI,0x3
0045d2d8  85 f6                    TEST ESI,ESI
0045d2da  89 7c 24 0c              MOV dword ptr [ESP + 0xc],EDI
0045d2de  75 0b                    JNZ 0x0045d2eb
0045d2e0  5f                       POP EDI
0045d2e1  5e                       POP ESI
0045d2e2  32 c0                    XOR AL,AL
0045d2e4  5b                       POP EBX
0045d2e5  83 c4 08                 ADD ESP,0x8
0045d2e8  c2 24 00                 RET 0x24
0045d2eb  55                       PUSH EBP
0045d2ec  8d 8b 28 07 00 00        LEA ECX,[EBX + 0x728]
0045d2f2  e8 69 ea ff ff           CALL 0x0045bd60
0045d2f7  8b 4c 24 3c              MOV ECX,dword ptr [ESP + 0x3c]
0045d2fb  8b e8                    MOV EBP,EAX
0045d2fd  8b 44 24 38              MOV EAX,dword ptr [ESP + 0x38]
0045d301  89 45 20                 MOV dword ptr [EBP + 0x20],EAX
0045d304  8a 44 24 30              MOV AL,byte ptr [ESP + 0x30]
0045d308  84 c0                    TEST AL,AL
0045d30a  89 6c 24 14              MOV dword ptr [ESP + 0x14],EBP
0045d30e  89 4d 24                 MOV dword ptr [EBP + 0x24],ECX
0045d311  74 2c                    JZ 0x0045d33f
0045d313  57                       PUSH EDI
0045d314  e8 d8 3f 04 00           CALL 0x004a12f1
0045d319  8b 74 24 20              MOV ESI,dword ptr [ESP + 0x20]
0045d31d  8b cf                    MOV ECX,EDI
0045d31f  8b d1                    MOV EDX,ECX
0045d321  c1 e9 02                 SHR ECX,0x2
0045d324  89 45 34                 MOV dword ptr [EBP + 0x34],EAX
0045d327  8b f8                    MOV EDI,EAX
0045d329  f3 a5                    MOVSD.REP ES:EDI,ESI
0045d32b  8b ca                    MOV ECX,EDX
0045d32d  83 c4 04                 ADD ESP,0x4
0045d330  83 e1 03                 AND ECX,0x3
0045d333  f3 a4                    MOVSB.REP ES:EDI,ESI
0045d335  8b 74 24 20              MOV ESI,dword ptr [ESP + 0x20]
0045d339  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
0045d33d  eb 07                    JMP 0x0045d346
0045d33f  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
0045d343  89 45 34                 MOV dword ptr [EBP + 0x34],EAX
0045d346  8b 54 24 24              MOV EDX,dword ptr [ESP + 0x24]
0045d34a  89 75 30                 MOV dword ptr [EBP + 0x30],ESI
0045d34d  33 c0                    XOR EAX,EAX
0045d34f  89 45 28                 MOV dword ptr [EBP + 0x28],EAX
0045d352  89 45 2c                 MOV dword ptr [EBP + 0x2c],EAX
0045d355  66 8b 8b b4 00 00 00     MOV CX,word ptr [EBX + 0xb4]
0045d35c  66 89 4d 00              MOV word ptr [EBP],CX
0045d360  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
0045d364  89 55 08                 MOV dword ptr [EBP + 0x8],EDX
0045d367  89 4d 0c                 MOV dword ptr [EBP + 0xc],ECX
0045d36a  55                       PUSH EBP
0045d36b  8b cb                    MOV ECX,EBX
0045d36d  89 45 1c                 MOV dword ptr [EBP + 0x1c],EAX
0045d370  e8 7b de ff ff           CALL 0x0045b1f0
0045d375  8b 74 24 34              MOV ESI,dword ptr [ESP + 0x34]
0045d379  83 c0 07                 ADD EAX,0x7
0045d37c  c1 f8 03                 SAR EAX,0x3
0045d37f  2b f0                    SUB ESI,EAX
0045d381  8d 8b 84 04 00 00        LEA ECX,[EBX + 0x484]
0045d387  83 ee 1c                 SUB ESI,0x1c
0045d38a  e8 81 64 00 00           CALL 0x00463810
0045d38f  84 c0                    TEST AL,AL
0045d391  74 03                    JZ 0x0045d396
0045d393  83 ee 08                 SUB ESI,0x8
0045d396  3b fe                    CMP EDI,ESI
0045d398  0f 9f c1                 SETG CL
0045d39b  84 c9                    TEST CL,CL
0045d39d  74 08                    JZ 0x0045d3a7
0045d39f  ff 83 90 03 00 00        INC dword ptr [EBX + 0x390]
0045d3a5  eb 06                    JMP 0x0045d3ad
0045d3a7  ff 83 8c 03 00 00        INC dword ptr [EBX + 0x38c]
0045d3ad  66 ff 83 b4 00 00 00     INC word ptr [EBX + 0xb4]
0045d3b4  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
0045d3b7  83 f8 0a                 CMP EAX,0xa
0045d3ba  74 1d                    JZ 0x0045d3d9
0045d3bc  83 f8 07                 CMP EAX,0x7
0045d3bf  74 18                    JZ 0x0045d3d9
0045d3c1  83 f8 09                 CMP EAX,0x9
0045d3c4  75 2e                    JNZ 0x0045d3f4
0045d3c6  8a 44 24 2c              MOV AL,byte ptr [ESP + 0x2c]
0045d3ca  0f b6 d0                 MOVZX EDX,AL
0045d3cd  88 45 10                 MOV byte ptr [EBP + 0x10],AL
0045d3d0  8d 84 53 d4 01 00 00     LEA EAX,[EBX + EDX*0x2 + 0x1d4]
0045d3d7  eb 11                    JMP 0x0045d3ea
0045d3d9  8a 44 24 2c              MOV AL,byte ptr [ESP + 0x2c]
0045d3dd  88 45 10                 MOV byte ptr [EBP + 0x10],AL
0045d3e0  0f b6 c0                 MOVZX EAX,AL
0045d3e3  8d 84 43 14 02 00 00     LEA EAX,[EBX + EAX*0x2 + 0x214]
0045d3ea  66 8b 10                 MOV DX,word ptr [EAX]
0045d3ed  66 89 55 12              MOV word ptr [EBP + 0x12],DX
0045d3f1  66 ff 00                 INC word ptr [EAX]
0045d3f4  84 c9                    TEST CL,CL
0045d3f6  74 19                    JZ 0x0045d411
0045d3f8  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
0045d3fc  50                       PUSH EAX
0045d3fd  55                       PUSH EBP
0045d3fe  8b cb                    MOV ECX,EBX
0045d400  e8 1b ed ff ff           CALL 0x0045c120
0045d405  5d                       POP EBP
0045d406  5f                       POP EDI
0045d407  5e                       POP ESI
0045d408  b0 01                    MOV AL,0x1
0045d40a  5b                       POP EBX
0045d40b  83 c4 08                 ADD ESP,0x8
0045d40e  c2 24 00                 RET 0x24
0045d411  8b 55 08                 MOV EDX,dword ptr [EBP + 0x8]
0045d414  8d 4c 24 14              LEA ECX,[ESP + 0x14]
0045d418  c1 e2 04                 SHL EDX,0x4
0045d41b  51                       PUSH ECX
0045d41c  8d 4c 1a 68              LEA ECX,[EDX + EBX*0x1 + 0x68]
0045d420  e8 7b 0e ff ff           CALL 0x0044e2a0
0045d425  5d                       POP EBP
0045d426  5f                       POP EDI
0045d427  5e                       POP ESI
0045d428  b0 01                    MOV AL,0x1
0045d42a  5b                       POP EBX
0045d42b  83 c4 08                 ADD ESP,0x8
0045d42e  c2 24 00                 RET 0x24
