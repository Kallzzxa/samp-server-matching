; FUN_00409d30 @ 0x00409d30, 153 bytes
00409d30  83 ec 10                 SUB ESP,0x10
00409d33  53                       PUSH EBX
00409d34  8b 5c 24 20              MOV EBX,dword ptr [ESP + 0x20]
00409d38  56                       PUSH ESI
00409d39  57                       PUSH EDI
00409d3a  8b 7c 24 24              MOV EDI,dword ptr [ESP + 0x24]
00409d3e  33 f6                    XOR ESI,ESI
00409d40  83 ff 10                 CMP EDI,0x10
00409d43  72 2d                    JC 0x00409d72
00409d45  8d 44 24 0c              LEA EAX,[ESP + 0xc]
00409d49  50                       PUSH EAX
00409d4a  ff 15 c0 20 4b 00        CALL dword ptr [0x004b20c0]
00409d50  8b 54 24 0c              MOV EDX,dword ptr [ESP + 0xc]
00409d54  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00409d58  8b cb                    MOV ECX,EBX
00409d5a  89 11                    MOV dword ptr [ECX],EDX
00409d5c  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
00409d60  89 41 04                 MOV dword ptr [ECX + 0x4],EAX
00409d63  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
00409d67  89 51 08                 MOV dword ptr [ECX + 0x8],EDX
00409d6a  89 41 0c                 MOV dword ptr [ECX + 0xc],EAX
00409d6d  be 10 00 00 00           MOV ESI,0x10
00409d72  8b cf                    MOV ECX,EDI
00409d74  2b ce                    SUB ECX,ESI
00409d76  83 f9 04                 CMP ECX,0x4
00409d79  72 0c                    JC 0x00409d87
00409d7b  ff 15 bc 20 4b 00        CALL dword ptr [0x004b20bc]
00409d81  89 04 1e                 MOV dword ptr [ESI + EBX*0x1],EAX
00409d84  83 c6 04                 ADD ESI,0x4
00409d87  8b d7                    MOV EDX,EDI
00409d89  2b d6                    SUB EDX,ESI
00409d8b  83 fa 04                 CMP EDX,0x4
00409d8e  72 0c                    JC 0x00409d9c
00409d90  ff 15 b8 20 4b 00        CALL dword ptr [0x004b20b8]
00409d96  89 04 1e                 MOV dword ptr [ESI + EBX*0x1],EAX
00409d99  83 c6 04                 ADD ESI,0x4
00409d9c  2b fe                    SUB EDI,ESI
00409d9e  83 ff 08                 CMP EDI,0x8
00409da1  72 1d                    JC 0x00409dc0
00409da3  8d 44 24 0c              LEA EAX,[ESP + 0xc]
00409da7  50                       PUSH EAX
00409da8  ff 15 b4 20 4b 00        CALL dword ptr [0x004b20b4]
00409dae  8b 4c 24 0c              MOV ECX,dword ptr [ESP + 0xc]
00409db2  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
00409db6  89 0c 1e                 MOV dword ptr [ESI + EBX*0x1],ECX
00409db9  89 54 1e 04              MOV dword ptr [ESI + EBX*0x1 + 0x4],EDX
00409dbd  83 c6 08                 ADD ESI,0x8
00409dc0  5f                       POP EDI
00409dc1  8b c6                    MOV EAX,ESI
00409dc3  5e                       POP ESI
00409dc4  5b                       POP EBX
00409dc5  83 c4 10                 ADD ESP,0x10
00409dc8  c3                       RET
