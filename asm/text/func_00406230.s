; FUN_00406230 @ 0x00406230, 177 bytes
00406230  83 ec 08                 SUB ESP,0x8
00406233  56                       PUSH ESI
00406234  8b 74 24 14              MOV ESI,dword ptr [ESP + 0x14]
00406238  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
0040623b  57                       PUSH EDI
0040623c  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
00406240  8d 44 24 08              LEA EAX,[ESP + 0x8]
00406244  50                       PUSH EAX
00406245  51                       PUSH ECX
00406246  57                       PUSH EDI
00406247  e8 b4 ce ff ff           CALL 0x00403100
0040624c  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00406250  8d 54 24 24              LEA EDX,[ESP + 0x24]
00406254  52                       PUSH EDX
00406255  50                       PUSH EAX
00406256  e8 75 cf ff ff           CALL 0x004031d0
0040625b  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
0040625e  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
00406262  c1 e0 02                 SHL EAX,0x2
00406265  8d 50 ff                 LEA EDX,[EAX + -0x1]
00406268  83 c4 14                 ADD ESP,0x14
0040626b  3b ca                    CMP ECX,EDX
0040626d  76 07                    JBE 0x00406276
0040626f  8d 48 ff                 LEA ECX,[EAX + -0x1]
00406272  89 4c 24 18              MOV dword ptr [ESP + 0x18],ECX
00406276  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
00406279  83 c1 04                 ADD ECX,0x4
0040627c  c1 e9 02                 SHR ECX,0x2
0040627f  8d 4c 88 ff              LEA ECX,[EAX + ECX*0x4 + -0x1]
00406283  e8 38 ff ff ff           CALL 0x004061c0
00406288  85 c0                    TEST EAX,EAX
0040628a  74 11                    JZ 0x0040629d
0040628c  6a 0a                    PUSH 0xa
0040628e  57                       PUSH EDI
0040628f  e8 5c ce ff ff           CALL 0x004030f0
00406294  83 c4 08                 ADD ESP,0x8
00406297  5f                       POP EDI
00406298  5e                       POP ESI
00406299  83 c4 08                 ADD ESP,0x8
0040629c  c3                       RET
0040629d  8b 56 04                 MOV EDX,dword ptr [ESI + 0x4]
004062a0  8d 4c 24 0c              LEA ECX,[ESP + 0xc]
004062a4  51                       PUSH ECX
004062a5  52                       PUSH EDX
004062a6  57                       PUSH EDI
004062a7  e8 54 ce ff ff           CALL 0x00403100
004062ac  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
004062b0  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
004062b4  50                       PUSH EAX
004062b5  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
004062b9  33 d2                    XOR EDX,EDX
004062bb  e8 a0 fc ff ff           CALL 0x00405f60
004062c0  83 c4 10                 ADD ESP,0x10
004062c3  85 c0                    TEST EAX,EAX
004062c5  74 10                    JZ 0x004062d7
004062c7  50                       PUSH EAX
004062c8  57                       PUSH EDI
004062c9  e8 22 ce ff ff           CALL 0x004030f0
004062ce  83 c4 08                 ADD ESP,0x8
004062d1  5f                       POP EDI
004062d2  5e                       POP ESI
004062d3  83 c4 08                 ADD ESP,0x8
004062d6  c3                       RET
004062d7  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
004062db  5f                       POP EDI
004062dc  5e                       POP ESI
004062dd  83 c4 08                 ADD ESP,0x8
004062e0  c3                       RET
