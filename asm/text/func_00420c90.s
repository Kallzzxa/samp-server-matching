; FUN_00420c90 @ 0x00420c90, 108 bytes
00420c90  53                       PUSH EBX
00420c91  55                       PUSH EBP
00420c92  8b 6c 24 0c              MOV EBP,dword ptr [ESP + 0xc]
00420c96  56                       PUSH ESI
00420c97  57                       PUSH EDI
00420c98  8b f9                    MOV EDI,ECX
00420c9a  8b d8                    MOV EBX,EAX
00420c9c  e8 7f ba ff ff           CALL 0x0041c720
00420ca1  8b d0                    MOV EDX,EAX
00420ca3  8b c7                    MOV EAX,EDI
00420ca5  e8 56 df fe ff           CALL 0x0040ec00
00420caa  8b f0                    MOV ESI,EAX
00420cac  53                       PUSH EBX
00420cad  56                       PUSH ESI
00420cae  55                       PUSH EBP
00420caf  6a 5f                    PUSH 0x5f
00420cb1  8b c2                    MOV EAX,EDX
00420cb3  e8 18 41 ff ff           CALL 0x00414dd0
00420cb8  83 c4 10                 ADD ESP,0x10
00420cbb  8b cf                    MOV ECX,EDI
00420cbd  e8 6e e6 fe ff           CALL 0x0040f330
00420cc2  83 fb 01                 CMP EBX,0x1
00420cc5  b8 80 73 4b 00           MOV EAX,0x4b7380
00420cca  74 05                    JZ 0x00420cd1
00420ccc  b8 70 73 4b 00           MOV EAX,0x4b7370
00420cd1  56                       PUSH ESI
00420cd2  56                       PUSH ESI
00420cd3  55                       PUSH EBP
00420cd4  50                       PUSH EAX
00420cd5  8b 07                    MOV EAX,dword ptr [EDI]
00420cd7  8b 48 08                 MOV ECX,dword ptr [EAX + 0x8]
00420cda  c1 e3 04                 SHL EBX,0x4
00420cdd  8b 14 19                 MOV EDX,dword ptr [ECX + EBX*0x1]
00420ce0  52                       PUSH EDX
00420ce1  68 18 76 4b 00           PUSH 0x4b7618
00420ce6  8b df                    MOV EBX,EDI
00420ce8  e8 03 9f ff ff           CALL 0x0041abf0
00420ced  83 c4 18                 ADD ESP,0x18
00420cf0  8b d7                    MOV EDX,EDI
00420cf2  e8 29 df fe ff           CALL 0x0040ec20
00420cf7  5f                       POP EDI
00420cf8  5e                       POP ESI
00420cf9  5d                       POP EBP
00420cfa  5b                       POP EBX
00420cfb  c3                       RET
