; FUN_00409ad0 @ 0x00409ad0, 222 bytes
00409ad0  83 ec 08                 SUB ESP,0x8
00409ad3  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00409ad7  56                       PUSH ESI
00409ad8  33 f6                    XOR ESI,ESI
00409ada  57                       PUSH EDI
00409adb  89 74 24 08              MOV dword ptr [ESP + 0x8],ESI
00409adf  89 74 24 0c              MOV dword ptr [ESP + 0xc],ESI
00409ae3  e8 c8 ff ff ff           CALL 0x00409ab0
00409ae8  8b f8                    MOV EDI,EAX
00409aea  3b fe                    CMP EDI,ESI
00409aec  75 0b                    JNZ 0x00409af9
00409aee  5f                       POP EDI
00409aef  b8 07 00 00 00           MOV EAX,0x7
00409af4  5e                       POP ESI
00409af5  83 c4 08                 ADD ESP,0x8
00409af8  c3                       RET
00409af9  53                       PUSH EBX
00409afa  55                       PUSH EBP
00409afb  e8 c0 f6 ff ff           CALL 0x004091c0
00409b00  85 c0                    TEST EAX,EAX
00409b02  74 40                    JZ 0x00409b44
00409b04  8b 1d 9c 20 4b 00        MOV EBX,dword ptr [0x004b209c]
00409b0a  8b 2d 98 20 4b 00        MOV EBP,dword ptr [0x004b2098]
00409b10  57                       PUSH EDI
00409b11  ff d3                    CALL EBX
00409b13  57                       PUSH EDI
00409b14  ff d5                    CALL EBP
00409b16  8b f0                    MOV ESI,EAX
00409b18  83 fe ff                 CMP ESI,-0x1
00409b1b  75 0f                    JNZ 0x00409b2c
00409b1d  ff 15 68 20 4b 00        CALL dword ptr [0x004b2068]
00409b23  83 f8 05                 CMP EAX,0x5
00409b26  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
00409b2a  75 58                    JNZ 0x00409b84
00409b2c  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00409b30  40                       INC EAX
00409b31  83 f8 05                 CMP EAX,0x5
00409b34  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
00409b38  7d 4a                    JGE 0x00409b84
00409b3a  6a 64                    PUSH 0x64
00409b3c  ff 15 38 20 4b 00        CALL dword ptr [0x004b2038]
00409b42  eb cc                    JMP 0x00409b10
00409b44  8b 1d 94 20 4b 00        MOV EBX,dword ptr [0x004b2094]
00409b4a  8b 2d 90 20 4b 00        MOV EBP,dword ptr [0x004b2090]
00409b50  57                       PUSH EDI
00409b51  ff d3                    CALL EBX
00409b53  57                       PUSH EDI
00409b54  ff d5                    CALL EBP
00409b56  8b f0                    MOV ESI,EAX
00409b58  83 fe ff                 CMP ESI,-0x1
00409b5b  75 0f                    JNZ 0x00409b6c
00409b5d  ff 15 68 20 4b 00        CALL dword ptr [0x004b2068]
00409b63  83 f8 05                 CMP EAX,0x5
00409b66  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
00409b6a  75 18                    JNZ 0x00409b84
00409b6c  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00409b70  40                       INC EAX
00409b71  83 f8 05                 CMP EAX,0x5
00409b74  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
00409b78  7d 0a                    JGE 0x00409b84
00409b7a  6a 64                    PUSH 0x64
00409b7c  ff 15 38 20 4b 00        CALL dword ptr [0x004b2038]
00409b82  eb cc                    JMP 0x00409b50
00409b84  57                       PUSH EDI
00409b85  e8 dc 5a 09 00           CALL 0x0049f666
00409b8a  83 c4 04                 ADD ESP,0x4
00409b8d  83 fe ff                 CMP ESI,-0x1
00409b90  5d                       POP EBP
00409b91  5b                       POP EBX
00409b92  75 0f                    JNZ 0x00409ba3
00409b94  83 7c 24 0c 02           CMP dword ptr [ESP + 0xc],0x2
00409b99  75 08                    JNZ 0x00409ba3
00409b9b  5f                       POP EDI
00409b9c  33 c0                    XOR EAX,EAX
00409b9e  5e                       POP ESI
00409b9f  83 c4 08                 ADD ESP,0x8
00409ba2  c3                       RET
00409ba3  5f                       POP EDI
00409ba4  b8 0a 0a 00 00           MOV EAX,0xa0a
00409ba9  5e                       POP ESI
00409baa  83 c4 08                 ADD ESP,0x8
00409bad  c3                       RET
