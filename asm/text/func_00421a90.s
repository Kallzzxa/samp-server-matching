; FUN_00421a90 @ 0x00421a90, 109 bytes
00421a90  55                       PUSH EBP
00421a91  8b 6c 24 08              MOV EBP,dword ptr [ESP + 0x8]
00421a95  56                       PUSH ESI
00421a96  8b 33                    MOV ESI,dword ptr [EBX]
00421a98  8a 4e 1e                 MOV CL,byte ptr [ESI + 0x1e]
00421a9b  84 c9                    TEST CL,CL
00421a9d  75 47                    JNZ 0x00421ae6
00421a9f  f7 46 0c 00 00 80 00     TEST dword ptr [ESI + 0xc],0x800000
00421aa6  75 3e                    JNZ 0x00421ae6
00421aa8  85 c0                    TEST EAX,EAX
00421aaa  75 05                    JNZ 0x00421ab1
00421aac  b8 6c 69 4b 00           MOV EAX,0x4b696c
00421ab1  57                       PUSH EDI
00421ab2  8b 7b 08                 MOV EDI,dword ptr [EBX + 0x8]
00421ab5  50                       PUSH EAX
00421ab6  68 6c 76 4b 00           PUSH 0x4b766c
00421abb  8b c6                    MOV EAX,ESI
00421abd  e8 8e c0 ff ff           CALL 0x0041db50
00421ac2  83 c4 08                 ADD ESP,0x8
00421ac5  85 ed                    TEST EBP,EBP
00421ac7  5f                       POP EDI
00421ac8  74 1c                    JZ 0x00421ae6
00421aca  8b 43 08                 MOV EAX,dword ptr [EBX + 0x8]
00421acd  8b 00                    MOV EAX,dword ptr [EAX]
00421acf  55                       PUSH EBP
00421ad0  50                       PUSH EAX
00421ad1  68 64 76 4b 00           PUSH 0x4b7664
00421ad6  50                       PUSH EAX
00421ad7  8b c6                    MOV EAX,ESI
00421ad9  e8 62 6e ff ff           CALL 0x00418940
00421ade  8b 4b 08                 MOV ECX,dword ptr [EBX + 0x8]
00421ae1  83 c4 10                 ADD ESP,0x10
00421ae4  89 01                    MOV dword ptr [ECX],EAX
00421ae6  8a 46 1e                 MOV AL,byte ptr [ESI + 0x1e]
00421ae9  33 d2                    XOR EDX,EDX
00421aeb  84 c0                    TEST AL,AL
00421aed  0f 94 c2                 SETZ DL
00421af0  5e                       POP ESI
00421af1  5d                       POP EBP
00421af2  8d 14 95 07 00 00 00     LEA EDX,[EDX*0x4 + 0x7]
00421af9  89 53 0c                 MOV dword ptr [EBX + 0xc],EDX
00421afc  c3                       RET
