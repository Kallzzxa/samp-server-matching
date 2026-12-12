; FUN_00403e00 @ 0x00403e00, 333 bytes
00403e00  83 ec 7c                 SUB ESP,0x7c
00403e03  8b 84 24 88 00 00 00     MOV EAX,dword ptr [ESP + 0x88]
00403e0a  53                       PUSH EBX
00403e0b  56                       PUSH ESI
00403e0c  33 db                    XOR EBX,EBX
00403e0e  57                       PUSH EDI
00403e0f  33 ff                    XOR EDI,EDI
00403e11  3b c3                    CMP EAX,EBX
00403e13  89 7c 24 10              MOV dword ptr [ESP + 0x10],EDI
00403e17  89 5c 24 14              MOV dword ptr [ESP + 0x14],EBX
00403e1b  75 69                    JNZ 0x00403e86
00403e1d  8b 8c 24 90 00 00 00     MOV ECX,dword ptr [ESP + 0x90]
00403e24  8b 11                    MOV EDX,dword ptr [ECX]
00403e26  33 c0                    XOR EAX,EAX
00403e28  3b d3                    CMP EDX,EBX
00403e2a  74 51                    JZ 0x00403e7d
00403e2c  8b f1                    MOV ESI,ECX
00403e2e  8b ff                    MOV EDI,EDI
00403e30  8a 09                    MOV CL,byte ptr [ECX]
00403e32  88 4c 04 24              MOV byte ptr [ESP + EAX*0x1 + 0x24],CL
00403e36  40                       INC EAX
00403e37  83 f8 63                 CMP EAX,0x63
00403e3a  75 1b                    JNZ 0x00403e57
00403e3c  8d 54 24 24              LEA EDX,[ESP + 0x24]
00403e40  52                       PUSH EDX
00403e41  68 ac 23 4b 00           PUSH 0x4b23ac
00403e46  88 9c 24 8f 00 00 00     MOV byte ptr [ESP + 0x8f],BL
00403e4d  e8 9c b6 09 00           CALL 0x0049f4ee
00403e52  83 c4 08                 ADD ESP,0x8
00403e55  33 c0                    XOR EAX,EAX
00403e57  8b 56 04                 MOV EDX,dword ptr [ESI + 0x4]
00403e5a  83 c6 04                 ADD ESI,0x4
00403e5d  3b d3                    CMP EDX,EBX
00403e5f  8b ce                    MOV ECX,ESI
00403e61  75 cd                    JNZ 0x00403e30
00403e63  3b c3                    CMP EAX,EBX
00403e65  7e 16                    JLE 0x00403e7d
00403e67  88 5c 04 24              MOV byte ptr [ESP + EAX*0x1 + 0x24],BL
00403e6b  8d 44 24 24              LEA EAX,[ESP + 0x24]
00403e6f  50                       PUSH EAX
00403e70  68 ac 23 4b 00           PUSH 0x4b23ac
00403e75  e8 74 b6 09 00           CALL 0x0049f4ee
00403e7a  83 c4 08                 ADD ESP,0x8
00403e7d  8b c7                    MOV EAX,EDI
00403e7f  5f                       POP EDI
00403e80  5e                       POP ESI
00403e81  5b                       POP EBX
00403e82  83 c4 7c                 ADD ESP,0x7c
00403e85  c3                       RET
00403e86  8b 84 24 90 00 00 00     MOV EAX,dword ptr [ESP + 0x90]
00403e8d  39 18                    CMP dword ptr [EAX],EBX
00403e8f  74 ec                    JZ 0x00403e7d
00403e91  55                       PUSH EBP
00403e92  8b e8                    MOV EBP,EAX
00403e94  0f be 00                 MOVSX EAX,byte ptr [EAX]
00403e97  8d 4c 24 12              LEA ECX,[ESP + 0x12]
00403e9b  51                       PUSH ECX
00403e9c  50                       PUSH EAX
00403e9d  8d 74 24 2c              LEA ESI,[ESP + 0x2c]
00403ea1  8d 7c 24 28              LEA EDI,[ESP + 0x28]
00403ea5  8d 5c 24 1b              LEA EBX,[ESP + 0x1b]
00403ea9  8d 4c 24 20              LEA ECX,[ESP + 0x20]
00403ead  88 44 24 24              MOV byte ptr [ESP + 0x24],AL
00403eb1  e8 7a fe ff ff           CALL 0x00403d30
00403eb6  83 c4 08                 ADD ESP,0x8
00403eb9  83 f8 ff                 CMP EAX,-0x1
00403ebc  74 65                    JZ 0x00403f23
00403ebe  85 c0                    TEST EAX,EAX
00403ec0  74 40                    JZ 0x00403f02
00403ec2  83 f8 01                 CMP EAX,0x1
00403ec5  75 6a                    JNZ 0x00403f31
00403ec7  8b 54 24 20              MOV EDX,dword ptr [ESP + 0x20]
00403ecb  8b 84 24 90 00 00 00     MOV EAX,dword ptr [ESP + 0x90]
00403ed2  8b 8c 24 98 00 00 00     MOV ECX,dword ptr [ESP + 0x98]
00403ed9  8b 74 24 14              MOV ESI,dword ptr [ESP + 0x14]
00403edd  8a 5c 24 12              MOV BL,byte ptr [ESP + 0x12]
00403ee1  52                       PUSH EDX
00403ee2  50                       PUSH EAX
00403ee3  8b 04 b1                 MOV EAX,dword ptr [ECX + ESI*0x4]
00403ee6  8a 4c 24 24              MOV CL,byte ptr [ESP + 0x24]
00403eea  e8 b1 fb ff ff           CALL 0x00403aa0
00403eef  83 c4 08                 ADD ESP,0x8
00403ef2  03 f0                    ADD ESI,EAX
00403ef4  89 74 24 14              MOV dword ptr [ESP + 0x14],ESI
00403ef8  c7 44 24 18 00 00 00 00  MOV dword ptr [ESP + 0x18],0x0
00403f00  eb 2f                    JMP 0x00403f31
00403f02  8b 94 24 9c 00 00 00     MOV EDX,dword ptr [ESP + 0x9c]
00403f09  39 54 24 14              CMP dword ptr [ESP + 0x14],EDX
00403f0d  7c 22                    JL 0x00403f31
00403f0f  8b 84 24 90 00 00 00     MOV EAX,dword ptr [ESP + 0x90]
00403f16  6a 0a                    PUSH 0xa
00403f18  50                       PUSH EAX
00403f19  e8 d2 f1 ff ff           CALL 0x004030f0
00403f1e  83 c4 08                 ADD ESP,0x8
00403f21  eb 0e                    JMP 0x00403f31
00403f23  0f be 4c 24 1c           MOVSX ECX,byte ptr [ESP + 0x1c]
00403f28  51                       PUSH ECX
00403f29  e8 37 b6 09 00           CALL 0x0049f565
00403f2e  83 c4 04                 ADD ESP,0x4
00403f31  8b 4d 04                 MOV ECX,dword ptr [EBP + 0x4]
00403f34  83 c5 04                 ADD EBP,0x4
00403f37  85 c9                    TEST ECX,ECX
00403f39  8b c5                    MOV EAX,EBP
00403f3b  0f 85 53 ff ff ff        JNZ 0x00403e94
00403f41  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00403f45  5d                       POP EBP
00403f46  5f                       POP EDI
00403f47  5e                       POP ESI
00403f48  5b                       POP EBX
00403f49  83 c4 7c                 ADD ESP,0x7c
00403f4c  c3                       RET
