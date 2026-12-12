; FUN_00414540 @ 0x00414540, 100 bytes
00414540  51                       PUSH ECX
00414541  53                       PUSH EBX
00414542  8b d8                    MOV EBX,EAX
00414544  56                       PUSH ESI
00414545  8d 44 24 08              LEA EAX,[ESP + 0x8]
00414549  50                       PUSH EAX
0041454a  8b f1                    MOV ESI,ECX
0041454c  e8 4f ff ff ff           CALL 0x004144a0
00414551  83 c4 04                 ADD ESP,0x4
00414554  85 c0                    TEST EAX,EAX
00414556  75 48                    JNZ 0x004145a0
00414558  85 db                    TEST EBX,EBX
0041455a  8b 54 24 08              MOV EDX,dword ptr [ESP + 0x8]
0041455e  8d b2 00 40 00 00        LEA ESI,[EDX + 0x4000]
00414564  75 1d                    JNZ 0x00414583
00414566  81 c2 88 00 00 00        ADD EDX,0x88
0041456c  33 c9                    XOR ECX,ECX
0041456e  83 c2 fc                 ADD EDX,-0x4
00414571  89 17                    MOV dword ptr [EDI],EDX
00414573  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
00414577  89 32                    MOV dword ptr [EDX],ESI
00414579  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
0041457d  5e                       POP ESI
0041457e  89 0a                    MOV dword ptr [EDX],ECX
00414580  5b                       POP EBX
00414581  59                       POP ECX
00414582  c3                       RET
00414583  8d 4b ff                 LEA ECX,[EBX + -0x1]
00414586  c1 e1 0c                 SHL ECX,0xc
00414589  81 c1 de 0f 00 00        ADD ECX,0xfde
0041458f  83 c2 fc                 ADD EDX,-0x4
00414592  89 17                    MOV dword ptr [EDI],EDX
00414594  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
00414598  89 32                    MOV dword ptr [EDX],ESI
0041459a  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
0041459e  89 0a                    MOV dword ptr [EDX],ECX
004145a0  5e                       POP ESI
004145a1  5b                       POP EBX
004145a2  59                       POP ECX
004145a3  c3                       RET
