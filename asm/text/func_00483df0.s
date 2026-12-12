; FUN_00483df0 @ 0x00483df0, 126 bytes
00483df0  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
00483df5  56                       PUSH ESI
00483df6  8b f1                    MOV ESI,ECX
00483df8  8b 48 28                 MOV ECX,dword ptr [EAX + 0x28]
00483dfb  8a 86 b5 30 00 00        MOV AL,byte ptr [ESI + 0x30b5]
00483e01  84 c0                    TEST AL,AL
00483e03  75 65                    JNZ 0x00483e6a
00483e05  85 c9                    TEST ECX,ECX
00483e07  74 61                    JZ 0x00483e6a
00483e09  83 be d9 2c 00 00 32     CMP dword ptr [ESI + 0x2cd9],0x32
00483e10  7f 58                    JG 0x00483e6a
00483e12  33 d2                    XOR EDX,EDX
00483e14  66 8b 96 53 2d 00 00     MOV DX,word ptr [ESI + 0x2d53]
00483e1b  53                       PUSH EBX
00483e1c  57                       PUSH EDI
00483e1d  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
00483e21  52                       PUSH EDX
00483e22  57                       PUSH EDI
00483e23  e8 78 08 fe ff           CALL 0x004646a0
00483e28  0f b7 ff                 MOVZX EDI,DI
00483e2b  fe 84 37 dd 28 00 00     INC byte ptr [EDI + ESI*0x1 + 0x28dd]
00483e32  ff 86 d9 2c 00 00        INC dword ptr [ESI + 0x2cd9]
00483e38  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
00483e3d  8b 48 04                 MOV ECX,dword ptr [EAX + 0x4]
00483e40  85 c9                    TEST ECX,ECX
00483e42  8b 18                    MOV EBX,dword ptr [EAX]
00483e44  74 0e                    JZ 0x00483e54
00483e46  0f b7 86 53 2d 00 00     MOVZX EAX,word ptr [ESI + 0x2d53]
00483e4d  50                       PUSH EAX
00483e4e  57                       PUSH EDI
00483e4f  e8 4c 83 fe ff           CALL 0x0046c1a0
00483e54  85 db                    TEST EBX,EBX
00483e56  74 10                    JZ 0x00483e68
00483e58  0f b7 8e 53 2d 00 00     MOVZX ECX,word ptr [ESI + 0x2d53]
00483e5f  51                       PUSH ECX
00483e60  57                       PUSH EDI
00483e61  8b cb                    MOV ECX,EBX
00483e63  e8 18 af fe ff           CALL 0x0046ed80
00483e68  5f                       POP EDI
00483e69  5b                       POP EBX
00483e6a  5e                       POP ESI
00483e6b  c2 04 00                 RET 0x4
