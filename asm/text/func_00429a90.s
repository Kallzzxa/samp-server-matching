; FUN_00429a90 @ 0x00429a90, 135 bytes
00429a90  83 ec 08                 SUB ESP,0x8
00429a93  55                       PUSH EBP
00429a94  8b 6c 24 10              MOV EBP,dword ptr [ESP + 0x10]
00429a98  56                       PUSH ESI
00429a99  57                       PUSH EDI
00429a9a  8b f8                    MOV EDI,EAX
00429a9c  8b f1                    MOV ESI,ECX
00429a9e  8d 44 24 10              LEA EAX,[ESP + 0x10]
00429aa2  50                       PUSH EAX
00429aa3  8d 4c 24 13              LEA ECX,[ESP + 0x13]
00429aa7  51                       PUSH ECX
00429aa8  8b 0e                    MOV ECX,dword ptr [ESI]
00429aaa  8b c5                    MOV EAX,EBP
00429aac  e8 7f da ff ff           CALL 0x00427530
00429ab1  83 c4 08                 ADD ESP,0x8
00429ab4  85 c0                    TEST EAX,EAX
00429ab6  74 2c                    JZ 0x00429ae4
00429ab8  83 f8 07                 CMP EAX,0x7
00429abb  74 07                    JZ 0x00429ac4
00429abd  3d 0a 0c 00 00           CMP EAX,0xc0a
00429ac2  75 07                    JNZ 0x00429acb
00429ac4  c7 46 18 01 00 00 00     MOV dword ptr [ESI + 0x18],0x1
00429acb  8b 7c 24 1c              MOV EDI,dword ptr [ESP + 0x1c]
00429acf  55                       PUSH EBP
00429ad0  68 f4 79 4b 00           PUSH 0x4b79f4
00429ad5  e8 06 fb fe ff           CALL 0x004195e0
00429ada  83 c4 08                 ADD ESP,0x8
00429add  5f                       POP EDI
00429ade  5e                       POP ESI
00429adf  5d                       POP EBP
00429ae0  83 c4 08                 ADD ESP,0x8
00429ae3  c3                       RET
00429ae4  8a 44 24 0f              MOV AL,byte ptr [ESP + 0xf]
00429ae8  3a c3                    CMP AL,BL
00429aea  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
00429aee  75 04                    JNZ 0x00429af4
00429af0  3b cf                    CMP ECX,EDI
00429af2  74 1c                    JZ 0x00429b10
00429af4  51                       PUSH ECX
00429af5  0f b6 d0                 MOVZX EDX,AL
00429af8  52                       PUSH EDX
00429af9  57                       PUSH EDI
00429afa  8b 7c 24 28              MOV EDI,dword ptr [ESP + 0x28]
00429afe  0f b6 c3                 MOVZX EAX,BL
00429b01  50                       PUSH EAX
00429b02  55                       PUSH EBP
00429b03  68 bc 79 4b 00           PUSH 0x4b79bc
00429b08  e8 d3 fa fe ff           CALL 0x004195e0
00429b0d  83 c4 18                 ADD ESP,0x18
00429b10  5f                       POP EDI
00429b11  5e                       POP ESI
00429b12  5d                       POP EBP
00429b13  83 c4 08                 ADD ESP,0x8
00429b16  c3                       RET
