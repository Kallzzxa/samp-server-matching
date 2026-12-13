; FUN_00490ce0 @ 0x00490ce0, 976 bytes
00490ce0  55                       PUSH EBP
00490ce1  8b ec                    MOV EBP,ESP
00490ce3  83 e4 f8                 AND ESP,0xfffffff8
00490ce6  81 ec 0c 01 00 00        SUB ESP,0x10c
00490cec  8b 55 08                 MOV EDX,dword ptr [EBP + 0x8]
00490cef  85 d2                    TEST EDX,EDX
00490cf1  53                       PUSH EBX
00490cf2  56                       PUSH ESI
00490cf3  57                       PUSH EDI
00490cf4  89 4c 24 10              MOV dword ptr [ESP + 0x10],ECX
00490cf8  0f 84 a9 03 00 00        JZ 0x004910a7
00490cfe  33 c0                    XOR EAX,EAX
00490d00  b9 40 00 00 00           MOV ECX,0x40
00490d05  8d 7c 24 18              LEA EDI,[ESP + 0x18]
00490d09  68 ff 00 00 00           PUSH 0xff
00490d0e  f3 ab                    STOSD.REP ES:EDI
00490d10  52                       PUSH EDX
00490d11  8d 44 24 20              LEA EAX,[ESP + 0x20]
00490d15  50                       PUSH EAX
00490d16  e8 55 0c 01 00           CALL 0x004a1970
00490d1b  8d 4c 24 24              LEA ECX,[ESP + 0x24]
00490d1f  68 40 63 4b 00           PUSH 0x4b6340
00490d24  51                       PUSH ECX
00490d25  e8 1c 15 01 00           CALL 0x004a2246
00490d2a  83 c4 14                 ADD ESP,0x14
00490d2d  85 c0                    TEST EAX,EAX
00490d2f  0f 84 72 03 00 00        JZ 0x004910a7
00490d35  50                       PUSH EAX
00490d36  e8 c0 fd 01 00           CALL 0x004b0afb
00490d3b  83 c4 04                 ADD ESP,0x4
00490d3e  33 db                    XOR EBX,EBX
00490d40  89 44 24 0c              MOV dword ptr [ESP + 0xc],EAX
00490d44  bf 48 a8 4e 00           MOV EDI,0x4ea848
00490d49  33 f6                    XOR ESI,ESI
00490d4b  eb 03                    JMP 0x00490d50
00490d4d  8d 49 00                 ; alignment pad
00490d50  8b 54 24 0c              MOV EDX,dword ptr [ESP + 0xc]
00490d54  57                       PUSH EDI
00490d55  52                       PUSH EDX
00490d56  e8 a4 05 01 00           CALL 0x004a12ff
00490d5b  83 c4 08                 ADD ESP,0x8
00490d5e  85 c0                    TEST EAX,EAX
00490d60  74 5a                    JZ 0x00490dbc
00490d62  81 c6 07 01 00 00        ADD ESI,0x107
00490d68  43                       INC EBX
00490d69  81 c7 07 01 00 00        ADD EDI,0x107
00490d6f  81 fe 8c 14 00 00        CMP ESI,0x148c
00490d75  72 d9                    JC 0x00490d50
00490d77  8b 74 24 0c              MOV ESI,dword ptr [ESP + 0xc]
00490d7b  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
00490d7f  56                       PUSH ESI
00490d80  e8 1b fd ff ff           CALL 0x00490aa0
00490d85  8b f8                    MOV EDI,EAX
00490d87  85 ff                    TEST EDI,EDI
00490d89  89 7c 24 14              MOV dword ptr [ESP + 0x14],EDI
00490d8d  0f 84 db 02 00 00        JZ 0x0049106e
00490d93  8b 47 04                 MOV EAX,dword ptr [EDI + 0x4]
00490d96  8b c8                    MOV ECX,EAX
00490d98  80 e1 02                 AND CL,0x2
00490d9b  80 f9 02                 CMP CL,0x2
00490d9e  0f 94 c3                 SETZ BL
00490da1  a8 01                    TEST AL,0x1
00490da3  74 52                    JZ 0x00490df7
00490da5  56                       PUSH ESI
00490da6  68 e0 f4 4b 00           PUSH 0x4bf4e0
00490dab  e8 f0 11 00 00           CALL 0x00491fa0
00490db0  83 c4 08                 ADD ESP,0x8
00490db3  5f                       POP EDI
00490db4  5e                       POP ESI
00490db5  5b                       POP EBX
00490db6  8b e5                    MOV ESP,EBP
00490db8  5d                       POP EBP
00490db9  c2 04 00                 RET 0x4
00490dbc  69 db 07 01 00 00        IMUL EBX,EBX,0x107
00490dc2  f6 83 47 a9 4e 00 01     TEST byte ptr [EBX + 0x4ea947],0x1
00490dc9  74 1d                    JZ 0x00490de8
00490dcb  8d 83 48 a8 4e 00        LEA EAX,[EBX + 0x4ea848]
00490dd1  50                       PUSH EAX
00490dd2  68 a8 f4 4b 00           PUSH 0x4bf4a8
00490dd7  e8 c4 11 00 00           CALL 0x00491fa0
00490ddc  83 c4 08                 ADD ESP,0x8
00490ddf  5f                       POP EDI
00490de0  5e                       POP ESI
00490de1  5b                       POP EBX
00490de2  8b e5                    MOV ESP,EBP
00490de4  5d                       POP EBP
00490de5  c2 04 00                 RET 0x4
00490de8  ff 93 4b a9 4e 00        CALL dword ptr [EBX + 0x4ea94b]
00490dee  5f                       POP EDI
00490def  5e                       POP ESI
00490df0  5b                       POP EBX
00490df1  8b e5                    MOV ESP,EBP
00490df3  5d                       POP EBP
00490df4  c2 04 00                 RET 0x4
00490df7  68 40 63 4b 00           PUSH 0x4b6340
00490dfc  6a 00                    PUSH 0x0
00490dfe  e8 43 14 01 00           CALL 0x004a2246
00490e03  8b f0                    MOV ESI,EAX
00490e05  8b 07                    MOV EAX,dword ptr [EDI]
00490e07  83 c4 08                 ADD ESP,0x8
00490e0a  83 f8 03                 CMP EAX,0x3
00490e0d  0f 87 94 02 00 00        JA 0x004910a7
00490e13  ff 24 85 b0 10 49 00     JMP dword ptr [EAX*0x4 + 0x4910b0]
00490e1a  85 f6                    TEST ESI,ESI
00490e1c  74 28                    JZ 0x00490e46
00490e1e  84 db                    TEST BL,BL
00490e20  75 28                    JNZ 0x00490e4a
00490e22  56                       PUSH ESI
00490e23  e8 85 f4 00 00           CALL 0x004a02ad
00490e28  8b 57 08                 MOV EDX,dword ptr [EDI + 0x8]
00490e2b  d9 1a                    FSTP float ptr [EDX]
00490e2d  83 c4 04                 ADD ESP,0x4
00490e30  8b 7f 0c                 MOV EDI,dword ptr [EDI + 0xc]
00490e33  85 ff                    TEST EDI,EDI
00490e35  0f 84 6c 02 00 00        JZ 0x004910a7
00490e3b  ff d7                    CALL EDI
00490e3d  5f                       POP EDI
00490e3e  5e                       POP ESI
00490e3f  5b                       POP EBX
00490e40  8b e5                    MOV ESP,EBP
00490e42  5d                       POP EBP
00490e43  c2 04 00                 RET 0x4
00490e46  84 db                    TEST BL,BL
00490e48  74 07                    JZ 0x00490e51
00490e4a  b8 9c f4 4b 00           MOV EAX,0x4bf49c
00490e4f  eb 05                    JMP 0x00490e56
00490e51  b8 04 64 4b 00           MOV EAX,0x4b6404
00490e56  8b 4c 24 0c              MOV ECX,dword ptr [ESP + 0xc]
00490e5a  50                       PUSH EAX
00490e5b  8b 47 08                 MOV EAX,dword ptr [EDI + 0x8]
00490e5e  d9 00                    FLD float ptr [EAX]
00490e60  83 ec 08                 SUB ESP,0x8
00490e63  dd 1c 24                 FSTP double ptr [ESP]
00490e66  51                       PUSH ECX
00490e67  68 88 f4 4b 00           PUSH 0x4bf488
00490e6c  e8 2f 11 00 00           CALL 0x00491fa0
00490e71  83 c4 14                 ADD ESP,0x14
00490e74  5f                       POP EDI
00490e75  5e                       POP ESI
00490e76  5b                       POP EBX
00490e77  8b e5                    MOV ESP,EBP
00490e79  5d                       POP EBP
00490e7a  c2 04 00                 RET 0x4
00490e7d  85 f6                    TEST ESI,ESI
00490e7f  74 14                    JZ 0x00490e95
00490e81  84 db                    TEST BL,BL
00490e83  75 14                    JNZ 0x00490e99
00490e85  56                       PUSH ESI
00490e86  e8 65 e9 00 00           CALL 0x0049f7f0
00490e8b  8b 57 08                 MOV EDX,dword ptr [EDI + 0x8]
00490e8e  83 c4 04                 ADD ESP,0x4
00490e91  89 02                    MOV dword ptr [EDX],EAX
00490e93  eb 9b                    JMP 0x00490e30
00490e95  84 db                    TEST BL,BL
00490e97  74 07                    JZ 0x00490ea0
00490e99  b8 9c f4 4b 00           MOV EAX,0x4bf49c
00490e9e  eb 05                    JMP 0x00490ea5
00490ea0  b8 04 64 4b 00           MOV EAX,0x4b6404
00490ea5  8b 54 24 0c              MOV EDX,dword ptr [ESP + 0xc]
00490ea9  50                       PUSH EAX
00490eaa  8b 47 08                 MOV EAX,dword ptr [EDI + 0x8]
00490ead  8b 08                    MOV ECX,dword ptr [EAX]
00490eaf  51                       PUSH ECX
00490eb0  52                       PUSH EDX
00490eb1  68 74 f4 4b 00           PUSH 0x4bf474
00490eb6  e8 e5 10 00 00           CALL 0x00491fa0
00490ebb  83 c4 10                 ADD ESP,0x10
00490ebe  5f                       POP EDI
00490ebf  5e                       POP ESI
00490ec0  5b                       POP EBX
00490ec1  8b e5                    MOV ESP,EBP
00490ec3  5d                       POP EBP
00490ec4  c2 04 00                 RET 0x4
00490ec7  85 f6                    TEST ESI,ESI
00490ec9  74 1c                    JZ 0x00490ee7
00490ecb  84 db                    TEST BL,BL
00490ecd  75 1c                    JNZ 0x00490eeb
00490ecf  56                       PUSH ESI
00490ed0  e8 1b e9 00 00           CALL 0x0049f7f0
00490ed5  8b 4f 08                 MOV ECX,dword ptr [EDI + 0x8]
00490ed8  83 c4 04                 ADD ESP,0x4
00490edb  85 c0                    TEST EAX,EAX
00490edd  0f 9f c0                 SETG AL
00490ee0  88 01                    MOV byte ptr [ECX],AL
00490ee2  e9 49 ff ff ff           JMP 0x00490e30
00490ee7  84 db                    TEST BL,BL
00490ee9  74 07                    JZ 0x00490ef2
00490eeb  b8 9c f4 4b 00           MOV EAX,0x4bf49c
00490ef0  eb 05                    JMP 0x00490ef7
00490ef2  b8 04 64 4b 00           MOV EAX,0x4b6404
00490ef7  8b 57 08                 MOV EDX,dword ptr [EDI + 0x8]
00490efa  8b 4c 24 0c              MOV ECX,dword ptr [ESP + 0xc]
00490efe  50                       PUSH EAX
00490eff  0f b6 02                 MOVZX EAX,byte ptr [EDX]
00490f02  50                       PUSH EAX
00490f03  51                       PUSH ECX
00490f04  68 60 f4 4b 00           PUSH 0x4bf460
00490f09  e8 92 10 00 00           CALL 0x00491fa0
00490f0e  83 c4 10                 ADD ESP,0x10
00490f11  5f                       POP EDI
00490f12  5e                       POP ESI
00490f13  5b                       POP EBX
00490f14  8b e5                    MOV ESP,EBP
00490f16  5d                       POP EBP
00490f17  c2 04 00                 RET 0x4
00490f1a  85 f6                    TEST ESI,ESI
00490f1c  0f 84 1c 01 00 00        JZ 0x0049103e
00490f22  84 db                    TEST BL,BL
00490f24  0f 85 18 01 00 00        JNZ 0x00491042
00490f2a  8b 47 08                 MOV EAX,dword ptr [EDI + 0x8]
00490f2d  85 c0                    TEST EAX,EAX
00490f2f  74 09                    JZ 0x00490f3a
00490f31  50                       PUSH EAX
00490f32  e8 2f e7 00 00           CALL 0x0049f666
00490f37  83 c4 04                 ADD ESP,0x4
00490f3a  68 04 64 4b 00           PUSH 0x4b6404
00490f3f  6a 00                    PUSH 0x0
00490f41  e8 00 13 01 00           CALL 0x004a2246
00490f46  8b d8                    MOV EBX,EAX
00490f48  83 c4 08                 ADD ESP,0x8
00490f4b  85 db                    TEST EBX,EBX
00490f4d  8b c6                    MOV EAX,ESI
00490f4f  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
00490f53  8d 50 01                 LEA EDX,[EAX + 0x1]
00490f56  0f 84 94 00 00 00        JZ 0x00490ff0
00490f5c  8d 64 24 00              LEA ESP,[ESP]
00490f60  8a 08                    MOV CL,byte ptr [EAX]
00490f62  40                       INC EAX
00490f63  84 c9                    TEST CL,CL
00490f65  75 f9                    JNZ 0x00490f60
00490f67  2b c2                    SUB EAX,EDX
00490f69  8b d0                    MOV EDX,EAX
00490f6b  8b c3                    MOV EAX,EBX
00490f6d  8d 78 01                 LEA EDI,[EAX + 0x1]
00490f70  8a 08                    MOV CL,byte ptr [EAX]
00490f72  40                       INC EAX
00490f73  84 c9                    TEST CL,CL
00490f75  75 f9                    JNZ 0x00490f70
00490f77  2b c7                    SUB EAX,EDI
00490f79  8d 54 10 02              LEA EDX,[EAX + EDX*0x1 + 0x2]
00490f7d  52                       PUSH EDX
00490f7e  e8 d1 e6 00 00           CALL 0x0049f654
00490f83  8b d8                    MOV EBX,EAX
00490f85  8b d3                    MOV EDX,EBX
00490f87  83 c4 04                 ADD ESP,0x4
00490f8a  8b c6                    MOV EAX,ESI
00490f8c  2b d6                    SUB EDX,ESI
00490f8e  8b ff                    MOV EDI,EDI
00490f90  8a 08                    MOV CL,byte ptr [EAX]
00490f92  88 0c 02                 MOV byte ptr [EDX + EAX*0x1],CL
00490f95  40                       INC EAX
00490f96  84 c9                    TEST CL,CL
00490f98  75 f6                    JNZ 0x00490f90
00490f9a  8b fb                    MOV EDI,EBX
00490f9c  4f                       DEC EDI
00490f9d  8d 49 00                 LEA ECX,[ECX]
00490fa0  8a 47 01                 MOV AL,byte ptr [EDI + 0x1]
00490fa3  47                       INC EDI
00490fa4  84 c0                    TEST AL,AL
00490fa6  75 f8                    JNZ 0x00490fa0
00490fa8  66 a1 40 63 4b 00        MOV AX,[0x004b6340]
00490fae  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
00490fb2  56                       PUSH ESI
00490fb3  66 89 07                 MOV word ptr [EDI],AX
00490fb6  e8 a5 f2 ff ff           CALL 0x00490260
00490fbb  83 c4 04                 ADD ESP,0x4
00490fbe  8b c6                    MOV EAX,ESI
00490fc0  8a 08                    MOV CL,byte ptr [EAX]
00490fc2  40                       INC EAX
00490fc3  84 c9                    TEST CL,CL
00490fc5  75 f9                    JNZ 0x00490fc0
00490fc7  8b fb                    MOV EDI,EBX
00490fc9  2b c6                    SUB EAX,ESI
00490fcb  4f                       DEC EDI
00490fcc  8d 64 24 00              LEA ESP,[ESP]
00490fd0  8a 4f 01                 MOV CL,byte ptr [EDI + 0x1]
00490fd3  47                       INC EDI
00490fd4  84 c9                    TEST CL,CL
00490fd6  75 f8                    JNZ 0x00490fd0
00490fd8  8b c8                    MOV ECX,EAX
00490fda  c1 e9 02                 SHR ECX,0x2
00490fdd  f3 a5                    MOVSD.REP ES:EDI,ESI
00490fdf  8b c8                    MOV ECX,EAX
00490fe1  83 e1 03                 AND ECX,0x3
00490fe4  f3 a4                    MOVSB.REP ES:EDI,ESI
00490fe6  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
00490fea  eb 2e                    JMP 0x0049101a
00490fec  8d 64 24 00              ; alignment pad
00490ff0  8a 08                    MOV CL,byte ptr [EAX]
00490ff2  40                       INC EAX
00490ff3  84 c9                    TEST CL,CL
00490ff5  75 f9                    JNZ 0x00490ff0
00490ff7  2b c2                    SUB EAX,EDX
00490ff9  40                       INC EAX
00490ffa  50                       PUSH EAX
00490ffb  e8 54 e6 00 00           CALL 0x0049f654
00491000  8b d8                    MOV EBX,EAX
00491002  8b d3                    MOV EDX,EBX
00491004  83 c4 04                 ADD ESP,0x4
00491007  8b c6                    MOV EAX,ESI
00491009  2b d6                    SUB EDX,ESI
0049100b  eb 03                    JMP 0x00491010
0049100d  8d 49 00                 ; alignment pad
00491010  8a 08                    MOV CL,byte ptr [EAX]
00491012  88 0c 02                 MOV byte ptr [EDX + EAX*0x1],CL
00491015  40                       INC EAX
00491016  84 c9                    TEST CL,CL
00491018  75 f6                    JNZ 0x00491010
0049101a  8b c3                    MOV EAX,EBX
0049101c  8d 50 01                 LEA EDX,[EAX + 0x1]
0049101f  90                       NOP
00491020  8a 08                    MOV CL,byte ptr [EAX]
00491022  40                       INC EAX
00491023  84 c9                    TEST CL,CL
00491025  75 f9                    JNZ 0x00491020
00491027  2b c2                    SUB EAX,EDX
00491029  3d ff 03 00 00           CMP EAX,0x3ff
0049102e  76 06                    JBE 0x00491036
00491030  88 8b fe 03 00 00        MOV byte ptr [EBX + 0x3fe],CL
00491036  89 5f 08                 MOV dword ptr [EDI + 0x8],EBX
00491039  e9 f2 fd ff ff           JMP 0x00490e30
0049103e  84 db                    TEST BL,BL
00491040  74 07                    JZ 0x00491049
00491042  b8 9c f4 4b 00           MOV EAX,0x4bf49c
00491047  eb 05                    JMP 0x0049104e
00491049  b8 04 64 4b 00           MOV EAX,0x4b6404
0049104e  8b 4f 08                 MOV ECX,dword ptr [EDI + 0x8]
00491051  8b 54 24 0c              MOV EDX,dword ptr [ESP + 0xc]
00491055  50                       PUSH EAX
00491056  51                       PUSH ECX
00491057  52                       PUSH EDX
00491058  68 48 f4 4b 00           PUSH 0x4bf448
0049105d  e8 3e 0f 00 00           CALL 0x00491fa0
00491062  83 c4 10                 ADD ESP,0x10
00491065  5f                       POP EDI
00491066  5e                       POP ESI
00491067  5b                       POP EBX
00491068  8b e5                    MOV ESP,EBP
0049106a  5d                       POP EBP
0049106b  c2 04 00                 RET 0x4
0049106e  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
00491073  8b 7d 08                 MOV EDI,dword ptr [EBP + 0x8]
00491076  8b 48 04                 MOV ECX,dword ptr [EAX + 0x4]
00491079  57                       PUSH EDI
0049107a  e8 31 a8 fd ff           CALL 0x0046b8b0
0049107f  85 c0                    TEST EAX,EAX
00491081  75 24                    JNZ 0x004910a7
00491083  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
00491089  8b 09                    MOV ECX,dword ptr [ECX]
0049108b  85 c9                    TEST ECX,ECX
0049108d  74 18                    JZ 0x004910a7
0049108f  57                       PUSH EDI
00491090  e8 0b d5 fd ff           CALL 0x0046e5a0
00491095  85 c0                    TEST EAX,EAX
00491097  75 0e                    JNZ 0x004910a7
00491099  56                       PUSH ESI
0049109a  68 24 f4 4b 00           PUSH 0x4bf424
0049109f  e8 fc 0e 00 00           CALL 0x00491fa0
004910a4  83 c4 08                 ADD ESP,0x8
004910a7  5f                       POP EDI
004910a8  5e                       POP ESI
004910a9  5b                       POP EBX
004910aa  8b e5                    MOV ESP,EBP
004910ac  5d                       POP EBP
004910ad  c2 04 00                 RET 0x4
; COMDAT tail: 16 bytes (jump table, 4 entries) from original .text
; immediately after the inventory range; verified B19R11
; (next function starts 0x4910c0).
004910b0  1a 0e 49 00 7d 0e 49 00 c7 0e 49 00 1a 0f 49 00 
