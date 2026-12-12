; FUN_00454cd0 @ 0x00454cd0, 711 bytes
00454cd0  83 ec 60                 SUB ESP,0x60
00454cd3  33 c0                    XOR EAX,EAX
00454cd5  56                       PUSH ESI
00454cd6  8b 74 24 68              MOV ESI,dword ptr [ESP + 0x68]
00454cda  8d 4c 24 24              LEA ECX,[ESP + 0x24]
00454cde  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
00454ce2  51                       PUSH ECX
00454ce3  89 44 24 20              MOV dword ptr [ESP + 0x20],EAX
00454ce7  56                       PUSH ESI
00454ce8  c7 44 24 1c 01 00 00 00  MOV dword ptr [ESP + 0x1c],0x1
00454cf0  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
00454cf4  e8 e7 f7 ff ff           CALL 0x004544e0
00454cf9  8d 54 24 4c              LEA EDX,[ESP + 0x4c]
00454cfd  52                       PUSH EDX
00454cfe  8d 44 24 40              LEA EAX,[ESP + 0x40]
00454d02  50                       PUSH EAX
00454d03  8d 4c 24 34              LEA ECX,[ESP + 0x34]
00454d07  51                       PUSH ECX
00454d08  56                       PUSH ESI
00454d09  e8 92 df ff ff           CALL 0x00452ca0
00454d0e  83 c4 18                 ADD ESP,0x18
00454d11  33 c0                    XOR EAX,EAX
00454d13  8b 4c 84 44              MOV ECX,dword ptr [ESP + EAX*0x4 + 0x44]
00454d17  85 c9                    TEST ECX,ECX
00454d19  75 2a                    JNZ 0x00454d45
00454d1b  40                       INC EAX
00454d1c  83 f8 04                 CMP EAX,0x4
00454d1f  72 f2                    JC 0x00454d13
00454d21  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00454d25  8b 54 24 6c              MOV EDX,dword ptr [ESP + 0x6c]
00454d29  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
00454d2d  89 02                    MOV dword ptr [EDX],EAX
00454d2f  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
00454d33  89 4a 04                 MOV dword ptr [EDX + 0x4],ECX
00454d36  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
00454d3a  89 42 08                 MOV dword ptr [EDX + 0x8],EAX
00454d3d  89 4a 0c                 MOV dword ptr [EDX + 0xc],ECX
00454d40  5e                       POP ESI
00454d41  83 c4 60                 ADD ESP,0x60
00454d44  c3                       RET
00454d45  8b d6                    MOV EDX,ESI
00454d47  8b 02                    MOV EAX,dword ptr [EDX]
00454d49  8b 4a 04                 MOV ECX,dword ptr [EDX + 0x4]
00454d4c  89 44 24 04              MOV dword ptr [ESP + 0x4],EAX
00454d50  8b 42 08                 MOV EAX,dword ptr [EDX + 0x8]
00454d53  89 4c 24 08              MOV dword ptr [ESP + 0x8],ECX
00454d57  8b 4a 0c                 MOV ECX,dword ptr [EDX + 0xc]
00454d5a  8d 54 24 34              LEA EDX,[ESP + 0x34]
00454d5e  89 44 24 0c              MOV dword ptr [ESP + 0xc],EAX
00454d62  52                       PUSH EDX
00454d63  8d 44 24 08              LEA EAX,[ESP + 0x8]
00454d67  50                       PUSH EAX
00454d68  89 4c 24 18              MOV dword ptr [ESP + 0x18],ECX
00454d6c  e8 4f c3 ff ff           CALL 0x004510c0
00454d71  8d 4c 24 2c              LEA ECX,[ESP + 0x2c]
00454d75  51                       PUSH ECX
00454d76  8d 54 24 40              LEA EDX,[ESP + 0x40]
00454d7a  52                       PUSH EDX
00454d7b  8d 44 24 54              LEA EAX,[ESP + 0x54]
00454d7f  50                       PUSH EAX
00454d80  51                       PUSH ECX
00454d81  e8 1a df ff ff           CALL 0x00452ca0
00454d86  83 c4 18                 ADD ESP,0x18
00454d89  33 c0                    XOR EAX,EAX
00454d8b  eb 03                    JMP 0x00454d90
00454d8d  8d 49 00                 ; alignment pad
00454d90  8b 4c 84 24              MOV ECX,dword ptr [ESP + EAX*0x4 + 0x24]
00454d94  85 c9                    TEST ECX,ECX
00454d96  75 2a                    JNZ 0x00454dc2
00454d98  40                       INC EAX
00454d99  83 f8 04                 CMP EAX,0x4
00454d9c  72 f2                    JC 0x00454d90
00454d9e  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
00454da2  8b 54 24 6c              MOV EDX,dword ptr [ESP + 0x6c]
00454da6  8b 4c 24 08              MOV ECX,dword ptr [ESP + 0x8]
00454daa  89 02                    MOV dword ptr [EDX],EAX
00454dac  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
00454db0  89 4a 04                 MOV dword ptr [EDX + 0x4],ECX
00454db3  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
00454db7  89 42 08                 MOV dword ptr [EDX + 0x8],EAX
00454dba  89 4a 0c                 MOV dword ptr [EDX + 0xc],ECX
00454dbd  5e                       POP ESI
00454dbe  83 c4 60                 ADD ESP,0x60
00454dc1  c3                       RET
00454dc2  8d 54 24 54              LEA EDX,[ESP + 0x54]
00454dc6  52                       PUSH EDX
00454dc7  56                       PUSH ESI
00454dc8  8d 44 24 1c              LEA EAX,[ESP + 0x1c]
00454dcc  50                       PUSH EAX
00454dcd  8d 4c 24 10              LEA ECX,[ESP + 0x10]
00454dd1  51                       PUSH ECX
00454dd2  8d 54 24 44              LEA EDX,[ESP + 0x44]
00454dd6  52                       PUSH EDX
00454dd7  e8 64 e0 ff ff           CALL 0x00452e40
00454ddc  8d 44 24 58              LEA EAX,[ESP + 0x58]
00454de0  50                       PUSH EAX
00454de1  8d 4c 24 4c              LEA ECX,[ESP + 0x4c]
00454de5  51                       PUSH ECX
00454de6  8d 54 24 40              LEA EDX,[ESP + 0x40]
00454dea  52                       PUSH EDX
00454deb  50                       PUSH EAX
00454dec  e8 af de ff ff           CALL 0x00452ca0
00454df1  83 c4 24                 ADD ESP,0x24
00454df4  33 c0                    XOR EAX,EAX
00454df6  8b 4c 84 44              MOV ECX,dword ptr [ESP + EAX*0x4 + 0x44]
00454dfa  85 c9                    TEST ECX,ECX
00454dfc  75 2a                    JNZ 0x00454e28
00454dfe  40                       INC EAX
00454dff  83 f8 04                 CMP EAX,0x4
00454e02  72 f2                    JC 0x00454df6
00454e04  8b 44 24 54              MOV EAX,dword ptr [ESP + 0x54]
00454e08  8b 54 24 6c              MOV EDX,dword ptr [ESP + 0x6c]
00454e0c  8b 4c 24 58              MOV ECX,dword ptr [ESP + 0x58]
00454e10  89 02                    MOV dword ptr [EDX],EAX
00454e12  8b 44 24 5c              MOV EAX,dword ptr [ESP + 0x5c]
00454e16  89 4a 04                 MOV dword ptr [EDX + 0x4],ECX
00454e19  8b 4c 24 60              MOV ECX,dword ptr [ESP + 0x60]
00454e1d  89 42 08                 MOV dword ptr [EDX + 0x8],EAX
00454e20  89 4a 0c                 MOV dword ptr [EDX + 0xc],ECX
00454e23  5e                       POP ESI
00454e24  83 c4 60                 ADD ESP,0x60
00454e27  c3                       RET
00454e28  8d 4c 24 14              LEA ECX,[ESP + 0x14]
00454e2c  51                       PUSH ECX
00454e2d  56                       PUSH ESI
00454e2e  8d 54 24 0c              LEA EDX,[ESP + 0xc]
00454e32  52                       PUSH EDX
00454e33  8d 44 24 60              LEA EAX,[ESP + 0x60]
00454e37  50                       PUSH EAX
00454e38  8d 4c 24 44              LEA ECX,[ESP + 0x44]
00454e3c  51                       PUSH ECX
00454e3d  e8 fe df ff ff           CALL 0x00452e40
00454e42  8d 54 24 38              LEA EDX,[ESP + 0x38]
00454e46  52                       PUSH EDX
00454e47  8d 44 24 4c              LEA EAX,[ESP + 0x4c]
00454e4b  50                       PUSH EAX
00454e4c  8d 4c 24 60              LEA ECX,[ESP + 0x60]
00454e50  51                       PUSH ECX
00454e51  52                       PUSH EDX
00454e52  e8 49 de ff ff           CALL 0x00452ca0
00454e57  83 c4 24                 ADD ESP,0x24
00454e5a  33 c0                    XOR EAX,EAX
00454e5c  8d 64 24 00              LEA ESP,[ESP]
00454e60  8b 4c 84 24              MOV ECX,dword ptr [ESP + EAX*0x4 + 0x24]
00454e64  85 c9                    TEST ECX,ECX
00454e66  75 0b                    JNZ 0x00454e73
00454e68  40                       INC EAX
00454e69  83 f8 04                 CMP EAX,0x4
00454e6c  72 f2                    JC 0x00454e60
00454e6e  e9 ae fe ff ff           JMP 0x00454d21
00454e73  8d 44 24 04              LEA EAX,[ESP + 0x4]
00454e77  50                       PUSH EAX
00454e78  56                       PUSH ESI
00454e79  8d 4c 24 5c              LEA ECX,[ESP + 0x5c]
00454e7d  51                       PUSH ECX
00454e7e  8d 54 24 20              LEA EDX,[ESP + 0x20]
00454e82  52                       PUSH EDX
00454e83  8d 44 24 44              LEA EAX,[ESP + 0x44]
00454e87  50                       PUSH EAX
00454e88  e8 b3 df ff ff           CALL 0x00452e40
00454e8d  8d 4c 24 58              LEA ECX,[ESP + 0x58]
00454e91  51                       PUSH ECX
00454e92  8d 54 24 4c              LEA EDX,[ESP + 0x4c]
00454e96  52                       PUSH EDX
00454e97  8d 44 24 40              LEA EAX,[ESP + 0x40]
00454e9b  50                       PUSH EAX
00454e9c  51                       PUSH ECX
00454e9d  e8 fe dd ff ff           CALL 0x00452ca0
00454ea2  83 c4 24                 ADD ESP,0x24
00454ea5  33 c0                    XOR EAX,EAX
00454ea7  8b 4c 84 44              MOV ECX,dword ptr [ESP + EAX*0x4 + 0x44]
00454eab  85 c9                    TEST ECX,ECX
00454ead  75 0b                    JNZ 0x00454eba
00454eaf  40                       INC EAX
00454eb0  83 f8 04                 CMP EAX,0x4
00454eb3  72 f2                    JC 0x00454ea7
00454eb5  e9 e4 fe ff ff           JMP 0x00454d9e
00454eba  8d 54 24 54              LEA EDX,[ESP + 0x54]
00454ebe  52                       PUSH EDX
00454ebf  56                       PUSH ESI
00454ec0  8d 44 24 1c              LEA EAX,[ESP + 0x1c]
00454ec4  50                       PUSH EAX
00454ec5  8d 4c 24 10              LEA ECX,[ESP + 0x10]
00454ec9  51                       PUSH ECX
00454eca  8d 54 24 44              LEA EDX,[ESP + 0x44]
00454ece  52                       PUSH EDX
00454ecf  e8 6c df ff ff           CALL 0x00452e40
00454ed4  8d 44 24 38              LEA EAX,[ESP + 0x38]
00454ed8  50                       PUSH EAX
00454ed9  8d 4c 24 4c              LEA ECX,[ESP + 0x4c]
00454edd  51                       PUSH ECX
00454ede  8d 54 24 60              LEA EDX,[ESP + 0x60]
00454ee2  52                       PUSH EDX
00454ee3  50                       PUSH EAX
00454ee4  e8 b7 dd ff ff           CALL 0x00452ca0
00454ee9  83 c4 24                 ADD ESP,0x24
00454eec  33 c0                    XOR EAX,EAX
00454eee  8b ff                    MOV EDI,EDI
00454ef0  8b 4c 84 24              MOV ECX,dword ptr [ESP + EAX*0x4 + 0x24]
00454ef4  85 c9                    TEST ECX,ECX
00454ef6  75 0b                    JNZ 0x00454f03
00454ef8  40                       INC EAX
00454ef9  83 f8 04                 CMP EAX,0x4
00454efc  72 f2                    JC 0x00454ef0
00454efe  e9 01 ff ff ff           JMP 0x00454e04
00454f03  8d 4c 24 14              LEA ECX,[ESP + 0x14]
00454f07  51                       PUSH ECX
00454f08  56                       PUSH ESI
00454f09  8d 54 24 0c              LEA EDX,[ESP + 0xc]
00454f0d  52                       PUSH EDX
00454f0e  8d 44 24 60              LEA EAX,[ESP + 0x60]
00454f12  50                       PUSH EAX
00454f13  8d 4c 24 44              LEA ECX,[ESP + 0x44]
00454f17  51                       PUSH ECX
00454f18  e8 23 df ff ff           CALL 0x00452e40
00454f1d  8d 54 24 58              LEA EDX,[ESP + 0x58]
00454f21  52                       PUSH EDX
00454f22  8d 44 24 4c              LEA EAX,[ESP + 0x4c]
00454f26  50                       PUSH EAX
00454f27  8d 4c 24 40              LEA ECX,[ESP + 0x40]
00454f2b  51                       PUSH ECX
00454f2c  52                       PUSH EDX
00454f2d  e8 6e dd ff ff           CALL 0x00452ca0
00454f32  83 c4 24                 ADD ESP,0x24
00454f35  33 c0                    XOR EAX,EAX
00454f37  8b 4c 84 44              MOV ECX,dword ptr [ESP + EAX*0x4 + 0x44]
00454f3b  85 c9                    TEST ECX,ECX
00454f3d  75 0b                    JNZ 0x00454f4a
00454f3f  40                       INC EAX
00454f40  83 f8 04                 CMP EAX,0x4
00454f43  72 f2                    JC 0x00454f37
00454f45  e9 d7 fd ff ff           JMP 0x00454d21
00454f4a  8d 44 24 04              LEA EAX,[ESP + 0x4]
00454f4e  50                       PUSH EAX
00454f4f  56                       PUSH ESI
00454f50  8d 4c 24 5c              LEA ECX,[ESP + 0x5c]
00454f54  51                       PUSH ECX
00454f55  8d 54 24 20              LEA EDX,[ESP + 0x20]
00454f59  52                       PUSH EDX
00454f5a  8d 44 24 44              LEA EAX,[ESP + 0x44]
00454f5e  50                       PUSH EAX
00454f5f  e8 dc de ff ff           CALL 0x00452e40
00454f64  8d 4c 24 38              LEA ECX,[ESP + 0x38]
00454f68  51                       PUSH ECX
00454f69  8d 54 24 4c              LEA EDX,[ESP + 0x4c]
00454f6d  52                       PUSH EDX
00454f6e  8d 44 24 60              LEA EAX,[ESP + 0x60]
00454f72  50                       PUSH EAX
00454f73  51                       PUSH ECX
00454f74  e8 27 dd ff ff           CALL 0x00452ca0
00454f79  83 c4 24                 ADD ESP,0x24
00454f7c  33 c0                    XOR EAX,EAX
00454f7e  8b ff                    MOV EDI,EDI
00454f80  8b 4c 84 24              MOV ECX,dword ptr [ESP + EAX*0x4 + 0x24]
00454f84  85 c9                    TEST ECX,ECX
00454f86  0f 85 36 fe ff ff        JNZ 0x00454dc2
00454f8c  40                       INC EAX
00454f8d  83 f8 04                 CMP EAX,0x4
00454f90  72 ee                    JC 0x00454f80
00454f92  e9 07 fe ff ff           JMP 0x00454d9e
