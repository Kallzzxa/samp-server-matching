; FUN_00495280 @ 0x00495280, 274 bytes
00495280  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
00495286  6a ff                    PUSH -0x1
00495288  68 8b 1b 4b 00           PUSH 0x4b1b8b
0049528d  50                       PUSH EAX
0049528e  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
00495295  81 ec 2c 01 00 00        SUB ESP,0x12c
0049529b  53                       PUSH EBX
0049529c  56                       PUSH ESI
0049529d  57                       PUSH EDI
0049529e  8b bc 24 48 01 00 00     MOV EDI,dword ptr [ESP + 0x148]
004952a5  66 8b 07                 MOV AX,word ptr [EDI]
004952a8  66 3d e8 03              CMP AX,0x3e8
004952ac  8b f1                    MOV ESI,ECX
004952ae  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
004952b1  72 04                    JC 0x004952b7
004952b3  33 db                    XOR EBX,EBX
004952b5  eb 0a                    JMP 0x004952c1
004952b7  0f b7 c0                 MOVZX EAX,AX
004952ba  8b 9c 81 84 5d 02 00     MOV EBX,dword ptr [ECX + EAX*0x4 + 0x25d84]
004952c1  8b 4f 08                 MOV ECX,dword ptr [EDI + 0x8]
004952c4  8b 57 10                 MOV EDX,dword ptr [EDI + 0x10]
004952c7  6a 00                    PUSH 0x0
004952c9  51                       PUSH ECX
004952ca  52                       PUSH EDX
004952cb  8d 4c 24 30              LEA ECX,[ESP + 0x30]
004952cf  e8 5c 86 fb ff           CALL 0x0044d930
004952d4  8b 46 5e                 MOV EAX,dword ptr [ESI + 0x5e]
004952d7  83 f8 01                 CMP EAX,0x1
004952da  c7 84 24 40 01 00 00 00 00 00 00 MOV dword ptr [ESP + 0x140],0x0
004952e5  8d 4c 24 24              LEA ECX,[ESP + 0x24]
004952e9  75 7d                    JNZ 0x00495368
004952eb  50                       PUSH EAX
004952ec  6a 08                    PUSH 0x8
004952ee  8d 44 24 17              LEA EAX,[ESP + 0x17]
004952f2  50                       PUSH EAX
004952f3  c6 44 24 1b 00           MOV byte ptr [ESP + 0x1b],0x0
004952f8  e8 73 87 fb ff           CALL 0x0044da70
004952fd  6a 12                    PUSH 0x12
004952ff  8d 4c 24 14              LEA ECX,[ESP + 0x14]
00495303  51                       PUSH ECX
00495304  8d 4c 24 2c              LEA ECX,[ESP + 0x2c]
00495308  e8 f3 8a fb ff           CALL 0x0044de00
0049530d  85 db                    TEST EBX,EBX
0049530f  74 53                    JZ 0x00495364
00495311  55                       PUSH EBP
00495312  8d 54 24 14              LEA EDX,[ESP + 0x14]
00495316  52                       PUSH EDX
00495317  8b cb                    MOV ECX,EBX
00495319  e8 82 23 ff ff           CALL 0x004876a0
0049531e  8b 4e 04                 MOV ECX,dword ptr [ESI + 0x4]
00495321  85 c9                    TEST ECX,ECX
00495323  8b 2e                    MOV EBP,dword ptr [ESI]
00495325  74 3c                    JZ 0x00495363
00495327  85 ed                    TEST EBP,EBP
00495329  74 38                    JZ 0x00495363
0049532b  0f b7 07                 MOVZX EAX,word ptr [EDI]
0049532e  50                       PUSH EAX
0049532f  e8 fc 6b fd ff           CALL 0x0046bf30
00495334  85 c0                    TEST EAX,EAX
00495336  74 0f                    JZ 0x00495347
00495338  0f b7 0f                 MOVZX ECX,word ptr [EDI]
0049533b  51                       PUSH ECX
0049533c  8b cd                    MOV ECX,EBP
0049533e  e8 1d 98 fd ff           CALL 0x0046eb60
00495343  85 c0                    TEST EAX,EAX
00495345  75 1c                    JNZ 0x00495363
00495347  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
0049534a  33 d2                    XOR EDX,EDX
0049534c  66 8b 17                 MOV DX,word ptr [EDI]
0049534f  52                       PUSH EDX
00495350  e8 4b ea fc ff           CALL 0x00463da0
00495355  85 c0                    TEST EAX,EAX
00495357  74 0a                    JZ 0x00495363
00495359  c7 83 55 2d 00 00 00 00 00 00 MOV dword ptr [EBX + 0x2d55],0x0
00495363  5d                       POP EBP
00495364  8d 4c 24 24              LEA ECX,[ESP + 0x24]
00495368  c7 84 24 40 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x140],0xffffffff
00495373  e8 38 86 fb ff           CALL 0x0044d9b0
00495378  8b 8c 24 38 01 00 00     MOV ECX,dword ptr [ESP + 0x138]
0049537f  5f                       POP EDI
00495380  5e                       POP ESI
00495381  5b                       POP EBX
00495382  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
00495389  81 c4 38 01 00 00        ADD ESP,0x138
0049538f  c2 04 00                 RET 0x4
