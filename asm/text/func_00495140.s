; FUN_00495140 @ 0x00495140, 317 bytes
00495140  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
00495146  6a ff                    PUSH -0x1
00495148  68 8b 1b 4b 00           PUSH 0x4b1b8b
0049514d  50                       PUSH EAX
0049514e  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
00495155  81 ec 30 01 00 00        SUB ESP,0x130
0049515b  53                       PUSH EBX
0049515c  56                       PUSH ESI
0049515d  57                       PUSH EDI
0049515e  8b bc 24 4c 01 00 00     MOV EDI,dword ptr [ESP + 0x14c]
00495165  66 8b 07                 MOV AX,word ptr [EDI]
00495168  66 3d e8 03              CMP AX,0x3e8
0049516c  8b f1                    MOV ESI,ECX
0049516e  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
00495171  72 04                    JC 0x00495177
00495173  33 db                    XOR EBX,EBX
00495175  eb 0a                    JMP 0x00495181
00495177  0f b7 c0                 MOVZX EAX,AX
0049517a  8b 9c 81 84 5d 02 00     MOV EBX,dword ptr [ECX + EAX*0x4 + 0x25d84]
00495181  8b 4f 08                 MOV ECX,dword ptr [EDI + 0x8]
00495184  8b 57 10                 MOV EDX,dword ptr [EDI + 0x10]
00495187  6a 00                    PUSH 0x0
00495189  51                       PUSH ECX
0049518a  52                       PUSH EDX
0049518b  8d 4c 24 34              LEA ECX,[ESP + 0x34]
0049518f  e8 9c 87 fb ff           CALL 0x0044d930
00495194  8b 46 5e                 MOV EAX,dword ptr [ESI + 0x5e]
00495197  83 f8 01                 CMP EAX,0x1
0049519a  c7 84 24 44 01 00 00 00 00 00 00 MOV dword ptr [ESP + 0x144],0x0
004951a5  8d 4c 24 28              LEA ECX,[ESP + 0x28]
004951a9  0f 85 96 00 00 00        JNZ 0x00495245
004951af  50                       PUSH EAX
004951b0  6a 08                    PUSH 0x8
004951b2  8d 44 24 17              LEA EAX,[ESP + 0x17]
004951b6  50                       PUSH EAX
004951b7  c6 44 24 1b 00           MOV byte ptr [ESP + 0x1b],0x0
004951bc  e8 af 88 fb ff           CALL 0x0044da70
004951c1  6a 18                    PUSH 0x18
004951c3  8d 4c 24 14              LEA ECX,[ESP + 0x14]
004951c7  51                       PUSH ECX
004951c8  8d 4c 24 30              LEA ECX,[ESP + 0x30]
004951cc  e8 2f 8c fb ff           CALL 0x0044de00
004951d1  85 db                    TEST EBX,EBX
004951d3  74 6c                    JZ 0x00495241
004951d5  66 8b 44 24 10           MOV AX,word ptr [ESP + 0x10]
004951da  66 3d ff ff              CMP AX,0xffff
004951de  0f 84 8b 00 00 00        JZ 0x0049526f
004951e4  66 3d d0 07              CMP AX,0x7d0
004951e8  0f 87 81 00 00 00        JA 0x0049526f
004951ee  55                       PUSH EBP
004951ef  8d 54 24 14              LEA EDX,[ESP + 0x14]
004951f3  52                       PUSH EDX
004951f4  8b cb                    MOV ECX,EBX
004951f6  e8 55 23 ff ff           CALL 0x00487550
004951fb  8b 4e 04                 MOV ECX,dword ptr [ESI + 0x4]
004951fe  85 c9                    TEST ECX,ECX
00495200  8b 2e                    MOV EBP,dword ptr [ESI]
00495202  74 3c                    JZ 0x00495240
00495204  85 ed                    TEST EBP,EBP
00495206  74 38                    JZ 0x00495240
00495208  0f b7 07                 MOVZX EAX,word ptr [EDI]
0049520b  50                       PUSH EAX
0049520c  e8 1f 6d fd ff           CALL 0x0046bf30
00495211  85 c0                    TEST EAX,EAX
00495213  74 0f                    JZ 0x00495224
00495215  0f b7 0f                 MOVZX ECX,word ptr [EDI]
00495218  51                       PUSH ECX
00495219  8b cd                    MOV ECX,EBP
0049521b  e8 40 99 fd ff           CALL 0x0046eb60
00495220  85 c0                    TEST EAX,EAX
00495222  75 1c                    JNZ 0x00495240
00495224  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
00495227  33 d2                    XOR EDX,EDX
00495229  66 8b 17                 MOV DX,word ptr [EDI]
0049522c  52                       PUSH EDX
0049522d  e8 6e eb fc ff           CALL 0x00463da0
00495232  85 c0                    TEST EAX,EAX
00495234  74 0a                    JZ 0x00495240
00495236  c7 83 55 2d 00 00 00 00 00 00 MOV dword ptr [EBX + 0x2d55],0x0
00495240  5d                       POP EBP
00495241  8d 4c 24 28              LEA ECX,[ESP + 0x28]
00495245  c7 84 24 44 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x144],0xffffffff
00495250  e8 5b 87 fb ff           CALL 0x0044d9b0
00495255  8b 8c 24 3c 01 00 00     MOV ECX,dword ptr [ESP + 0x13c]
0049525c  5f                       POP EDI
0049525d  5e                       POP ESI
0049525e  5b                       POP EBX
0049525f  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
00495266  81 c4 3c 01 00 00        ADD ESP,0x13c
0049526c  c2 04 00                 RET 0x4
0049526f  66 0f b6 07              MOVZX AX,byte ptr [EDI]
00495273  8b ce                    MOV ECX,ESI
00495275  50                       PUSH EAX
00495276  e8 c5 ed ff ff           CALL 0x00494040
0049527b  eb c4                    JMP 0x00495241
