; FUN_004073f0 @ 0x004073f0, 164 bytes
004073f0  83 ec 10                 SUB ESP,0x10
004073f3  53                       PUSH EBX
004073f4  55                       PUSH EBP
004073f5  56                       PUSH ESI
004073f6  33 c0                    XOR EAX,EAX
004073f8  57                       PUSH EDI
004073f9  8b 7c 24 24              MOV EDI,dword ptr [ESP + 0x24]
004073fd  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
00407401  8d 4c 24 24              LEA ECX,[ESP + 0x24]
00407405  8b 71 04                 MOV ESI,dword ptr [ECX + 0x4]
00407408  83 c1 04                 ADD ECX,0x4
0040740b  8b 51 04                 MOV EDX,dword ptr [ECX + 0x4]
0040740e  83 c1 04                 ADD ECX,0x4
00407411  83 c1 04                 ADD ECX,0x4
00407414  8b 69 04                 MOV EBP,dword ptr [ECX + 0x4]
00407417  89 54 24 14              MOV dword ptr [ESP + 0x14],EDX
0040741b  8b 11                    MOV EDX,dword ptr [ECX]
0040741d  83 c1 04                 ADD ECX,0x4
00407420  83 c1 04                 ADD ECX,0x4
00407423  89 54 24 18              MOV dword ptr [ESP + 0x18],EDX
00407427  8b 11                    MOV EDX,dword ptr [ECX]
00407429  89 54 24 1c              MOV dword ptr [ESP + 0x1c],EDX
0040742d  33 d2                    XOR EDX,EDX
0040742f  85 f6                    TEST ESI,ESI
00407431  74 22                    JZ 0x00407455
00407433  8a 1f                    MOV BL,byte ptr [EDI]
00407435  0f b6 c3                 MOVZX EAX,BL
00407438  4e                       DEC ESI
00407439  f6 80 c8 29 4b 00 04     TEST byte ptr [EAX + 0x4b29c8],0x4
00407440  74 46                    JZ 0x00407488
00407442  0f be c3                 MOVSX EAX,BL
00407445  8d 14 92                 LEA EDX,[EDX + EDX*0x4]
00407448  47                       INC EDI
00407449  85 f6                    TEST ESI,ESI
0040744b  8d 54 50 d0              LEA EDX,[EAX + EDX*0x2 + -0x30]
0040744f  75 e2                    JNZ 0x00407433
00407451  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00407455  3b 54 24 14              CMP EDX,dword ptr [ESP + 0x14]
00407459  7c 31                    JL 0x0040748c
0040745b  3b 54 24 18              CMP EDX,dword ptr [ESP + 0x18]
0040745f  7f 2b                    JG 0x0040748c
00407461  85 ed                    TEST EBP,EBP
00407463  74 07                    JZ 0x0040746c
00407465  0f be 37                 MOVSX ESI,byte ptr [EDI]
00407468  3b ee                    CMP EBP,ESI
0040746a  75 20                    JNZ 0x0040748c
0040746c  8b 74 24 1c              MOV ESI,dword ptr [ESP + 0x1c]
00407470  47                       INC EDI
00407471  40                       INC EAX
00407472  85 ed                    TEST EBP,EBP
00407474  89 16                    MOV dword ptr [ESI],EDX
00407476  89 7c 24 24              MOV dword ptr [ESP + 0x24],EDI
0040747a  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0040747e  75 85                    JNZ 0x00407405
00407480  5f                       POP EDI
00407481  5e                       POP ESI
00407482  5d                       POP EBP
00407483  5b                       POP EBX
00407484  83 c4 10                 ADD ESP,0x10
00407487  c3                       RET
00407488  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0040748c  5f                       POP EDI
0040748d  5e                       POP ESI
0040748e  5d                       POP EBP
0040748f  5b                       POP EBX
00407490  83 c4 10                 ADD ESP,0x10
00407493  c3                       RET
