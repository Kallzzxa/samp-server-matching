; FUN_004708e0 @ 0x004708e0, 166 bytes
004708e0  83 ec 08                 SUB ESP,0x8
004708e3  56                       PUSH ESI
004708e4  8b 74 24 14              MOV ESI,dword ptr [ESP + 0x14]
004708e8  66 8b 46 04              MOV AX,word ptr [ESI + 0x4]
004708ec  66 3d e8 03              CMP AX,0x3e8
004708f0  0f 83 89 00 00 00        JNC 0x0047097f
004708f6  0f b7 c8                 MOVZX ECX,AX
004708f9  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
004708fe  8b 50 08                 MOV EDX,dword ptr [EAX + 0x8]
00470901  8b 8c 8a e4 4d 02 00     MOV ECX,dword ptr [EDX + ECX*0x4 + 0x24de4]
00470908  85 c9                    TEST ECX,ECX
0047090a  74 73                    JZ 0x0047097f
0047090c  8b 56 04                 MOV EDX,dword ptr [ESI + 0x4]
0047090f  8b 48 40                 MOV ECX,dword ptr [EAX + 0x40]
00470912  8b 01                    MOV EAX,dword ptr [ECX]
00470914  57                       PUSH EDI
00470915  52                       PUSH EDX
00470916  8d 54 24 0c              LEA EDX,[ESP + 0xc]
0047091a  52                       PUSH EDX
0047091b  ff 90 ec 00 00 00        CALL dword ptr [EAX + 0xec]
00470921  66 8b 46 04              MOV AX,word ptr [ESI + 0x4]
00470925  66 3d e8 03              CMP AX,0x3e8
00470929  72 04                    JC 0x0047092f
0047092b  33 ff                    XOR EDI,EDI
0047092d  eb 16                    JMP 0x00470945
0047092f  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
00470935  8b 51 08                 MOV EDX,dword ptr [ECX + 0x8]
00470938  0f b7 c0                 MOVZX EAX,AX
0047093b  6b c0 19                 IMUL EAX,EAX,0x19
0047093e  8d bc 10 24 6d 02 00     LEA EDI,[EAX + EDX*0x1 + 0x26d24]
00470945  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
00470949  68 e0 e4 4b 00           PUSH 0x4be4e0
0047094e  50                       PUSH EAX
0047094f  ff 15 58 22 4b 00        CALL dword ptr [0x004b2258]
00470955  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
0047095b  50                       PUSH EAX
0047095c  57                       PUSH EDI
0047095d  e8 7e 37 02 00           CALL 0x004940e0
00470962  33 c9                    XOR ECX,ECX
00470964  66 8b 4e 04              MOV CX,word ptr [ESI + 0x4]
00470968  51                       PUSH ECX
00470969  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
0047096f  e8 cc 36 02 00           CALL 0x00494040
00470974  5f                       POP EDI
00470975  b8 01 00 00 00           MOV EAX,0x1
0047097a  5e                       POP ESI
0047097b  83 c4 08                 ADD ESP,0x8
0047097e  c3                       RET
0047097f  33 c0                    XOR EAX,EAX
00470981  5e                       POP ESI
00470982  83 c4 08                 ADD ESP,0x8
00470985  c3                       RET
