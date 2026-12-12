; FUN_00453e30 @ 0x00453e30, 127 bytes
00453e30  56                       PUSH ESI
00453e31  57                       PUSH EDI
00453e32  8b f1                    MOV ESI,ECX
00453e34  8b 4c 24 0c              MOV ECX,dword ptr [ESP + 0xc]
00453e38  8d 44 24 0c              LEA EAX,[ESP + 0xc]
00453e3c  50                       PUSH EAX
00453e3d  51                       PUSH ECX
00453e3e  8b ce                    MOV ECX,ESI
00453e40  e8 bb e4 ff ff           CALL 0x00452300
00453e45  8b f8                    MOV EDI,EAX
00453e47  8a 44 24 0c              MOV AL,byte ptr [ESP + 0xc]
00453e4b  84 c0                    TEST AL,AL
00453e4d  74 0a                    JZ 0x00453e59
00453e4f  b8 ff ff ff ff           MOV EAX,0xffffffff
00453e54  5f                       POP EDI
00453e55  5e                       POP ESI
00453e56  c2 08 00                 RET 0x8
00453e59  3b 7e 04                 CMP EDI,dword ptr [ESI + 0x4]
00453e5c  72 29                    JC 0x00453e87
00453e5e  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
00453e62  8b 0a                    MOV ECX,dword ptr [EDX]
00453e64  83 ec 0c                 SUB ESP,0xc
00453e67  8b c4                    MOV EAX,ESP
00453e69  89 08                    MOV dword ptr [EAX],ECX
00453e6b  8b 4a 04                 MOV ECX,dword ptr [EDX + 0x4]
00453e6e  8b 52 08                 MOV EDX,dword ptr [EDX + 0x8]
00453e71  89 48 04                 MOV dword ptr [EAX + 0x4],ECX
00453e74  8b ce                    MOV ECX,ESI
00453e76  89 50 08                 MOV dword ptr [EAX + 0x8],EDX
00453e79  e8 32 e5 ff ff           CALL 0x004523b0
00453e7e  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
00453e81  48                       DEC EAX
00453e82  5f                       POP EDI
00453e83  5e                       POP ESI
00453e84  c2 08 00                 RET 0x8
00453e87  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00453e8b  8b 10                    MOV EDX,dword ptr [EAX]
00453e8d  57                       PUSH EDI
00453e8e  83 ec 0c                 SUB ESP,0xc
00453e91  8b cc                    MOV ECX,ESP
00453e93  89 11                    MOV dword ptr [ECX],EDX
00453e95  8b 50 04                 MOV EDX,dword ptr [EAX + 0x4]
00453e98  8b 40 08                 MOV EAX,dword ptr [EAX + 0x8]
00453e9b  89 51 04                 MOV dword ptr [ECX + 0x4],EDX
00453e9e  89 41 08                 MOV dword ptr [ECX + 0x8],EAX
00453ea1  8b ce                    MOV ECX,ESI
00453ea3  e8 98 e5 ff ff           CALL 0x00452440
00453ea8  8b c7                    MOV EAX,EDI
00453eaa  5f                       POP EDI
00453eab  5e                       POP ESI
00453eac  c2 08 00                 RET 0x8
