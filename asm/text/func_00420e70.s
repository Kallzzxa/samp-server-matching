; FUN_00420e70 @ 0x00420e70, 102 bytes
00420e70  55                       PUSH EBP
00420e71  8b 6c 24 08              MOV EBP,dword ptr [ESP + 0x8]
00420e75  56                       PUSH ESI
00420e76  57                       PUSH EDI
00420e77  8b f9                    MOV EDI,ECX
00420e79  8b 17                    MOV EDX,dword ptr [EDI]
00420e7b  e8 b0 55 ff ff           CALL 0x00416430
00420e80  8b f0                    MOV ESI,EAX
00420e82  85 f6                    TEST ESI,ESI
00420e84  74 4c                    JZ 0x00420ed2
00420e86  53                       PUSH EBX
00420e87  e8 94 b8 ff ff           CALL 0x0041c720
00420e8c  8b d8                    MOV EBX,EAX
00420e8e  85 db                    TEST EBX,EBX
00420e90  74 33                    JZ 0x00420ec5
00420e92  8b 04 ad 38 31 4b 00     MOV EAX,dword ptr [EBP*0x4 + 0x4b3138]
00420e99  6a 00                    PUSH 0x0
00420e9b  56                       PUSH ESI
00420e9c  50                       PUSH EAX
00420e9d  6a 20                    PUSH 0x20
00420e9f  8b c7                    MOV EAX,EDI
00420ea1  e8 ba 9c ff ff           CALL 0x0041ab60
00420ea6  83 c4 10                 ADD ESP,0x10
00420ea9  85 c0                    TEST EAX,EAX
00420eab  75 18                    JNZ 0x00420ec5
00420ead  6a ff                    PUSH -0x1
00420eaf  56                       PUSH ESI
00420eb0  6a 20                    PUSH 0x20
00420eb2  33 c9                    XOR ECX,ECX
00420eb4  8b d5                    MOV EDX,EBP
00420eb6  8b fb                    MOV EDI,EBX
00420eb8  e8 03 89 ff ff           CALL 0x004197c0
00420ebd  83 c4 0c                 ADD ESP,0xc
00420ec0  5b                       POP EBX
00420ec1  5f                       POP EDI
00420ec2  5e                       POP ESI
00420ec3  5d                       POP EBP
00420ec4  c3                       RET
00420ec5  8b 0f                    MOV ECX,dword ptr [EDI]
00420ec7  56                       PUSH ESI
00420ec8  51                       PUSH ECX
00420ec9  e8 62 72 fe ff           CALL 0x00408130
00420ece  83 c4 08                 ADD ESP,0x8
00420ed1  5b                       POP EBX
00420ed2  5f                       POP EDI
00420ed3  5e                       POP ESI
00420ed4  5d                       POP EBP
00420ed5  c3                       RET
