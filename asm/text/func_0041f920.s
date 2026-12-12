; FUN_0041f920 @ 0x0041f920, 164 bytes
0041f920  51                       PUSH ECX
0041f921  8b 56 40                 MOV EDX,dword ptr [ESI + 0x40]
0041f924  8b 4c 24 08              MOV ECX,dword ptr [ESP + 0x8]
0041f928  53                       PUSH EBX
0041f929  8a 5e 05                 MOV BL,byte ptr [ESI + 0x5]
0041f92c  55                       PUSH EBP
0041f92d  8b 6e 3c                 MOV EBP,dword ptr [ESI + 0x3c]
0041f930  8a 45 12                 MOV AL,byte ptr [EBP + 0x12]
0041f933  84 c0                    TEST AL,AL
0041f935  57                       PUSH EDI
0041f936  89 54 24 0c              MOV dword ptr [ESP + 0xc],EDX
0041f93a  74 23                    JZ 0x0041f95f
0041f93c  0f b7 4d 18              MOVZX ECX,word ptr [EBP + 0x18]
0041f940  0f b6 fb                 MOVZX EDI,BL
0041f943  2b cf                    SUB ECX,EDI
0041f945  03 fa                    ADD EDI,EDX
0041f947  8b d1                    MOV EDX,ECX
0041f949  c1 e9 02                 SHR ECX,0x2
0041f94c  33 c0                    XOR EAX,EAX
0041f94e  f3 ab                    STOSD.REP ES:EDI
0041f950  8b ca                    MOV ECX,EDX
0041f952  8b 54 24 0c              MOV EDX,dword ptr [ESP + 0xc]
0041f956  83 e1 03                 AND ECX,0x3
0041f959  f3 aa                    STOSB.REP ES:EDI
0041f95b  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0041f95f  0f b6 c3                 MOVZX EAX,BL
0041f962  03 c2                    ADD EAX,EDX
0041f964  8b d1                    MOV EDX,ECX
0041f966  c1 ea 03                 SHR EDX,0x3
0041f969  f6 d2                    NOT DL
0041f96b  66 0f b6 fb              MOVZX DI,BL
0041f96f  88 08                    MOV byte ptr [EAX],CL
0041f971  c7 40 01 00 00 00 00     MOV dword ptr [EAX + 0x1],0x0
0041f978  c6 40 07 00              MOV byte ptr [EAX + 0x7],0x0
0041f97c  83 e2 01                 AND EDX,0x1
0041f97f  8d 7c 97 08              LEA EDI,[EDI + EDX*0x4 + 0x8]
0041f983  8a 55 19                 MOV DL,byte ptr [EBP + 0x19]
0041f986  88 50 05                 MOV byte ptr [EAX + 0x5],DL
0041f989  8a 55 18                 MOV DL,byte ptr [EBP + 0x18]
0041f98c  88 50 06                 MOV byte ptr [EAX + 0x6],DL
0041f98f  66 8b 45 18              MOV AX,word ptr [EBP + 0x18]
0041f993  66 2b c7                 SUB AX,DI
0041f996  66 89 46 0e              MOV word ptr [ESI + 0xe],AX
0041f99a  8b c6                    MOV EAX,ESI
0041f99c  e8 6f fd ff ff           CALL 0x0041f710
0041f9a1  88 5e 05                 MOV byte ptr [ESI + 0x5],BL
0041f9a4  66 89 7e 0c              MOV word ptr [ESI + 0xc],DI
0041f9a8  c6 46 01 00              MOV byte ptr [ESI + 0x1],0x0
0041f9ac  66 8b 4d 16              MOV CX,word ptr [EBP + 0x16]
0041f9b0  5f                       POP EDI
0041f9b1  66 49                    DEC CX
0041f9b3  5d                       POP EBP
0041f9b4  66 89 4e 12              MOV word ptr [ESI + 0x12],CX
0041f9b8  66 c7 46 10 00 00        MOV word ptr [ESI + 0x10],0x0
0041f9be  c6 06 01                 MOV byte ptr [ESI],0x1
0041f9c1  5b                       POP EBX
0041f9c2  59                       POP ECX
0041f9c3  c3                       RET
