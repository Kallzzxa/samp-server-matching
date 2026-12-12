; FUN_0042e910 @ 0x0042e910, 60 bytes
0042e910  8b 01                    MOV EAX,dword ptr [ECX]
0042e912  8a 50 1e                 MOV DL,byte ptr [EAX + 0x1e]
0042e915  84 d2                    TEST DL,DL
0042e917  74 06                    JZ 0x0042e91f
0042e919  b8 07 00 00 00           MOV EAX,0x7
0042e91e  c3                       RET
0042e91f  0f b7 41 30              MOVZX EAX,word ptr [ECX + 0x30]
0042e923  0f af 44 24 08           IMUL EAX,dword ptr [ESP + 0x8]
0042e928  03 44 24 04              ADD EAX,dword ptr [ESP + 0x4]
0042e92c  8d 14 80                 LEA EDX,[EAX + EAX*0x4]
0042e92f  8b 41 28                 MOV EAX,dword ptr [ECX + 0x28]
0042e932  8b 4c 24 0c              MOV ECX,dword ptr [ESP + 0xc]
0042e936  53                       PUSH EBX
0042e937  8d 1c d0                 LEA EBX,[EAX + EDX*0x8]
0042e93a  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0042e93e  6a 01                    PUSH 0x1
0042e940  6a ff                    PUSH -0x1
0042e942  e8 19 fb ff ff           CALL 0x0042e460
0042e947  83 c4 08                 ADD ESP,0x8
0042e94a  5b                       POP EBX
0042e94b  c3                       RET
