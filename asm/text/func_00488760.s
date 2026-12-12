; FUN_00488760 @ 0x00488760, 52 bytes
00488760  51                       PUSH ECX
00488761  33 c0                    XOR EAX,EAX
00488763  55                       PUSH EBP
00488764  8b e9                    MOV EBP,ECX
00488766  89 44 24 04              MOV dword ptr [ESP + 0x4],EAX
0048876a  8d 9b 00 00 00 00        LEA EBX,[EBX]
00488770  0f b7 c8                 MOVZX ECX,AX
00488773  83 7c 8d 00 00           CMP dword ptr [EBP + ECX*0x4],0x0
00488778  74 07                    JZ 0x00488781
0048877a  40                       INC EAX
0048877b  66 3d 00 01              CMP AX,0x100
0048877f  72 ef                    JC 0x00488770
00488781  66 3d 00 01              CMP AX,0x100
00488785  89 44 24 04              MOV dword ptr [ESP + 0x4],EAX
00488789  75 09                    JNZ 0x00488794
0048878b  66 0d ff ff              OR AX,0xffff
0048878f  5d                       POP EBP
00488790  59                       POP ECX
00488791  c2 0c 00                 RET 0xc
