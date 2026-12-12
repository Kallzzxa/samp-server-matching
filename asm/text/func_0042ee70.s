; FUN_0042ee70 @ 0x0042ee70, 150 bytes
0042ee70  53                       PUSH EBX
0042ee71  56                       PUSH ESI
0042ee72  8b f1                    MOV ESI,ECX
0042ee74  8b d8                    MOV EBX,EAX
0042ee76  8b 86 c4 00 00 00        MOV EAX,dword ptr [ESI + 0xc4]
0042ee7c  85 c0                    TEST EAX,EAX
0042ee7e  57                       PUSH EDI
0042ee7f  74 2d                    JZ 0x0042eeae
0042ee81  56                       PUSH ESI
0042ee82  e8 e9 3b fe ff           CALL 0x00412a70
0042ee87  8b f8                    MOV EDI,EAX
0042ee89  83 c4 04                 ADD ESP,0x4
0042ee8c  85 ff                    TEST EDI,EDI
0042ee8e  74 72                    JZ 0x0042ef02
0042ee90  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0042ee94  8b 8e cc 00 00 00        MOV ECX,dword ptr [ESI + 0xcc]
0042ee9a  57                       PUSH EDI
0042ee9b  50                       PUSH EAX
0042ee9c  56                       PUSH ESI
0042ee9d  51                       PUSH ECX
0042ee9e  ff 96 c4 00 00 00        CALL dword ptr [ESI + 0xc4]
0042eea4  57                       PUSH EDI
0042eea5  56                       PUSH ESI
0042eea6  e8 85 92 fd ff           CALL 0x00408130
0042eeab  83 c4 18                 ADD ESP,0x18
0042eeae  8b 86 c8 00 00 00        MOV EAX,dword ptr [ESI + 0xc8]
0042eeb4  85 c0                    TEST EAX,EAX
0042eeb6  74 4a                    JZ 0x0042ef02
0042eeb8  e8 a3 a8 fe ff           CALL 0x00419760
0042eebd  8b f8                    MOV EDI,EAX
0042eebf  6a 00                    PUSH 0x0
0042eec1  53                       PUSH EBX
0042eec2  b0 01                    MOV AL,0x1
0042eec4  83 c9 ff                 OR ECX,0xffffffff
0042eec7  8b d7                    MOV EDX,EDI
0042eec9  e8 12 f7 ff ff           CALL 0x0042e5e0
0042eece  83 c4 08                 ADD ESP,0x8
0042eed1  b3 02                    MOV BL,0x2
0042eed3  8b c7                    MOV EAX,EDI
0042eed5  e8 86 0f ff ff           CALL 0x0041fe60
0042eeda  85 c0                    TEST EAX,EAX
0042eedc  74 1d                    JZ 0x0042eefb
0042eede  8b 56 08                 MOV EDX,dword ptr [ESI + 0x8]
0042eee1  50                       PUSH EAX
0042eee2  8b 42 0c                 MOV EAX,dword ptr [EDX + 0xc]
0042eee5  0f b6 48 49              MOVZX ECX,byte ptr [EAX + 0x49]
0042eee9  8b 96 cc 00 00 00        MOV EDX,dword ptr [ESI + 0xcc]
0042eeef  51                       PUSH ECX
0042eef0  56                       PUSH ESI
0042eef1  52                       PUSH EDX
0042eef2  ff 96 c8 00 00 00        CALL dword ptr [ESI + 0xc8]
0042eef8  83 c4 10                 ADD ESP,0x10
0042eefb  8b f7                    MOV ESI,EDI
0042eefd  e8 2e e5 fd ff           CALL 0x0040d430
0042ef02  5f                       POP EDI
0042ef03  5e                       POP ESI
0042ef04  5b                       POP EBX
0042ef05  c3                       RET
