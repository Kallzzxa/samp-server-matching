; FUN_00416de0 @ 0x00416de0, 117 bytes
00416de0  8b 8e 2c 01 00 00        MOV ECX,dword ptr [ESI + 0x12c]
00416de6  8b c1                    MOV EAX,ECX
00416de8  53                       PUSH EBX
00416de9  99                       CDQ
00416dea  bb 05 00 00 00           MOV EBX,0x5
00416def  f7 fb                    IDIV EBX
00416df1  5b                       POP EBX
00416df2  85 d2                    TEST EDX,EDX
00416df4  75 40                    JNZ 0x00416e36
00416df6  8b 86 28 01 00 00        MOV EAX,dword ptr [ESI + 0x128]
00416dfc  50                       PUSH EAX
00416dfd  8d 14 8d 14 00 00 00     LEA EDX,[ECX*0x4 + 0x14]
00416e04  56                       PUSH ESI
00416e05  e8 96 bb ff ff           CALL 0x004129a0
00416e0a  83 c4 08                 ADD ESP,0x8
00416e0d  85 c0                    TEST EAX,EAX
00416e0f  75 06                    JNZ 0x00416e17
00416e11  b8 07 00 00 00           MOV EAX,0x7
00416e16  c3                       RET
00416e17  8b 96 2c 01 00 00        MOV EDX,dword ptr [ESI + 0x12c]
00416e1d  33 c9                    XOR ECX,ECX
00416e1f  8d 14 90                 LEA EDX,[EAX + EDX*0x4]
00416e22  89 0a                    MOV dword ptr [EDX],ECX
00416e24  89 4a 04                 MOV dword ptr [EDX + 0x4],ECX
00416e27  89 4a 08                 MOV dword ptr [EDX + 0x8],ECX
00416e2a  89 4a 0c                 MOV dword ptr [EDX + 0xc],ECX
00416e2d  89 4a 10                 MOV dword ptr [EDX + 0x10],ECX
00416e30  89 86 28 01 00 00        MOV dword ptr [ESI + 0x128],EAX
00416e36  8b 86 2c 01 00 00        MOV EAX,dword ptr [ESI + 0x12c]
00416e3c  8b 8e 28 01 00 00        MOV ECX,dword ptr [ESI + 0x128]
00416e42  89 3c 81                 MOV dword ptr [ECX + EAX*0x4],EDI
00416e45  ff 86 2c 01 00 00        INC dword ptr [ESI + 0x12c]
00416e4b  8b c7                    MOV EAX,EDI
00416e4d  e8 4e 95 ff ff           CALL 0x004103a0
00416e52  33 c0                    XOR EAX,EAX
00416e54  c3                       RET
