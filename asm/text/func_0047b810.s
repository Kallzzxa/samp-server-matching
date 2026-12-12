; FUN_0047b810 @ 0x0047b810, 340 bytes
0047b810  55                       PUSH EBP
0047b811  8b ec                    MOV EBP,ESP
0047b813  6a ff                    PUSH -0x1
0047b815  68 5b 16 4b 00           PUSH 0x4b165b
0047b81a  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
0047b820  50                       PUSH EAX
0047b821  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
0047b828  81 ec 1c 01 00 00        SUB ESP,0x11c
0047b82e  8b 55 08                 MOV EDX,dword ptr [EBP + 0x8]
0047b831  53                       PUSH EBX
0047b832  8b 5d 0c                 MOV EBX,dword ptr [EBP + 0xc]
0047b835  8b 4b 04                 MOV ECX,dword ptr [EBX + 0x4]
0047b838  56                       PUSH ESI
0047b839  57                       PUSH EDI
0047b83a  8d 45 0c                 LEA EAX,[EBP + 0xc]
0047b83d  50                       PUSH EAX
0047b83e  51                       PUSH ECX
0047b83f  52                       PUSH EDX
0047b840  e8 bb 78 f8 ff           CALL 0x00403100
0047b845  8b 4d 0c                 MOV ECX,dword ptr [EBP + 0xc]
0047b848  8d 45 ec                 LEA EAX,[EBP + -0x14]
0047b84b  50                       PUSH EAX
0047b84c  51                       PUSH ECX
0047b84d  e8 7e 79 f8 ff           CALL 0x004031d0
0047b852  8b 45 ec                 MOV EAX,dword ptr [EBP + -0x14]
0047b855  83 c4 14                 ADD ESP,0x14
0047b858  85 c0                    TEST EAX,EAX
0047b85a  7e 28                    JLE 0x0047b884
0047b85c  8d 78 01                 LEA EDI,[EAX + 0x1]
0047b85f  8b c7                    MOV EAX,EDI
0047b861  83 c0 03                 ADD EAX,0x3
0047b864  83 e0 fc                 AND EAX,0xfffffffc
0047b867  e8 04 3d 02 00           CALL 0x0049f570
0047b86c  8b f4                    MOV ESI,ESP
0047b86e  85 f6                    TEST ESI,ESI
0047b870  74 12                    JZ 0x0047b884
0047b872  8b 55 0c                 MOV EDX,dword ptr [EBP + 0xc]
0047b875  57                       PUSH EDI
0047b876  6a 00                    PUSH 0x0
0047b878  52                       PUSH EDX
0047b879  56                       PUSH ESI
0047b87a  e8 d1 7a f8 ff           CALL 0x00403350
0047b87f  83 c4 10                 ADD ESP,0x10
0047b882  eb 02                    JMP 0x0047b886
0047b884  33 f6                    XOR ESI,ESI
0047b886  85 f6                    TEST ESI,ESI
0047b888  8b 43 08                 MOV EAX,dword ptr [EBX + 0x8]
0047b88b  8b 5b 0c                 MOV EBX,dword ptr [EBX + 0xc]
0047b88e  89 45 f0                 MOV dword ptr [EBP + -0x10],EAX
0047b891  75 05                    JNZ 0x0047b898
0047b893  be 00 c4 4f 00           MOV ESI,0x4fc400
0047b898  8b c6                    MOV EAX,ESI
0047b89a  8d 50 01                 LEA EDX,[EAX + 0x1]
0047b89d  8d 49 00                 LEA ECX,[ECX]
0047b8a0  8a 08                    MOV CL,byte ptr [EAX]
0047b8a2  40                       INC EAX
0047b8a3  84 c9                    TEST CL,CL
0047b8a5  75 f9                    JNZ 0x0047b8a0
0047b8a7  2b c2                    SUB EAX,EDX
0047b8a9  8b f8                    MOV EDI,EAX
0047b8ab  75 07                    JNZ 0x0047b8b4
0047b8ad  33 c0                    XOR EAX,EAX
0047b8af  e9 99 00 00 00           JMP 0x0047b94d
0047b8b4  8d 8d d8 fe ff ff        LEA ECX,[EBP + 0xfffffed8]
0047b8ba  e8 e1 1f fd ff           CALL 0x0044d8a0
0047b8bf  6a 01                    PUSH 0x1
0047b8c1  6a 20                    PUSH 0x20
0047b8c3  8d 4d 0c                 LEA ECX,[EBP + 0xc]
0047b8c6  51                       PUSH ECX
0047b8c7  8d 8d d8 fe ff ff        LEA ECX,[EBP + 0xfffffed8]
0047b8cd  c7 45 fc 00 00 00 00     MOV dword ptr [EBP + -0x4],0x0
0047b8d4  89 5d 0c                 MOV dword ptr [EBP + 0xc],EBX
0047b8d7  e8 64 26 fd ff           CALL 0x0044df40
0047b8dc  8b 55 f0                 MOV EDX,dword ptr [EBP + -0x10]
0047b8df  6a 01                    PUSH 0x1
0047b8e1  6a 20                    PUSH 0x20
0047b8e3  8d 45 0c                 LEA EAX,[EBP + 0xc]
0047b8e6  50                       PUSH EAX
0047b8e7  8d 8d d8 fe ff ff        LEA ECX,[EBP + 0xfffffed8]
0047b8ed  89 55 0c                 MOV dword ptr [EBP + 0xc],EDX
0047b8f0  e8 4b 26 fd ff           CALL 0x0044df40
0047b8f5  6a 01                    PUSH 0x1
0047b8f7  6a 20                    PUSH 0x20
0047b8f9  8d 4d 0c                 LEA ECX,[EBP + 0xc]
0047b8fc  51                       PUSH ECX
0047b8fd  8d 8d d8 fe ff ff        LEA ECX,[EBP + 0xfffffed8]
0047b903  89 7d 0c                 MOV dword ptr [EBP + 0xc],EDI
0047b906  e8 35 26 fd ff           CALL 0x0044df40
0047b90b  57                       PUSH EDI
0047b90c  56                       PUSH ESI
0047b90d  8d 8d d8 fe ff ff        LEA ECX,[EBP + 0xfffffed8]
0047b913  e8 d8 26 fd ff           CALL 0x0044dff0
0047b918  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
0047b91e  6a 03                    PUSH 0x3
0047b920  68 ff ff 00 00           PUSH 0xffff
0047b925  8d 95 d8 fe ff ff        LEA EDX,[EBP + 0xfffffed8]
0047b92b  52                       PUSH EDX
0047b92c  68 e8 e8 4b 00           PUSH 0x4be8e8
0047b931  e8 2a 80 01 00           CALL 0x00493960
0047b936  8d 8d d8 fe ff ff        LEA ECX,[EBP + 0xfffffed8]
0047b93c  c7 45 fc ff ff ff ff     MOV dword ptr [EBP + -0x4],0xffffffff
0047b943  e8 68 20 fd ff           CALL 0x0044d9b0
0047b948  b8 01 00 00 00           MOV EAX,0x1
0047b94d  8d a5 cc fe ff ff        LEA ESP,[EBP + 0xfffffecc]
0047b953  8b 4d f4                 MOV ECX,dword ptr [EBP + -0xc]
0047b956  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
0047b95d  5f                       POP EDI
0047b95e  5e                       POP ESI
0047b95f  5b                       POP EBX
0047b960  8b e5                    MOV ESP,EBP
0047b962  5d                       POP EBP
0047b963  c3                       RET
