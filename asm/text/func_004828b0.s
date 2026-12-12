; FUN_004828b0 @ 0x004828b0, 429 bytes
004828b0  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
004828b6  6a ff                    PUSH -0x1
004828b8  68 88 17 4b 00           PUSH 0x4b1788
004828bd  50                       PUSH EAX
004828be  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
004828c5  83 ec 44                 SUB ESP,0x44
004828c8  56                       PUSH ESI
004828c9  57                       PUSH EDI
004828ca  8b f9                    MOV EDI,ECX
004828cc  81 7f 08 fe ff ff 1f     CMP dword ptr [EDI + 0x8],0x1ffffffe
004828d3  72 4c                    JC 0x00482921
004828d5  6a 13                    PUSH 0x13
004828d7  33 f6                    XOR ESI,ESI
004828d9  68 f0 ed 4b 00           PUSH 0x4bedf0
004828de  8d 4c 24 10              LEA ECX,[ESP + 0x10]
004828e2  c7 44 24 28 0f 00 00 00  MOV dword ptr [ESP + 0x28],0xf
004828ea  89 74 24 24              MOV dword ptr [ESP + 0x24],ESI
004828ee  c6 44 24 14 00           MOV byte ptr [ESP + 0x14],0x0
004828f3  e8 38 75 fe ff           CALL 0x00469e30
004828f8  8d 44 24 08              LEA EAX,[ESP + 0x8]
004828fc  50                       PUSH EAX
004828fd  8d 4c 24 28              LEA ECX,[ESP + 0x28]
00482901  89 74 24 58              MOV dword ptr [ESP + 0x58],ESI
00482905  e8 f6 76 fe ff           CALL 0x0046a000
0048290a  68 94 6a 4c 00           PUSH 0x4c6a94
0048290f  8d 4c 24 28              LEA ECX,[ESP + 0x28]
00482913  51                       PUSH ECX
00482914  c7 44 24 2c 58 53 4c 00  MOV dword ptr [ESP + 0x2c],0x4c5358
0048291c  e8 df f9 01 00           CALL 0x004a2300
00482921  8b 54 24 68              MOV EDX,dword ptr [ESP + 0x68]
00482925  8b 47 04                 MOV EAX,dword ptr [EDI + 0x4]
00482928  8b 74 24 64              MOV ESI,dword ptr [ESP + 0x64]
0048292c  53                       PUSH EBX
0048292d  6a 00                    PUSH 0x0
0048292f  52                       PUSH EDX
00482930  50                       PUSH EAX
00482931  56                       PUSH ESI
00482932  50                       PUSH EAX
00482933  8b cf                    MOV ECX,EDI
00482935  e8 36 fe ff ff           CALL 0x00482770
0048293a  8b 5f 08                 MOV EBX,dword ptr [EDI + 0x8]
0048293d  8b c8                    MOV ECX,EAX
0048293f  8b 47 04                 MOV EAX,dword ptr [EDI + 0x4]
00482942  43                       INC EBX
00482943  3b f0                    CMP ESI,EAX
00482945  89 4c 24 6c              MOV dword ptr [ESP + 0x6c],ECX
00482949  89 5f 08                 MOV dword ptr [EDI + 0x8],EBX
0048294c  75 10                    JNZ 0x0048295e
0048294e  89 48 04                 MOV dword ptr [EAX + 0x4],ECX
00482951  8b 47 04                 MOV EAX,dword ptr [EDI + 0x4]
00482954  89 08                    MOV dword ptr [EAX],ECX
00482956  8b 57 04                 MOV EDX,dword ptr [EDI + 0x4]
00482959  89 4a 08                 MOV dword ptr [EDX + 0x8],ECX
0048295c  eb 23                    JMP 0x00482981
0048295e  8a 44 24 64              MOV AL,byte ptr [ESP + 0x64]
00482962  84 c0                    TEST AL,AL
00482964  74 0d                    JZ 0x00482973
00482966  89 0e                    MOV dword ptr [ESI],ECX
00482968  8b 47 04                 MOV EAX,dword ptr [EDI + 0x4]
0048296b  3b 30                    CMP ESI,dword ptr [EAX]
0048296d  75 12                    JNZ 0x00482981
0048296f  89 08                    MOV dword ptr [EAX],ECX
00482971  eb 0e                    JMP 0x00482981
00482973  89 4e 08                 MOV dword ptr [ESI + 0x8],ECX
00482976  8b 47 04                 MOV EAX,dword ptr [EDI + 0x4]
00482979  3b 70 08                 CMP ESI,dword ptr [EAX + 0x8]
0048297c  75 03                    JNZ 0x00482981
0048297e  89 48 08                 MOV dword ptr [EAX + 0x8],ECX
00482981  8b 51 04                 MOV EDX,dword ptr [ECX + 0x4]
00482984  80 7a 14 00              CMP byte ptr [EDX + 0x14],0x0
00482988  8d 41 04                 LEA EAX,[ECX + 0x4]
0048298b  8b f1                    MOV ESI,ECX
0048298d  b3 01                    MOV BL,0x1
0048298f  0f 85 a5 00 00 00        JNZ 0x00482a3a
00482995  55                       PUSH EBP
00482996  8b 08                    MOV ECX,dword ptr [EAX]
00482998  8b 69 04                 MOV EBP,dword ptr [ECX + 0x4]
0048299b  8b 55 00                 MOV EDX,dword ptr [EBP]
0048299e  3b ca                    CMP ECX,EDX
004829a0  75 50                    JNZ 0x004829f2
004829a2  8b 55 08                 MOV EDX,dword ptr [EBP + 0x8]
004829a5  80 7a 14 00              CMP byte ptr [EDX + 0x14],0x0
004829a9  75 18                    JNZ 0x004829c3
004829ab  8b 08                    MOV ECX,dword ptr [EAX]
004829ad  88 59 14                 MOV byte ptr [ECX + 0x14],BL
004829b0  88 5a 14                 MOV byte ptr [EDX + 0x14],BL
004829b3  8b 10                    MOV EDX,dword ptr [EAX]
004829b5  8b 4a 04                 MOV ECX,dword ptr [EDX + 0x4]
004829b8  c6 41 14 00              MOV byte ptr [ECX + 0x14],0x0
004829bc  8b 10                    MOV EDX,dword ptr [EAX]
004829be  8b 72 04                 MOV ESI,dword ptr [EDX + 0x4]
004829c1  eb 61                    JMP 0x00482a24
004829c3  3b 71 08                 CMP ESI,dword ptr [ECX + 0x8]
004829c6  75 0a                    JNZ 0x004829d2
004829c8  8b f1                    MOV ESI,ECX
004829ca  56                       PUSH ESI
004829cb  8b cf                    MOV ECX,EDI
004829cd  e8 fe fc ff ff           CALL 0x004826d0
004829d2  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
004829d5  88 58 14                 MOV byte ptr [EAX + 0x14],BL
004829d8  8b 4e 04                 MOV ECX,dword ptr [ESI + 0x4]
004829db  8b 51 04                 MOV EDX,dword ptr [ECX + 0x4]
004829de  c6 42 14 00              MOV byte ptr [EDX + 0x14],0x0
004829e2  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
004829e5  8b 48 04                 MOV ECX,dword ptr [EAX + 0x4]
004829e8  51                       PUSH ECX
004829e9  8b cf                    MOV ECX,EDI
004829eb  e8 c0 fb ff ff           CALL 0x004825b0
004829f0  eb 32                    JMP 0x00482a24
004829f2  80 7a 14 00              CMP byte ptr [EDX + 0x14],0x0
004829f6  74 b3                    JZ 0x004829ab
004829f8  3b 31                    CMP ESI,dword ptr [ECX]
004829fa  75 0a                    JNZ 0x00482a06
004829fc  8b f1                    MOV ESI,ECX
004829fe  56                       PUSH ESI
004829ff  8b cf                    MOV ECX,EDI
00482a01  e8 aa fb ff ff           CALL 0x004825b0
00482a06  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
00482a09  88 58 14                 MOV byte ptr [EAX + 0x14],BL
00482a0c  8b 4e 04                 MOV ECX,dword ptr [ESI + 0x4]
00482a0f  8b 51 04                 MOV EDX,dword ptr [ECX + 0x4]
00482a12  c6 42 14 00              MOV byte ptr [EDX + 0x14],0x0
00482a16  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
00482a19  8b 48 04                 MOV ECX,dword ptr [EAX + 0x4]
00482a1c  51                       PUSH ECX
00482a1d  8b cf                    MOV ECX,EDI
00482a1f  e8 ac fc ff ff           CALL 0x004826d0
00482a24  8b 56 04                 MOV EDX,dword ptr [ESI + 0x4]
00482a27  8a 4a 14                 MOV CL,byte ptr [EDX + 0x14]
00482a2a  84 c9                    TEST CL,CL
00482a2c  8d 46 04                 LEA EAX,[ESI + 0x4]
00482a2f  0f 84 61 ff ff ff        JZ 0x00482996
00482a35  8b 4c 24 70              MOV ECX,dword ptr [ESP + 0x70]
00482a39  5d                       POP EBP
00482a3a  8b 47 04                 MOV EAX,dword ptr [EDI + 0x4]
00482a3d  8b 50 04                 MOV EDX,dword ptr [EAX + 0x4]
00482a40  8b 44 24 60              MOV EAX,dword ptr [ESP + 0x60]
00482a44  88 5a 14                 MOV byte ptr [EDX + 0x14],BL
00482a47  5b                       POP EBX
00482a48  89 08                    MOV dword ptr [EAX],ECX
00482a4a  8b 4c 24 4c              MOV ECX,dword ptr [ESP + 0x4c]
00482a4e  5f                       POP EDI
00482a4f  5e                       POP ESI
00482a50  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
00482a57  83 c4 50                 ADD ESP,0x50
00482a5a  c2 10 00                 RET 0x10
