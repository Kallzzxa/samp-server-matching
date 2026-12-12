; FUN_0042dca0 @ 0x0042dca0, 126 bytes
0042dca0  57                       PUSH EDI
0042dca1  8b f8                    MOV EDI,EAX
0042dca3  8b 87 dc 00 00 00        MOV EAX,dword ptr [EDI + 0xdc]
0042dca9  85 c0                    TEST EAX,EAX
0042dcab  74 15                    JZ 0x0042dcc2
0042dcad  8b 48 3c                 MOV ECX,dword ptr [EAX + 0x3c]
0042dcb0  85 c9                    TEST ECX,ECX
0042dcb2  74 09                    JZ 0x0042dcbd
0042dcb4  8b c1                    MOV EAX,ECX
0042dcb6  8b 48 3c                 MOV ECX,dword ptr [EAX + 0x3c]
0042dcb9  85 c9                    TEST ECX,ECX
0042dcbb  75 f7                    JNZ 0x0042dcb4
0042dcbd  e8 2e fb fd ff           CALL 0x0040d7f0
0042dcc2  8b 47 34                 MOV EAX,dword ptr [EDI + 0x34]
0042dcc5  85 c0                    TEST EAX,EAX
0042dcc7  c7 87 dc 00 00 00 00 00 00 00 MOV dword ptr [EDI + 0xdc],0x0
0042dcd1  c7 87 e0 00 00 00 00 00 00 00 MOV dword ptr [EDI + 0xe0],0x0
0042dcdb  74 2c                    JZ 0x0042dd09
0042dcdd  56                       PUSH ESI
0042dcde  33 f6                    XOR ESI,ESI
0042dce0  66 39 77 32              CMP word ptr [EDI + 0x32],SI
0042dce4  76 22                    JBE 0x0042dd08
0042dce6  8b 47 34                 MOV EAX,dword ptr [EDI + 0x34]
0042dce9  8b 04 b0                 MOV EAX,dword ptr [EAX + ESI*0x4]
0042dcec  85 c0                    TEST EAX,EAX
0042dcee  74 0f                    JZ 0x0042dcff
0042dcf0  e8 5b ff ff ff           CALL 0x0042dc50
0042dcf5  8b 4f 34                 MOV ECX,dword ptr [EDI + 0x34]
0042dcf8  c7 04 b1 00 00 00 00     MOV dword ptr [ECX + ESI*0x4],0x0
0042dcff  0f b7 57 32              MOVZX EDX,word ptr [EDI + 0x32]
0042dd03  46                       INC ESI
0042dd04  3b f2                    CMP ESI,EDX
0042dd06  7c de                    JL 0x0042dce6
0042dd08  5e                       POP ESI
0042dd09  8b 47 4c                 MOV EAX,dword ptr [EDI + 0x4c]
0042dd0c  85 c0                    TEST EAX,EAX
0042dd0e  74 0c                    JZ 0x0042dd1c
0042dd10  8d 48 28                 LEA ECX,[EAX + 0x28]
0042dd13  8b 47 48                 MOV EAX,dword ptr [EDI + 0x48]
0042dd16  5f                       POP EDI
0042dd17  e9 34 fa fd ff           JMP 0x0040d750
0042dd1c  5f                       POP EDI
0042dd1d  c3                       RET
