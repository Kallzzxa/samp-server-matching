; FUN_00452e40 @ 0x00452e40, 275 bytes
00452e40  83 ec 50                 SUB ESP,0x50
00452e43  8b 44 24 54              MOV EAX,dword ptr [ESP + 0x54]
00452e47  8b 08                    MOV ECX,dword ptr [EAX]
00452e49  8b 50 04                 MOV EDX,dword ptr [EAX + 0x4]
00452e4c  89 4c 24 10              MOV dword ptr [ESP + 0x10],ECX
00452e50  8b 48 08                 MOV ECX,dword ptr [EAX + 0x8]
00452e53  53                       PUSH EBX
00452e54  89 54 24 18              MOV dword ptr [ESP + 0x18],EDX
00452e58  8b 50 0c                 MOV EDX,dword ptr [EAX + 0xc]
00452e5b  33 c0                    XOR EAX,EAX
00452e5d  56                       PUSH ESI
00452e5e  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
00452e62  89 4c 24 20              MOV dword ptr [ESP + 0x20],ECX
00452e66  8b 4c 24 60              MOV ECX,dword ptr [ESP + 0x60]
00452e6a  57                       PUSH EDI
00452e6b  89 54 24 28              MOV dword ptr [ESP + 0x28],EDX
00452e6f  89 44 24 30              MOV dword ptr [ESP + 0x30],EAX
00452e73  51                       PUSH ECX
00452e74  8d 54 24 20              LEA EDX,[ESP + 0x20]
00452e78  89 44 24 38              MOV dword ptr [ESP + 0x38],EAX
00452e7c  52                       PUSH EDX
00452e7d  89 44 24 40              MOV dword ptr [ESP + 0x40],EAX
00452e81  e8 6a e9 ff ff           CALL 0x004517f0
00452e86  8b 7c 24 74              MOV EDI,dword ptr [ESP + 0x74]
00452e8a  8b c7                    MOV EAX,EDI
00452e8c  8b 08                    MOV ECX,dword ptr [EAX]
00452e8e  8b 50 04                 MOV EDX,dword ptr [EAX + 0x4]
00452e91  89 4c 24 44              MOV dword ptr [ESP + 0x44],ECX
00452e95  8b 48 08                 MOV ECX,dword ptr [EAX + 0x8]
00452e98  89 54 24 48              MOV dword ptr [ESP + 0x48],EDX
00452e9c  8b 50 0c                 MOV EDX,dword ptr [EAX + 0xc]
00452e9f  33 c0                    XOR EAX,EAX
00452ea1  89 44 24 54              MOV dword ptr [ESP + 0x54],EAX
00452ea5  89 44 24 58              MOV dword ptr [ESP + 0x58],EAX
00452ea9  89 4c 24 4c              MOV dword ptr [ESP + 0x4c],ECX
00452ead  8d 4c 24 24              LEA ECX,[ESP + 0x24]
00452eb1  89 44 24 5c              MOV dword ptr [ESP + 0x5c],EAX
00452eb5  89 54 24 50              MOV dword ptr [ESP + 0x50],EDX
00452eb9  51                       PUSH ECX
00452eba  8d 54 24 48              LEA EDX,[ESP + 0x48]
00452ebe  89 44 24 64              MOV dword ptr [ESP + 0x64],EAX
00452ec2  52                       PUSH EDX
00452ec3  8b c1                    MOV EAX,ECX
00452ec5  50                       PUSH EAX
00452ec6  e8 f5 f9 ff ff           CALL 0x004528c0
00452ecb  8b 44 24 38              MOV EAX,dword ptr [ESP + 0x38]
00452ecf  8b 4c 24 30              MOV ECX,dword ptr [ESP + 0x30]
00452ed3  8b 54 24 34              MOV EDX,dword ptr [ESP + 0x34]
00452ed7  8b b4 24 84 00 00 00     MOV ESI,dword ptr [ESP + 0x84]
00452ede  89 4c 24 20              MOV dword ptr [ESP + 0x20],ECX
00452ee2  8b 4c 24 3c              MOV ECX,dword ptr [ESP + 0x3c]
00452ee6  89 54 24 24              MOV dword ptr [ESP + 0x24],EDX
00452eea  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
00452eee  8b 44 24 7c              MOV EAX,dword ptr [ESP + 0x7c]
00452ef2  89 4c 24 2c              MOV dword ptr [ESP + 0x2c],ECX
00452ef6  8b d0                    MOV EDX,EAX
00452ef8  8b 1a                    MOV EBX,dword ptr [EDX]
00452efa  8b ce                    MOV ECX,ESI
00452efc  89 19                    MOV dword ptr [ECX],EBX
00452efe  8b 5a 04                 MOV EBX,dword ptr [EDX + 0x4]
00452f01  89 59 04                 MOV dword ptr [ECX + 0x4],EBX
00452f04  8b 5a 08                 MOV EBX,dword ptr [EDX + 0x8]
00452f07  89 59 08                 MOV dword ptr [ECX + 0x8],EBX
00452f0a  8b 52 0c                 MOV EDX,dword ptr [EDX + 0xc]
00452f0d  89 51 0c                 MOV dword ptr [ECX + 0xc],EDX
00452f10  8d 4c 24 20              LEA ECX,[ESP + 0x20]
00452f14  51                       PUSH ECX
00452f15  50                       PUSH EAX
00452f16  e8 d5 e0 ff ff           CALL 0x00450ff0
00452f1b  83 c4 1c                 ADD ESP,0x1c
00452f1e  84 c0                    TEST AL,AL
00452f20  74 15                    JZ 0x00452f37
00452f22  8d 54 24 0c              LEA EDX,[ESP + 0xc]
00452f26  52                       PUSH EDX
00452f27  56                       PUSH ESI
00452f28  e8 93 e1 ff ff           CALL 0x004510c0
00452f2d  83 c4 08                 ADD ESP,0x8
00452f30  5f                       POP EDI
00452f31  5e                       POP ESI
00452f32  5b                       POP EBX
00452f33  83 c4 50                 ADD ESP,0x50
00452f36  c3                       RET
00452f37  8d 44 24 0c              LEA EAX,[ESP + 0xc]
00452f3b  50                       PUSH EAX
00452f3c  56                       PUSH ESI
00452f3d  e8 7e e1 ff ff           CALL 0x004510c0
00452f42  57                       PUSH EDI
00452f43  56                       PUSH ESI
00452f44  e8 d7 e1 ff ff           CALL 0x00451120
00452f49  83 c4 10                 ADD ESP,0x10
00452f4c  5f                       POP EDI
00452f4d  5e                       POP ESI
00452f4e  5b                       POP EBX
00452f4f  83 c4 50                 ADD ESP,0x50
00452f52  c3                       RET
