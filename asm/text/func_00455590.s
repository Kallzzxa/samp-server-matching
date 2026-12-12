; FUN_00455590 @ 0x00455590, 80 bytes
00455590  56                       PUSH ESI
00455591  8b f1                    MOV ESI,ECX
00455593  8d 86 34 02 00 00        LEA EAX,[ESI + 0x234]
00455599  50                       PUSH EAX
0045559a  8d 4c 24 0c              LEA ECX,[ESP + 0xc]
0045559e  e8 1d 99 ff ff           CALL 0x0044eec0
004555a3  84 c0                    TEST AL,AL
004555a5  74 07                    JZ 0x004555ae
004555a7  8d 46 0c                 LEA EAX,[ESI + 0xc]
004555aa  5e                       POP ESI
004555ab  c2 08 00                 RET 0x8
004555ae  8b 54 24 08              MOV EDX,dword ptr [ESP + 0x8]
004555b2  66 8b 44 24 0c           MOV AX,word ptr [ESP + 0xc]
004555b7  6a 00                    PUSH 0x0
004555b9  6a 00                    PUSH 0x0
004555bb  83 ec 08                 SUB ESP,0x8
004555be  8b cc                    MOV ECX,ESP
004555c0  89 11                    MOV dword ptr [ECX],EDX
004555c2  66 89 41 04              MOV word ptr [ECX + 0x4],AX
004555c6  8b ce                    MOV ECX,ESI
004555c8  e8 83 e3 ff ff           CALL 0x00453950
004555cd  85 c0                    TEST EAX,EAX
004555cf  74 09                    JZ 0x004555da
004555d1  05 84 07 00 00           ADD EAX,0x784
004555d6  5e                       POP ESI
004555d7  c2 08 00                 RET 0x8
004555da  33 c0                    XOR EAX,EAX
004555dc  5e                       POP ESI
004555dd  c2 08 00                 RET 0x8
