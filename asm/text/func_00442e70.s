; FUN_00442e70 @ 0x00442e70, 82 bytes
00442e70  53                       PUSH EBX
00442e71  55                       PUSH EBP
00442e72  8b 6c 24 0c              MOV EBP,dword ptr [ESP + 0xc]
00442e76  56                       PUSH ESI
00442e77  57                       PUSH EDI
00442e78  8b f8                    MOV EDI,EAX
00442e7a  8b 77 08                 MOV ESI,dword ptr [EDI + 0x8]
00442e7d  8b 5f 0c                 MOV EBX,dword ptr [EDI + 0xc]
00442e80  83 c7 08                 ADD EDI,0x8
00442e83  6a 00                    PUSH 0x0
00442e85  8b c5                    MOV EAX,EBP
00442e87  e8 a4 f8 ff ff           CALL 0x00442730
00442e8c  8b f0                    MOV ESI,EAX
00442e8e  8b 47 0c                 MOV EAX,dword ptr [EDI + 0xc]
00442e91  50                       PUSH EAX
00442e92  e8 09 7e fd ff           CALL 0x0041aca0
00442e97  83 c4 08                 ADD ESP,0x8
00442e9a  85 f6                    TEST ESI,ESI
00442e9c  89 77 0c                 MOV dword ptr [EDI + 0xc],ESI
00442e9f  74 04                    JZ 0x00442ea5
00442ea1  66 ff 46 20              INC word ptr [ESI + 0x20]
00442ea5  57                       PUSH EDI
00442ea6  8b c5                    MOV EAX,EBP
00442ea8  e8 b3 9c fd ff           CALL 0x0041cb60
00442ead  83 c4 04                 ADD ESP,0x4
00442eb0  85 c0                    TEST EAX,EAX
00442eb2  74 07                    JZ 0x00442ebb
00442eb4  5f                       POP EDI
00442eb5  5e                       POP ESI
00442eb6  5d                       POP EBP
00442eb7  33 c0                    XOR EAX,EAX
00442eb9  5b                       POP EBX
00442eba  c3                       RET
00442ebb  5f                       POP EDI
00442ebc  8b c6                    MOV EAX,ESI
00442ebe  5e                       POP ESI
00442ebf  5d                       POP EBP
00442ec0  5b                       POP EBX
00442ec1  c3                       RET
