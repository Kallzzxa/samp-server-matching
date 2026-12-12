; FUN_00496ce0 @ 0x00496ce0, 505 bytes
00496ce0  6a ff                    PUSH -0x1
00496ce2  68 ab 1b 4b 00           PUSH 0x4b1bab
00496ce7  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
00496ced  50                       PUSH EAX
00496cee  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
00496cf5  81 ec 1c 01 00 00        SUB ESP,0x11c
00496cfb  53                       PUSH EBX
00496cfc  8b d9                    MOV EBX,ECX
00496cfe  57                       PUSH EDI
00496cff  8d 4c 24 10              LEA ECX,[ESP + 0x10]
00496d03  e8 98 6b fb ff           CALL 0x0044d8a0
00496d08  8b 83 09 01 00 00        MOV EAX,dword ptr [EBX + 0x109]
00496d0e  33 ff                    XOR EDI,EDI
00496d10  3b c7                    CMP EAX,EDI
00496d12  89 bc 24 2c 01 00 00     MOV dword ptr [ESP + 0x12c],EDI
00496d19  0f 84 8d 01 00 00        JZ 0x00496eac
00496d1f  55                       PUSH EBP
00496d20  8b ac 24 38 01 00 00     MOV EBP,dword ptr [ESP + 0x138]
00496d27  56                       PUSH ESI
00496d28  3b f8                    CMP EDI,EAX
00496d2a  72 04                    JC 0x00496d30
00496d2c  33 f6                    XOR ESI,ESI
00496d2e  eb 09                    JMP 0x00496d39
00496d30  8b 83 05 01 00 00        MOV EAX,dword ptr [EBX + 0x105]
00496d36  8b 34 b8                 MOV ESI,dword ptr [EAX + EDI*0x4]
00496d39  6a 01                    PUSH 0x1
00496d3b  6a 20                    PUSH 0x20
00496d3d  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
00496d41  51                       PUSH ECX
00496d42  8d 4c 24 24              LEA ECX,[ESP + 0x24]
00496d46  89 7c 24 20              MOV dword ptr [ESP + 0x20],EDI
00496d4a  e8 f1 71 fb ff           CALL 0x0044df40
00496d4f  8b 93 09 01 00 00        MOV EDX,dword ptr [EBX + 0x109]
00496d55  6a 01                    PUSH 0x1
00496d57  6a 20                    PUSH 0x20
00496d59  8d 44 24 1c              LEA EAX,[ESP + 0x1c]
00496d5d  50                       PUSH EAX
00496d5e  8d 4c 24 24              LEA ECX,[ESP + 0x24]
00496d62  89 54 24 20              MOV dword ptr [ESP + 0x20],EDX
00496d66  e8 d5 71 fb ff           CALL 0x0044df40
00496d6b  8a 0e                    MOV CL,byte ptr [ESI]
00496d6d  6a 01                    PUSH 0x1
00496d6f  6a 08                    PUSH 0x8
00496d71  8d 54 24 18              LEA EDX,[ESP + 0x18]
00496d75  88 4c 24 18              MOV byte ptr [ESP + 0x18],CL
00496d79  52                       PUSH EDX
00496d7a  8d 4c 24 24              LEA ECX,[ESP + 0x24]
00496d7e  e8 bd 71 fb ff           CALL 0x0044df40
00496d83  8b 46 01                 MOV EAX,dword ptr [ESI + 0x1]
00496d86  6a 01                    PUSH 0x1
00496d88  6a 20                    PUSH 0x20
00496d8a  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
00496d8e  51                       PUSH ECX
00496d8f  8d 4c 24 24              LEA ECX,[ESP + 0x24]
00496d93  89 44 24 20              MOV dword ptr [ESP + 0x20],EAX
00496d97  e8 a4 71 fb ff           CALL 0x0044df40
00496d9c  8b 56 05                 MOV EDX,dword ptr [ESI + 0x5]
00496d9f  6a 01                    PUSH 0x1
00496da1  6a 20                    PUSH 0x20
00496da3  8d 44 24 1c              LEA EAX,[ESP + 0x1c]
00496da7  50                       PUSH EAX
00496da8  8d 4c 24 24              LEA ECX,[ESP + 0x24]
00496dac  89 54 24 20              MOV dword ptr [ESP + 0x20],EDX
00496db0  e8 8b 71 fb ff           CALL 0x0044df40
00496db5  8b 4e 09                 MOV ECX,dword ptr [ESI + 0x9]
00496db8  6a 01                    PUSH 0x1
00496dba  6a 20                    PUSH 0x20
00496dbc  8d 54 24 1c              LEA EDX,[ESP + 0x1c]
00496dc0  89 4c 24 1c              MOV dword ptr [ESP + 0x1c],ECX
00496dc4  52                       PUSH EDX
00496dc5  8d 4c 24 24              LEA ECX,[ESP + 0x24]
00496dc9  e8 72 71 fb ff           CALL 0x0044df40
00496dce  8b 86 17 02 00 00        MOV EAX,dword ptr [ESI + 0x217]
00496dd4  6a 01                    PUSH 0x1
00496dd6  6a 20                    PUSH 0x20
00496dd8  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
00496ddc  51                       PUSH ECX
00496ddd  8d 4c 24 24              LEA ECX,[ESP + 0x24]
00496de1  89 44 24 20              MOV dword ptr [ESP + 0x20],EAX
00496de5  e8 56 71 fb ff           CALL 0x0044df40
00496dea  8b 96 1b 02 00 00        MOV EDX,dword ptr [ESI + 0x21b]
00496df0  6a 01                    PUSH 0x1
00496df2  6a 20                    PUSH 0x20
00496df4  8d 44 24 1c              LEA EAX,[ESP + 0x1c]
00496df8  50                       PUSH EAX
00496df9  8d 4c 24 24              LEA ECX,[ESP + 0x24]
00496dfd  89 54 24 20              MOV dword ptr [ESP + 0x20],EDX
00496e01  e8 3a 71 fb ff           CALL 0x0044df40
00496e06  8b 8e 1f 02 00 00        MOV ECX,dword ptr [ESI + 0x21f]
00496e0c  6a 01                    PUSH 0x1
00496e0e  6a 20                    PUSH 0x20
00496e10  8d 54 24 1c              LEA EDX,[ESP + 0x1c]
00496e14  89 4c 24 1c              MOV dword ptr [ESP + 0x1c],ECX
00496e18  52                       PUSH EDX
00496e19  8d 4c 24 24              LEA ECX,[ESP + 0x24]
00496e1d  e8 1e 71 fb ff           CALL 0x0044df40
00496e22  8b 86 23 02 00 00        MOV EAX,dword ptr [ESI + 0x223]
00496e28  6a 01                    PUSH 0x1
00496e2a  6a 20                    PUSH 0x20
00496e2c  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
00496e30  51                       PUSH ECX
00496e31  8d 4c 24 24              LEA ECX,[ESP + 0x24]
00496e35  89 44 24 20              MOV dword ptr [ESP + 0x20],EAX
00496e39  e8 02 71 fb ff           CALL 0x0044df40
00496e3e  8a 96 27 02 00 00        MOV DL,byte ptr [ESI + 0x227]
00496e44  88 54 24 10              MOV byte ptr [ESP + 0x10],DL
00496e48  6a 01                    PUSH 0x1
00496e4a  6a 08                    PUSH 0x8
00496e4c  8d 44 24 18              LEA EAX,[ESP + 0x18]
00496e50  50                       PUSH EAX
00496e51  8d 4c 24 24              LEA ECX,[ESP + 0x24]
00496e55  e8 e6 70 fb ff           CALL 0x0044df40
00496e5a  8a 8e 28 02 00 00        MOV CL,byte ptr [ESI + 0x228]
00496e60  6a 01                    PUSH 0x1
00496e62  6a 08                    PUSH 0x8
00496e64  8d 54 24 18              LEA EDX,[ESP + 0x18]
00496e68  88 4c 24 18              MOV byte ptr [ESP + 0x18],CL
00496e6c  52                       PUSH EDX
00496e6d  8d 4c 24 24              LEA ECX,[ESP + 0x24]
00496e71  e8 ca 70 fb ff           CALL 0x0044df40
00496e76  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
00496e7c  85 c9                    TEST ECX,ECX
00496e7e  74 12                    JZ 0x00496e92
00496e80  6a 02                    PUSH 0x2
00496e82  55                       PUSH EBP
00496e83  8d 44 24 20              LEA EAX,[ESP + 0x20]
00496e87  50                       PUSH EAX
00496e88  68 6c 00 4c 00           PUSH 0x4c006c
00496e8d  e8 7e cd ff ff           CALL 0x00493c10
00496e92  8d 4c 24 18              LEA ECX,[ESP + 0x18]
00496e96  e8 35 6b fb ff           CALL 0x0044d9d0
00496e9b  8b 83 09 01 00 00        MOV EAX,dword ptr [EBX + 0x109]
00496ea1  47                       INC EDI
00496ea2  3b f8                    CMP EDI,EAX
00496ea4  0f 85 80 fe ff ff        JNZ 0x00496d2a
00496eaa  5e                       POP ESI
00496eab  5d                       POP EBP
00496eac  8d 4c 24 10              LEA ECX,[ESP + 0x10]
00496eb0  c7 84 24 2c 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x12c],0xffffffff
00496ebb  e8 f0 6a fb ff           CALL 0x0044d9b0
00496ec0  8b 8c 24 24 01 00 00     MOV ECX,dword ptr [ESP + 0x124]
00496ec7  5f                       POP EDI
00496ec8  5b                       POP EBX
00496ec9  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
00496ed0  81 c4 28 01 00 00        ADD ESP,0x128
00496ed6  c2 04 00                 RET 0x4
