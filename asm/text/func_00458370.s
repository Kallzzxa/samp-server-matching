; FUN_00458370 @ 0x00458370, 120 bytes
00458370  55                       PUSH EBP
00458371  56                       PUSH ESI
00458372  57                       PUSH EDI
00458373  8b e9                    MOV EBP,ECX
00458375  e8 26 f9 ff ff           CALL 0x00457ca0
0045837a  8b f0                    MOV ESI,EAX
0045837c  85 f6                    TEST ESI,ESI
0045837e  74 62                    JZ 0x004583e2
00458380  8b 4e 10                 MOV ECX,dword ptr [ESI + 0x10]
00458383  8a 01                    MOV AL,byte ptr [ECX]
00458385  3c 14                    CMP AL,0x14
00458387  74 10                    JZ 0x00458399
00458389  83 7e 08 05              CMP dword ptr [ESI + 0x8],0x5
0045838d  76 53                    JBE 0x004583e2
0045838f  3c 28                    CMP AL,0x28
00458391  75 4f                    JNZ 0x004583e2
00458393  80 79 05 14              CMP byte ptr [ECX + 0x5],0x14
00458397  75 49                    JNZ 0x004583e2
00458399  8d 7e 02                 LEA EDI,[ESI + 0x2]
0045839c  68 3c ac 4c 00           PUSH 0x4cac3c
004583a1  8b cf                    MOV ECX,EDI
004583a3  e8 48 6b ff ff           CALL 0x0044eef0
004583a8  84 c0                    TEST AL,AL
004583aa  74 20                    JZ 0x004583cc
004583ac  8b 0f                    MOV ECX,dword ptr [EDI]
004583ae  66 8b 57 04              MOV DX,word ptr [EDI + 0x4]
004583b2  83 ec 08                 SUB ESP,0x8
004583b5  8b c4                    MOV EAX,ESP
004583b7  89 08                    MOV dword ptr [EAX],ECX
004583b9  8b 4e 10                 MOV ECX,dword ptr [ESI + 0x10]
004583bc  66 89 50 04              MOV word ptr [EAX + 0x4],DX
004583c0  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
004583c3  50                       PUSH EAX
004583c4  51                       PUSH ECX
004583c5  8b cd                    MOV ECX,EBP
004583c7  e8 04 9c ff ff           CALL 0x00451fd0
004583cc  8b 55 00                 MOV EDX,dword ptr [EBP]
004583cf  56                       PUSH ESI
004583d0  8b cd                    MOV ECX,EBP
004583d2  ff 52 3c                 CALL dword ptr [EDX + 0x3c]
004583d5  8b cd                    MOV ECX,EBP
004583d7  e8 c4 f8 ff ff           CALL 0x00457ca0
004583dc  8b f0                    MOV ESI,EAX
004583de  85 f6                    TEST ESI,ESI
004583e0  75 9e                    JNZ 0x00458380
004583e2  5f                       POP EDI
004583e3  8b c6                    MOV EAX,ESI
004583e5  5e                       POP ESI
004583e6  5d                       POP EBP
004583e7  c3                       RET
