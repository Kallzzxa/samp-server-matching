; FUN_00459de0 @ 0x00459de0, 245 bytes
00459de0  83 ec 20                 SUB ESP,0x20
00459de3  53                       PUSH EBX
00459de4  8b d9                    MOV EBX,ECX
00459de6  8a 43 04                 MOV AL,byte ptr [EBX + 0x4]
00459de9  84 c0                    TEST AL,AL
00459deb  0f 84 dd 00 00 00        JZ 0x00459ece
00459df1  57                       PUSH EDI
00459df2  e8 19 4b ff ff           CALL 0x0044e910
00459df7  50                       PUSH EAX
00459df8  e8 43 10 00 00           CALL 0x0045ae40
00459dfd  83 c4 04                 ADD ESP,0x4
00459e00  8b cb                    MOV ECX,EBX
00459e02  e8 d9 6a ff ff           CALL 0x004508e0
00459e07  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
00459e0b  85 c0                    TEST EAX,EAX
00459e0d  8b 54 24 38              MOV EDX,dword ptr [ESP + 0x38]
00459e11  b1 01                    MOV CL,0x1
00459e13  88 8b 95 0d 00 00        MOV byte ptr [EBX + 0xd95],CL
00459e19  75 31                    JNZ 0x00459e4c
00459e1b  85 d2                    TEST EDX,EDX
00459e1d  75 2d                    JNZ 0x00459e4c
00459e1f  8b 7c 24 2c              MOV EDI,dword ptr [ESP + 0x2c]
00459e23  85 ff                    TEST EDI,EDI
00459e25  75 2d                    JNZ 0x00459e54
00459e27  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
00459e2b  85 c0                    TEST EAX,EAX
00459e2d  0f 85 93 00 00 00        JNZ 0x00459ec6
00459e33  88 8b 94 0d 00 00        MOV byte ptr [EBX + 0xd94],CL
00459e39  8d 8b 3c 0c 00 00        LEA ECX,[EBX + 0xc3c]
00459e3f  e8 9c fc ff ff           CALL 0x00459ae0
00459e44  5f                       POP EDI
00459e45  5b                       POP EBX
00459e46  83 c4 20                 ADD ESP,0x20
00459e49  c2 10 00                 RET 0x10
00459e4c  8b 7c 24 2c              MOV EDI,dword ptr [ESP + 0x2c]
00459e50  85 ff                    TEST EDI,EDI
00459e52  74 1f                    JZ 0x00459e73
00459e54  56                       PUSH ESI
00459e55  8b 74 24 34              MOV ESI,dword ptr [ESP + 0x34]
00459e59  85 f6                    TEST ESI,ESI
00459e5b  74 15                    JZ 0x00459e72
00459e5d  8b 0f                    MOV ECX,dword ptr [EDI]
00459e5f  89 8b 70 0d 00 00        MOV dword ptr [EBX + 0xd70],ECX
00459e65  8d bb 74 0d 00 00        LEA EDI,[EBX + 0xd74]
00459e6b  b9 08 00 00 00           MOV ECX,0x8
00459e70  f3 a5                    MOVSD.REP ES:EDI,ESI
00459e72  5e                       POP ESI
00459e73  85 c0                    TEST EAX,EAX
00459e75  74 4f                    JZ 0x00459ec6
00459e77  85 d2                    TEST EDX,EDX
00459e79  74 4b                    JZ 0x00459ec6
00459e7b  8b 08                    MOV ECX,dword ptr [EAX]
00459e7d  89 4c 24 18              MOV dword ptr [ESP + 0x18],ECX
00459e81  8b 48 04                 MOV ECX,dword ptr [EAX + 0x4]
00459e84  89 4c 24 1c              MOV dword ptr [ESP + 0x1c],ECX
00459e88  8b 48 08                 MOV ECX,dword ptr [EAX + 0x8]
00459e8b  8b 40 0c                 MOV EAX,dword ptr [EAX + 0xc]
00459e8e  89 4c 24 20              MOV dword ptr [ESP + 0x20],ECX
00459e92  8b 0a                    MOV ECX,dword ptr [EDX]
00459e94  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
00459e98  8b 42 04                 MOV EAX,dword ptr [EDX + 0x4]
00459e9b  89 4c 24 08              MOV dword ptr [ESP + 0x8],ECX
00459e9f  8b 4a 08                 MOV ECX,dword ptr [EDX + 0x8]
00459ea2  8b 52 0c                 MOV EDX,dword ptr [EDX + 0xc]
00459ea5  89 44 24 0c              MOV dword ptr [ESP + 0xc],EAX
00459ea9  89 4c 24 10              MOV dword ptr [ESP + 0x10],ECX
00459ead  8d 44 24 08              LEA EAX,[ESP + 0x8]
00459eb1  50                       PUSH EAX
00459eb2  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
00459eb6  51                       PUSH ECX
00459eb7  8d 8b 3c 0c 00 00        LEA ECX,[EBX + 0xc3c]
00459ebd  89 54 24 1c              MOV dword ptr [ESP + 0x1c],EDX
00459ec1  e8 9a e1 ff ff           CALL 0x00458060
00459ec6  c6 83 94 0d 00 00 00     MOV byte ptr [EBX + 0xd94],0x0
00459ecd  5f                       POP EDI
00459ece  5b                       POP EBX
00459ecf  83 c4 20                 ADD ESP,0x20
00459ed2  c2 10 00                 RET 0x10
