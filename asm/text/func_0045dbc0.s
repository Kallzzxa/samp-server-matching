; FUN_0045dbc0 @ 0x0045dbc0, 375 bytes
0045dbc0  51                       PUSH ECX
0045dbc1  53                       PUSH EBX
0045dbc2  55                       PUSH EBP
0045dbc3  56                       PUSH ESI
0045dbc4  57                       PUSH EDI
0045dbc5  8b 7c 24 1c              MOV EDI,dword ptr [ESP + 0x1c]
0045dbc9  8d 44 24 1c              LEA EAX,[ESP + 0x1c]
0045dbcd  8b e9                    MOV EBP,ECX
0045dbcf  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
0045dbd3  50                       PUSH EAX
0045dbd4  57                       PUSH EDI
0045dbd5  51                       PUSH ECX
0045dbd6  8b cd                    MOV ECX,EBP
0045dbd8  89 6c 24 1c              MOV dword ptr [ESP + 0x1c],EBP
0045dbdc  e8 4f dd ff ff           CALL 0x0045b930
0045dbe1  84 c0                    TEST AL,AL
0045dbe3  8b 74 24 1c              MOV ESI,dword ptr [ESP + 0x1c]
0045dbe7  74 01                    JZ 0x0045dbea
0045dbe9  46                       INC ESI
0045dbea  8b 9c b7 d0 00 00 00     MOV EBX,dword ptr [EDI + ESI*0x4 + 0xd0]
0045dbf1  80 3b 00                 CMP byte ptr [EBX],0x0
0045dbf4  0f 85 9c 00 00 00        JNZ 0x0045dc96
0045dbfa  3b 77 04                 CMP ESI,dword ptr [EDI + 0x4]
0045dbfd  7d 07                    JGE 0x0045dc06
0045dbff  66 8b 44 77 08           MOV AX,word ptr [EDI + ESI*0x2 + 0x8]
0045dc04  eb 07                    JMP 0x0045dc0d
0045dc06  33 c0                    XOR EAX,EAX
0045dc08  66 8b 44 77 06           MOV AX,word ptr [EDI + ESI*0x2 + 0x6]
0045dc0d  8b 54 24 2c              MOV EDX,dword ptr [ESP + 0x2c]
0045dc11  8b 6c 24 28              MOV EBP,dword ptr [ESP + 0x28]
0045dc15  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
0045dc19  52                       PUSH EDX
0045dc1a  55                       PUSH EBP
0045dc1b  50                       PUSH EAX
0045dc1c  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
0045dc20  50                       PUSH EAX
0045dc21  53                       PUSH EBX
0045dc22  51                       PUSH ECX
0045dc23  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
0045dc27  e8 94 ff ff ff           CALL 0x0045dbc0
0045dc2c  84 c0                    TEST AL,AL
0045dc2e  74 7c                    JZ 0x0045dcac
0045dc30  3b 77 04                 CMP ESI,dword ptr [EDI + 0x4]
0045dc33  7d 07                    JGE 0x0045dc3c
0045dc35  66 8b 44 77 08           MOV AX,word ptr [EDI + ESI*0x2 + 0x8]
0045dc3a  eb 05                    JMP 0x0045dc41
0045dc3c  66 8b 44 77 06           MOV AX,word ptr [EDI + ESI*0x2 + 0x6]
0045dc41  83 7d 04 03              CMP dword ptr [EBP + 0x4],0x3
0045dc45  75 22                    JNZ 0x0045dc69
0045dc47  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
0045dc4b  3b f1                    CMP ESI,ECX
0045dc4d  74 1a                    JZ 0x0045dc69
0045dc4f  66 8b 55 00              MOV DX,word ptr [EBP]
0045dc53  c7 45 04 00 00 00 00     MOV dword ptr [EBP + 0x4],0x0
0045dc5a  66 89 54 4f 08           MOV word ptr [EDI + ECX*0x2 + 0x8],DX
0045dc5f  3b 77 04                 CMP ESI,dword ptr [EDI + 0x4]
0045dc62  7d 2b                    JGE 0x0045dc8f
0045dc64  66 8b 44 77 08           MOV AX,word ptr [EDI + ESI*0x2 + 0x8]
0045dc69  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
0045dc6d  80 39 00                 CMP byte ptr [ECX],0x0
0045dc70  74 13                    JZ 0x0045dc85
0045dc72  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
0045dc76  55                       PUSH EBP
0045dc77  50                       PUSH EAX
0045dc78  57                       PUSH EDI
0045dc79  56                       PUSH ESI
0045dc7a  e8 51 f3 ff ff           CALL 0x0045cfd0
0045dc7f  8b 54 24 20              MOV EDX,dword ptr [ESP + 0x20]
0045dc83  88 02                    MOV byte ptr [EDX],AL
0045dc85  5f                       POP EDI
0045dc86  5e                       POP ESI
0045dc87  5d                       POP EBP
0045dc88  b0 01                    MOV AL,0x1
0045dc8a  5b                       POP EBX
0045dc8b  59                       POP ECX
0045dc8c  c2 18 00                 RET 0x18
0045dc8f  66 8b 44 77 06           MOV AX,word ptr [EDI + ESI*0x2 + 0x6]
0045dc94  eb d3                    JMP 0x0045dc69
0045dc96  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
0045dc9a  8d 44 24 1c              LEA EAX,[ESP + 0x1c]
0045dc9e  50                       PUSH EAX
0045dc9f  53                       PUSH EBX
0045dca0  51                       PUSH ECX
0045dca1  8b cd                    MOV ECX,EBP
0045dca3  e8 88 dc ff ff           CALL 0x0045b930
0045dca8  84 c0                    TEST AL,AL
0045dcaa  75 0a                    JNZ 0x0045dcb6
0045dcac  5f                       POP EDI
0045dcad  5e                       POP ESI
0045dcae  5d                       POP EBP
0045dcaf  32 c0                    XOR AL,AL
0045dcb1  5b                       POP EBX
0045dcb2  59                       POP ECX
0045dcb3  c2 18 00                 RET 0x18
0045dcb6  8b 6c 24 1c              MOV EBP,dword ptr [ESP + 0x1c]
0045dcba  8b 54 ab 48              MOV EDX,dword ptr [EBX + EBP*0x4 + 0x48]
0045dcbe  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
0045dcc2  89 10                    MOV dword ptr [EAX],EDX
0045dcc4  8b 8c b7 d0 00 00 00     MOV ECX,dword ptr [EDI + ESI*0x4 + 0xd0]
0045dccb  51                       PUSH ECX
0045dccc  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0045dcd0  55                       PUSH EBP
0045dcd1  e8 ca db ff ff           CALL 0x0045b8a0
0045dcd6  85 ed                    TEST EBP,EBP
0045dcd8  8b 6c 24 28              MOV EBP,dword ptr [ESP + 0x28]
0045dcdc  75 2b                    JNZ 0x0045dd09
0045dcde  85 f6                    TEST ESI,ESI
0045dce0  7e 10                    JLE 0x0045dcf2
0045dce2  8b 94 b7 d0 00 00 00     MOV EDX,dword ptr [EDI + ESI*0x4 + 0xd0]
0045dce9  66 8b 42 08              MOV AX,word ptr [EDX + 0x8]
0045dced  66 89 44 77 06           MOV word ptr [EDI + ESI*0x2 + 0x6],AX
0045dcf2  75 15                    JNZ 0x0045dd09
0045dcf4  c7 45 04 03 00 00 00     MOV dword ptr [EBP + 0x4],0x3
0045dcfb  8b 8f d0 00 00 00        MOV ECX,dword ptr [EDI + 0xd0]
0045dd01  66 8b 51 08              MOV DX,word ptr [ECX + 0x8]
0045dd05  66 89 55 00              MOV word ptr [EBP],DX
0045dd09  8b 84 b7 d0 00 00 00     MOV EAX,dword ptr [EDI + ESI*0x4 + 0xd0]
0045dd10  83 78 04 10              CMP dword ptr [EAX + 0x4],0x10
0045dd14  7d 10                    JGE 0x0045dd26
0045dd16  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
0045dd1a  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
0045dd1e  c6 01 01                 MOV byte ptr [ECX],0x1
0045dd21  e9 4c ff ff ff           JMP 0x0045dc72
0045dd26  8b 54 24 20              MOV EDX,dword ptr [ESP + 0x20]
0045dd2a  5f                       POP EDI
0045dd2b  5e                       POP ESI
0045dd2c  5d                       POP EBP
0045dd2d  c6 02 00                 MOV byte ptr [EDX],0x0
0045dd30  b0 01                    MOV AL,0x1
0045dd32  5b                       POP EBX
0045dd33  59                       POP ECX
0045dd34  c2 18 00                 RET 0x18
