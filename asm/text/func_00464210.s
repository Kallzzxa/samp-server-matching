; FUN_00464210 @ 0x00464210, 119 bytes
00464210  55                       PUSH EBP
00464211  8b 6c 24 08              MOV EBP,dword ptr [ESP + 0x8]
00464215  66 81 fd 00 04           CMP BP,0x400
0046421a  57                       PUSH EDI
0046421b  8b f9                    MOV EDI,ECX
0046421d  72 07                    JC 0x00464226
0046421f  5f                       POP EDI
00464220  33 c0                    XOR EAX,EAX
00464222  5d                       POP EBP
00464223  c2 04 00                 RET 0x4
00464226  53                       PUSH EBX
00464227  0f b7 dd                 MOVZX EBX,BP
0046422a  83 3c 9f 00              CMP dword ptr [EDI + EBX*0x4],0x0
0046422e  75 08                    JNZ 0x00464238
00464230  5b                       POP EBX
00464231  5f                       POP EDI
00464232  33 c0                    XOR EAX,EAX
00464234  5d                       POP EBP
00464235  c2 04 00                 RET 0x4
00464238  8b c3                    MOV EAX,EBX
0046423a  6b c0 21                 IMUL EAX,EAX,0x21
0046423d  56                       PUSH ESI
0046423e  8d b4 38 00 10 00 00     LEA ESI,[EAX + EDI*0x1 + 0x1000]
00464245  8b 06                    MOV EAX,dword ptr [ESI]
00464247  85 c0                    TEST EAX,EAX
00464249  74 09                    JZ 0x00464254
0046424b  50                       PUSH EAX
0046424c  e8 15 b4 03 00           CALL 0x0049f666
00464251  83 c4 04                 ADD ESP,0x4
00464254  55                       PUSH EBP
00464255  8b cf                    MOV ECX,EDI
00464257  e8 24 fd ff ff           CALL 0x00463f80
0046425c  33 c9                    XOR ECX,ECX
0046425e  89 0e                    MOV dword ptr [ESI],ECX
00464260  89 4e 04                 MOV dword ptr [ESI + 0x4],ECX
00464263  89 4e 08                 MOV dword ptr [ESI + 0x8],ECX
00464266  89 4e 0c                 MOV dword ptr [ESI + 0xc],ECX
00464269  89 4e 10                 MOV dword ptr [ESI + 0x10],ECX
0046426c  89 4e 14                 MOV dword ptr [ESI + 0x14],ECX
0046426f  89 4e 18                 MOV dword ptr [ESI + 0x18],ECX
00464272  89 4e 1c                 MOV dword ptr [ESI + 0x1c],ECX
00464275  88 4e 20                 MOV byte ptr [ESI + 0x20],CL
00464278  5e                       POP ESI
00464279  89 0c 9f                 MOV dword ptr [EDI + EBX*0x4],ECX
0046427c  5b                       POP EBX
0046427d  5f                       POP EDI
0046427e  b8 01 00 00 00           MOV EAX,0x1
00464283  5d                       POP EBP
00464284  c2 04 00                 RET 0x4
