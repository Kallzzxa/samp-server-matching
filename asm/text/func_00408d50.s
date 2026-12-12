; FUN_00408d50 @ 0x00408d50, 382 bytes
00408d50  0f b6 10                 MOVZX EDX,byte ptr [EAX]
00408d53  84 d2                    TEST DL,DL
00408d55  78 0c                    JS 0x00408d63
00408d57  89 17                    MOV dword ptr [EDI],EDX
00408d59  c7 47 04 00 00 00 00     MOV dword ptr [EDI + 0x4],0x0
00408d60  b0 01                    MOV AL,0x1
00408d62  c3                       RET
00408d63  0f b6 48 01              MOVZX ECX,byte ptr [EAX + 0x1]
00408d67  40                       INC EAX
00408d68  84 c9                    TEST CL,CL
00408d6a  78 14                    JS 0x00408d80
00408d6c  83 e2 7f                 AND EDX,0x7f
00408d6f  c1 e2 07                 SHL EDX,0x7
00408d72  0b d1                    OR EDX,ECX
00408d74  89 17                    MOV dword ptr [EDI],EDX
00408d76  c7 47 04 00 00 00 00     MOV dword ptr [EDI + 0x4],0x0
00408d7d  b0 02                    MOV AL,0x2
00408d7f  c3                       RET
00408d80  40                       INC EAX
00408d81  56                       PUSH ESI
00408d82  0f b6 30                 MOVZX ESI,byte ptr [EAX]
00408d85  c1 e2 0e                 SHL EDX,0xe
00408d88  0b d6                    OR EDX,ESI
00408d8a  84 d2                    TEST DL,DL
00408d8c  78 1b                    JS 0x00408da9
00408d8e  83 e1 7f                 AND ECX,0x7f
00408d91  c1 e1 07                 SHL ECX,0x7
00408d94  81 e2 7f c0 1f 00        AND EDX,0x1fc07f
00408d9a  0b ca                    OR ECX,EDX
00408d9c  89 0f                    MOV dword ptr [EDI],ECX
00408d9e  c7 47 04 00 00 00 00     MOV dword ptr [EDI + 0x4],0x0
00408da5  b0 03                    MOV AL,0x3
00408da7  5e                       POP ESI
00408da8  c3                       RET
00408da9  0f b6 70 01              MOVZX ESI,byte ptr [EAX + 0x1]
00408dad  81 e2 7f c0 1f 00        AND EDX,0x1fc07f
00408db3  40                       INC EAX
00408db4  c1 e1 0e                 SHL ECX,0xe
00408db7  0b ce                    OR ECX,ESI
00408db9  84 c9                    TEST CL,CL
00408dbb  78 18                    JS 0x00408dd5
00408dbd  81 e1 7f c0 1f 00        AND ECX,0x1fc07f
00408dc3  c1 e2 07                 SHL EDX,0x7
00408dc6  0b ca                    OR ECX,EDX
00408dc8  89 0f                    MOV dword ptr [EDI],ECX
00408dca  c7 47 04 00 00 00 00     MOV dword ptr [EDI + 0x4],0x0
00408dd1  b0 04                    MOV AL,0x4
00408dd3  5e                       POP ESI
00408dd4  c3                       RET
00408dd5  81 e1 7f c0 1f 00        AND ECX,0x1fc07f
00408ddb  40                       INC EAX
00408ddc  53                       PUSH EBX
00408ddd  0f b6 18                 MOVZX EBX,byte ptr [EAX]
00408de0  8b f2                    MOV ESI,EDX
00408de2  c1 e2 0e                 SHL EDX,0xe
00408de5  0b d3                    OR EDX,EBX
00408de7  84 d2                    TEST DL,DL
00408de9  78 1a                    JS 0x00408e05
00408deb  c1 e1 07                 SHL ECX,0x7
00408dee  0b ca                    OR ECX,EDX
00408df0  33 d2                    XOR EDX,EDX
00408df2  33 c0                    XOR EAX,EAX
00408df4  c1 ee 12                 SHR ESI,0x12
00408df7  0b ca                    OR ECX,EDX
00408df9  0b c6                    OR EAX,ESI
00408dfb  5b                       POP EBX
00408dfc  89 47 04                 MOV dword ptr [EDI + 0x4],EAX
00408dff  89 0f                    MOV dword ptr [EDI],ECX
00408e01  b0 05                    MOV AL,0x5
00408e03  5e                       POP ESI
00408e04  c3                       RET
00408e05  0f b6 58 01              MOVZX EBX,byte ptr [EAX + 0x1]
00408e09  c1 e6 07                 SHL ESI,0x7
00408e0c  0b f1                    OR ESI,ECX
00408e0e  40                       INC EAX
00408e0f  c1 e1 0e                 SHL ECX,0xe
00408e12  0b cb                    OR ECX,EBX
00408e14  84 c9                    TEST CL,CL
00408e16  78 20                    JS 0x00408e38
00408e18  81 e2 7f c0 1f 00        AND EDX,0x1fc07f
00408e1e  c1 e2 07                 SHL EDX,0x7
00408e21  0b d1                    OR EDX,ECX
00408e23  33 c9                    XOR ECX,ECX
00408e25  33 c0                    XOR EAX,EAX
00408e27  c1 ee 12                 SHR ESI,0x12
00408e2a  0b d1                    OR EDX,ECX
00408e2c  0b c6                    OR EAX,ESI
00408e2e  5b                       POP EBX
00408e2f  89 47 04                 MOV dword ptr [EDI + 0x4],EAX
00408e32  b0 06                    MOV AL,0x6
00408e34  89 17                    MOV dword ptr [EDI],EDX
00408e36  5e                       POP ESI
00408e37  c3                       RET
00408e38  0f b6 58 01              MOVZX EBX,byte ptr [EAX + 0x1]
00408e3c  40                       INC EAX
00408e3d  c1 e2 0e                 SHL EDX,0xe
00408e40  0b d3                    OR EDX,EBX
00408e42  84 d2                    TEST DL,DL
00408e44  78 22                    JS 0x00408e68
00408e46  c1 e1 07                 SHL ECX,0x7
00408e49  33 ca                    XOR ECX,EDX
00408e4b  81 e1 80 3f e0 0f        AND ECX,0xfe03f80
00408e51  33 ca                    XOR ECX,EDX
00408e53  33 c0                    XOR EAX,EAX
00408e55  c1 ee 0b                 SHR ESI,0xb
00408e58  0b c8                    OR ECX,EAX
00408e5a  33 d2                    XOR EDX,EDX
00408e5c  0b d6                    OR EDX,ESI
00408e5e  5b                       POP EBX
00408e5f  89 0f                    MOV dword ptr [EDI],ECX
00408e61  89 57 04                 MOV dword ptr [EDI + 0x4],EDX
00408e64  b0 07                    MOV AL,0x7
00408e66  5e                       POP ESI
00408e67  c3                       RET
00408e68  0f b6 58 01              MOVZX EBX,byte ptr [EAX + 0x1]
00408e6c  81 e2 7f c0 1f 00        AND EDX,0x1fc07f
00408e72  40                       INC EAX
00408e73  c1 e1 0e                 SHL ECX,0xe
00408e76  0b cb                    OR ECX,EBX
00408e78  c1 e2 07                 SHL EDX,0x7
00408e7b  84 c9                    TEST CL,CL
00408e7d  78 1d                    JS 0x00408e9c
00408e7f  81 e1 7f c0 1f f0        AND ECX,0xf01fc07f
00408e85  0b ca                    OR ECX,EDX
00408e87  33 c0                    XOR EAX,EAX
00408e89  c1 ee 04                 SHR ESI,0x4
00408e8c  0b c8                    OR ECX,EAX
00408e8e  33 d2                    XOR EDX,EDX
00408e90  0b d6                    OR EDX,ESI
00408e92  5b                       POP EBX
00408e93  89 0f                    MOV dword ptr [EDI],ECX
00408e95  89 57 04                 MOV dword ptr [EDI + 0x4],EDX
00408e98  b0 08                    MOV AL,0x8
00408e9a  5e                       POP ESI
00408e9b  c3                       RET
00408e9c  40                       INC EAX
00408e9d  81 e1 7f c0 1f 00        AND ECX,0x1fc07f
00408ea3  0b ca                    OR ECX,EDX
00408ea5  0f b6 10                 MOVZX EDX,byte ptr [EAX]
00408ea8  0f b6 40 fc              MOVZX EAX,byte ptr [EAX + -0x4]
00408eac  c1 e8 03                 SHR EAX,0x3
00408eaf  83 e0 0f                 AND EAX,0xf
00408eb2  c1 e6 04                 SHL ESI,0x4
00408eb5  0b c6                    OR EAX,ESI
00408eb7  c1 e1 08                 SHL ECX,0x8
00408eba  0b ca                    OR ECX,EDX
00408ebc  33 f6                    XOR ESI,ESI
00408ebe  0b c6                    OR EAX,ESI
00408ec0  33 d2                    XOR EDX,EDX
00408ec2  0b d1                    OR EDX,ECX
00408ec4  5b                       POP EBX
00408ec5  89 47 04                 MOV dword ptr [EDI + 0x4],EAX
00408ec8  b0 09                    MOV AL,0x9
00408eca  89 17                    MOV dword ptr [EDI],EDX
00408ecc  5e                       POP ESI
00408ecd  c3                       RET
