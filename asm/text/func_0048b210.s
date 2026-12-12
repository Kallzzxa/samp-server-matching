; FUN_0048b210 @ 0x0048b210, 396 bytes
0048b210  83 ec 08                 SUB ESP,0x8
0048b213  56                       PUSH ESI
0048b214  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
0048b218  8b 46 10                 MOV EAX,dword ptr [ESI + 0x10]
0048b21b  83 f8 03                 CMP EAX,0x3
0048b21e  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0048b222  73 0e                    JNC 0x0048b232
0048b224  8b c6                    MOV EAX,ESI
0048b226  e8 35 ff ff ff           CALL 0x0048b160
0048b22b  33 c0                    XOR EAX,EAX
0048b22d  5e                       POP ESI
0048b22e  83 c4 08                 ADD ESP,0x8
0048b231  c3                       RET
0048b232  8b 06                    MOV EAX,dword ptr [ESI]
0048b234  0f b6 10                 MOVZX EDX,byte ptr [EAX]
0048b237  0f b6 48 01              MOVZX ECX,byte ptr [EAX + 0x1]
0048b23b  53                       PUSH EBX
0048b23c  8b 5e 2c                 MOV EBX,dword ptr [ESI + 0x2c]
0048b23f  55                       PUSH EBP
0048b240  57                       PUSH EDI
0048b241  8b 7c 96 60              MOV EDI,dword ptr [ESI + EDX*0x4 + 0x60]
0048b245  33 d2                    XOR EDX,EDX
0048b247  8a 70 02                 MOV DH,byte ptr [EAX + 0x2]
0048b24a  33 cf                    XOR ECX,EDI
0048b24c  8b f9                    MOV EDI,ECX
0048b24e  81 e7 ff 03 00 00        AND EDI,0x3ff
0048b254  33 d1                    XOR EDX,ECX
0048b256  8b 4e 24                 MOV ECX,dword ptr [ESI + 0x24]
0048b259  23 d3                    AND EDX,EBX
0048b25b  8b 5e 04                 MOV EBX,dword ptr [ESI + 0x4]
0048b25e  8b ea                    MOV EBP,EDX
0048b260  89 6c 24 14              MOV dword ptr [ESP + 0x14],EBP
0048b264  8b ac a9 00 10 00 00     MOV EBP,dword ptr [ECX + EBP*0x4 + 0x1000]
0048b26b  8b d3                    MOV EDX,EBX
0048b26d  2b 14 b9                 SUB EDX,dword ptr [ECX + EDI*0x4]
0048b270  89 1c b9                 MOV dword ptr [ECX + EDI*0x4],EBX
0048b273  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
0048b277  89 9c b9 00 10 00 00     MOV dword ptr [ECX + EDI*0x4 + 0x1000],EBX
0048b27e  8b 4e 18                 MOV ECX,dword ptr [ESI + 0x18]
0048b281  8b 5c 24 20              MOV EBX,dword ptr [ESP + 0x20]
0048b285  89 6c 24 10              MOV dword ptr [ESP + 0x10],EBP
0048b289  33 ed                    XOR EBP,EBP
0048b28b  3b d1                    CMP EDX,ECX
0048b28d  bf 02 00 00 00           MOV EDI,0x2
0048b292  0f 83 a2 00 00 00        JNC 0x0048b33a
0048b298  8b c8                    MOV ECX,EAX
0048b29a  2b ca                    SUB ECX,EDX
0048b29c  8a 09                    MOV CL,byte ptr [ECX]
0048b29e  3a 08                    CMP CL,byte ptr [EAX]
0048b2a0  0f 85 94 00 00 00        JNZ 0x0048b33a
0048b2a6  8b ca                    MOV ECX,EDX
0048b2a8  f7 d9                    NEG ECX
0048b2aa  89 4c 24 14              MOV dword ptr [ESP + 0x14],ECX
0048b2ae  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
0048b2b2  8d 78 02                 LEA EDI,[EAX + 0x2]
0048b2b5  8d 2c 08                 LEA EBP,[EAX + ECX*0x1]
0048b2b8  3b fd                    CMP EDI,EBP
0048b2ba  74 18                    JZ 0x0048b2d4
0048b2bc  8d 64 24 00              LEA ESP,[ESP]
0048b2c0  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0048b2c4  8a 0c 0f                 MOV CL,byte ptr [EDI + ECX*0x1]
0048b2c7  3a 0f                    CMP CL,byte ptr [EDI]
0048b2c9  75 05                    JNZ 0x0048b2d0
0048b2cb  47                       INC EDI
0048b2cc  3b fd                    CMP EDI,EBP
0048b2ce  75 f0                    JNZ 0x0048b2c0
0048b2d0  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
0048b2d4  2b f8                    SUB EDI,EAX
0048b2d6  4a                       DEC EDX
0048b2d7  3b f9                    CMP EDI,ECX
0048b2d9  89 3b                    MOV dword ptr [EBX],EDI
0048b2db  89 53 04                 MOV dword ptr [EBX + 0x4],EDX
0048b2de  bd 02 00 00 00           MOV EBP,0x2
0048b2e3  75 59                    JNZ 0x0048b33e
0048b2e5  8b 56 30                 MOV EDX,dword ptr [ESI + 0x30]
0048b2e8  8b 46 18                 MOV EAX,dword ptr [ESI + 0x18]
0048b2eb  52                       PUSH EDX
0048b2ec  8b 56 14                 MOV EDX,dword ptr [ESI + 0x14]
0048b2ef  50                       PUSH EAX
0048b2f0  8b 46 28                 MOV EAX,dword ptr [ESI + 0x28]
0048b2f3  52                       PUSH EDX
0048b2f4  8b 16                    MOV EDX,dword ptr [ESI]
0048b2f6  50                       PUSH EAX
0048b2f7  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0048b2fa  52                       PUSH EDX
0048b2fb  8b 54 24 24              MOV EDX,dword ptr [ESP + 0x24]
0048b2ff  50                       PUSH EAX
0048b300  52                       PUSH EDX
0048b301  51                       PUSH ECX
0048b302  e8 29 fd ff ff           CALL 0x0048b030
0048b307  8b 5e 14                 MOV EBX,dword ptr [ESI + 0x14]
0048b30a  8b 3e                    MOV EDI,dword ptr [ESI]
0048b30c  8b 56 04                 MOV EDX,dword ptr [ESI + 0x4]
0048b30f  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
0048b312  83 c4 20                 ADD ESP,0x20
0048b315  43                       INC EBX
0048b316  47                       INC EDI
0048b317  42                       INC EDX
0048b318  8b c2                    MOV EAX,EDX
0048b31a  3b c1                    CMP EAX,ECX
0048b31c  89 5e 14                 MOV dword ptr [ESI + 0x14],EBX
0048b31f  89 3e                    MOV dword ptr [ESI],EDI
0048b321  89 56 04                 MOV dword ptr [ESI + 0x4],EDX
0048b324  75 07                    JNZ 0x0048b32d
0048b326  8b c6                    MOV EAX,ESI
0048b328  e8 43 fa ff ff           CALL 0x0048ad70
0048b32d  5f                       POP EDI
0048b32e  5d                       POP EBP
0048b32f  5b                       POP EBX
0048b330  b8 02 00 00 00           MOV EAX,0x2
0048b335  5e                       POP ESI
0048b336  83 c4 08                 ADD ESP,0x8
0048b339  c3                       RET
0048b33a  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
0048b33e  8b 56 30                 MOV EDX,dword ptr [ESI + 0x30]
0048b341  57                       PUSH EDI
0048b342  8d 04 ab                 LEA EAX,[EBX + EBP*0x4]
0048b345  50                       PUSH EAX
0048b346  8b 46 18                 MOV EAX,dword ptr [ESI + 0x18]
0048b349  52                       PUSH EDX
0048b34a  8b 56 14                 MOV EDX,dword ptr [ESI + 0x14]
0048b34d  50                       PUSH EAX
0048b34e  8b 46 28                 MOV EAX,dword ptr [ESI + 0x28]
0048b351  52                       PUSH EDX
0048b352  8b 16                    MOV EDX,dword ptr [ESI]
0048b354  50                       PUSH EAX
0048b355  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0048b358  52                       PUSH EDX
0048b359  8b 54 24 2c              MOV EDX,dword ptr [ESP + 0x2c]
0048b35d  50                       PUSH EAX
0048b35e  52                       PUSH EDX
0048b35f  51                       PUSH ECX
0048b360  e8 4b fb ff ff           CALL 0x0048aeb0
0048b365  8b 6e 14                 MOV EBP,dword ptr [ESI + 0x14]
0048b368  8b 56 04                 MOV EDX,dword ptr [ESI + 0x4]
0048b36b  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
0048b36e  8b f8                    MOV EDI,EAX
0048b370  2b fb                    SUB EDI,EBX
0048b372  8b 1e                    MOV EBX,dword ptr [ESI]
0048b374  83 c4 28                 ADD ESP,0x28
0048b377  c1 ff 02                 SAR EDI,0x2
0048b37a  45                       INC EBP
0048b37b  43                       INC EBX
0048b37c  42                       INC EDX
0048b37d  8b c2                    MOV EAX,EDX
0048b37f  3b c1                    CMP EAX,ECX
0048b381  89 6e 14                 MOV dword ptr [ESI + 0x14],EBP
0048b384  89 1e                    MOV dword ptr [ESI],EBX
0048b386  89 56 04                 MOV dword ptr [ESI + 0x4],EDX
0048b389  75 07                    JNZ 0x0048b392
0048b38b  8b c6                    MOV EAX,ESI
0048b38d  e8 de f9 ff ff           CALL 0x0048ad70
0048b392  8b c7                    MOV EAX,EDI
0048b394  5f                       POP EDI
0048b395  5d                       POP EBP
0048b396  5b                       POP EBX
0048b397  5e                       POP ESI
0048b398  83 c4 08                 ADD ESP,0x8
0048b39b  c3                       RET
