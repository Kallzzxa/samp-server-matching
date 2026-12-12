; FUN_00494dc0 @ 0x00494dc0, 314 bytes
00494dc0  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
00494dc6  6a ff                    PUSH -0x1
00494dc8  68 8b 1b 4b 00           PUSH 0x4b1b8b
00494dcd  50                       PUSH EAX
00494dce  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
00494dd5  81 ec 5c 01 00 00        SUB ESP,0x15c
00494ddb  53                       PUSH EBX
00494ddc  56                       PUSH ESI
00494ddd  57                       PUSH EDI
00494dde  8b bc 24 78 01 00 00     MOV EDI,dword ptr [ESP + 0x178]
00494de5  66 8b 07                 MOV AX,word ptr [EDI]
00494de8  66 3d e8 03              CMP AX,0x3e8
00494dec  8b f1                    MOV ESI,ECX
00494dee  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
00494df1  72 04                    JC 0x00494df7
00494df3  33 db                    XOR EBX,EBX
00494df5  eb 0a                    JMP 0x00494e01
00494df7  0f b7 c0                 MOVZX EAX,AX
00494dfa  8b 9c 81 84 5d 02 00     MOV EBX,dword ptr [ECX + EAX*0x4 + 0x25d84]
00494e01  8b 4f 08                 MOV ECX,dword ptr [EDI + 0x8]
00494e04  8b 57 10                 MOV EDX,dword ptr [EDI + 0x10]
00494e07  6a 00                    PUSH 0x0
00494e09  51                       PUSH ECX
00494e0a  52                       PUSH EDX
00494e0b  8d 4c 24 60              LEA ECX,[ESP + 0x60]
00494e0f  e8 1c 8b fb ff           CALL 0x0044d930
00494e14  8b 46 5e                 MOV EAX,dword ptr [ESI + 0x5e]
00494e17  83 f8 01                 CMP EAX,0x1
00494e1a  c7 84 24 70 01 00 00 00 00 00 00 MOV dword ptr [ESP + 0x170],0x0
00494e25  8d 4c 24 54              LEA ECX,[ESP + 0x54]
00494e29  0f 85 a1 00 00 00        JNZ 0x00494ed0
00494e2f  50                       PUSH EAX
00494e30  6a 08                    PUSH 0x8
00494e32  8d 44 24 17              LEA EAX,[ESP + 0x17]
00494e36  50                       PUSH EAX
00494e37  c6 44 24 1b 00           MOV byte ptr [ESP + 0x1b],0x0
00494e3c  e8 2f 8c fb ff           CALL 0x0044da70
00494e41  6a 44                    PUSH 0x44
00494e43  8d 4c 24 14              LEA ECX,[ESP + 0x14]
00494e47  51                       PUSH ECX
00494e48  8d 4c 24 5c              LEA ECX,[ESP + 0x5c]
00494e4c  e8 af 8f fb ff           CALL 0x0044de00
00494e51  85 db                    TEST EBX,EBX
00494e53  74 77                    JZ 0x00494ecc
00494e55  8d 54 24 36              LEA EDX,[ESP + 0x36]
00494e59  52                       PUSH EDX
00494e5a  e8 61 9f ff ff           CALL 0x0048edc0
00494e5f  83 c4 04                 ADD ESP,0x4
00494e62  84 c0                    TEST AL,AL
00494e64  74 66                    JZ 0x00494ecc
00494e66  8d 44 24 16              LEA EAX,[ESP + 0x16]
00494e6a  50                       PUSH EAX
00494e6b  e8 e0 9e ff ff           CALL 0x0048ed50
00494e70  83 c4 04                 ADD ESP,0x4
00494e73  84 c0                    TEST AL,AL
00494e75  74 55                    JZ 0x00494ecc
00494e77  55                       PUSH EBP
00494e78  6a 00                    PUSH 0x0
00494e7a  8d 4c 24 18              LEA ECX,[ESP + 0x18]
00494e7e  51                       PUSH ECX
00494e7f  8b cb                    MOV ECX,EBX
00494e81  e8 ba 21 ff ff           CALL 0x00487040
00494e86  8b 4e 04                 MOV ECX,dword ptr [ESI + 0x4]
00494e89  85 c9                    TEST ECX,ECX
00494e8b  8b 2e                    MOV EBP,dword ptr [ESI]
00494e8d  74 3c                    JZ 0x00494ecb
00494e8f  85 ed                    TEST EBP,EBP
00494e91  74 38                    JZ 0x00494ecb
00494e93  0f b7 17                 MOVZX EDX,word ptr [EDI]
00494e96  52                       PUSH EDX
00494e97  e8 94 70 fd ff           CALL 0x0046bf30
00494e9c  85 c0                    TEST EAX,EAX
00494e9e  74 0f                    JZ 0x00494eaf
00494ea0  0f b7 07                 MOVZX EAX,word ptr [EDI]
00494ea3  50                       PUSH EAX
00494ea4  8b cd                    MOV ECX,EBP
00494ea6  e8 b5 9c fd ff           CALL 0x0046eb60
00494eab  85 c0                    TEST EAX,EAX
00494ead  75 1c                    JNZ 0x00494ecb
00494eaf  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
00494eb2  33 d2                    XOR EDX,EDX
00494eb4  66 8b 17                 MOV DX,word ptr [EDI]
00494eb7  52                       PUSH EDX
00494eb8  e8 e3 ee fc ff           CALL 0x00463da0
00494ebd  85 c0                    TEST EAX,EAX
00494ebf  74 0a                    JZ 0x00494ecb
00494ec1  c7 83 55 2d 00 00 00 00 00 00 MOV dword ptr [EBX + 0x2d55],0x0
00494ecb  5d                       POP EBP
00494ecc  8d 4c 24 54              LEA ECX,[ESP + 0x54]
00494ed0  c7 84 24 70 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x170],0xffffffff
00494edb  e8 d0 8a fb ff           CALL 0x0044d9b0
00494ee0  8b 8c 24 68 01 00 00     MOV ECX,dword ptr [ESP + 0x168]
00494ee7  5f                       POP EDI
00494ee8  5e                       POP ESI
00494ee9  5b                       POP EBX
00494eea  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
00494ef1  81 c4 68 01 00 00        ADD ESP,0x168
00494ef7  c2 04 00                 RET 0x4
