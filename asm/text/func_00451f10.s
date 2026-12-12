; FUN_00451f10 @ 0x00451f10, 49 bytes
00451f10  53                       PUSH EBX
00451f11  56                       PUSH ESI
00451f12  8b 74 24 0c              MOV ESI,dword ptr [ESP + 0xc]
00451f16  57                       PUSH EDI
00451f17  8b f9                    MOV EDI,ECX
00451f19  8d 9f b8 03 00 00        LEA EBX,[EDI + 0x3b8]
00451f1f  56                       PUSH ESI
00451f20  8b cb                    MOV ECX,EBX
00451f22  e8 39 ea ff ff           CALL 0x00450960
00451f27  83 f8 ff                 CMP EAX,-0x1
00451f2a  75 0f                    JNZ 0x00451f3b
00451f2c  56                       PUSH ESI
00451f2d  8b cb                    MOV ECX,EBX
00451f2f  e8 bc 96 00 00           CALL 0x0045b5f0
00451f34  8b 06                    MOV EAX,dword ptr [ESI]
00451f36  57                       PUSH EDI
00451f37  8b ce                    MOV ECX,ESI
00451f39  ff 10                    CALL dword ptr [EAX]
00451f3b  5f                       POP EDI
00451f3c  5e                       POP ESI
00451f3d  5b                       POP EBX
00451f3e  c2 04 00                 RET 0x4
