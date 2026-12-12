; FUN_00467e90 @ 0x00467e90, 198 bytes
00467e90  81 ec 24 02 00 00        SUB ESP,0x224
00467e96  53                       PUSH EBX
00467e97  8b 9c 24 30 02 00 00     MOV EBX,dword ptr [ESP + 0x230]
00467e9e  85 db                    TEST EBX,EBX
00467ea0  0f 84 a8 00 00 00        JZ 0x00467f4e
00467ea6  57                       PUSH EDI
00467ea7  68 a4 b3 4b 00           PUSH 0x4bb3a4
00467eac  53                       PUSH EBX
00467ead  e8 5e 78 03 00           CALL 0x0049f710
00467eb2  83 c4 08                 ADD ESP,0x8
00467eb5  ff 15 bc 20 4b 00        CALL dword ptr [0x004b20bc]
00467ebb  50                       PUSH EAX
00467ebc  6a 08                    PUSH 0x8
00467ebe  e8 a1 72 03 00           CALL 0x0049f164
00467ec3  8b f8                    MOV EDI,EAX
00467ec5  83 ff ff                 CMP EDI,-0x1
00467ec8  0f 84 7f 00 00 00        JZ 0x00467f4d
00467ece  8d 44 24 08              LEA EAX,[ESP + 0x8]
00467ed2  50                       PUSH EAX
00467ed3  57                       PUSH EDI
00467ed4  c7 44 24 10 24 02 00 00  MOV dword ptr [ESP + 0x10],0x224
00467edc  e8 7d 72 03 00           CALL 0x0049f15e
00467ee1  85 c0                    TEST EAX,EAX
00467ee3  75 10                    JNZ 0x00467ef5
00467ee5  57                       PUSH EDI
00467ee6  ff 15 60 20 4b 00        CALL dword ptr [0x004b2060]
00467eec  5f                       POP EDI
00467eed  5b                       POP EBX
00467eee  81 c4 24 02 00 00        ADD ESP,0x224
00467ef4  c3                       RET
00467ef5  56                       PUSH ESI
00467ef6  8b b4 24 34 02 00 00     MOV ESI,dword ptr [ESP + 0x234]
00467efd  8d 49 00                 LEA ECX,[ECX]
00467f00  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
00467f04  3b f0                    CMP ESI,EAX
00467f06  72 0a                    JC 0x00467f12
00467f08  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
00467f0c  03 c8                    ADD ECX,EAX
00467f0e  3b f1                    CMP ESI,ECX
00467f10  76 20                    JBE 0x00467f32
00467f12  8d 54 24 0c              LEA EDX,[ESP + 0xc]
00467f16  52                       PUSH EDX
00467f17  57                       PUSH EDI
00467f18  e8 3b 72 03 00           CALL 0x0049f158
00467f1d  85 c0                    TEST EAX,EAX
00467f1f  75 df                    JNZ 0x00467f00
00467f21  57                       PUSH EDI
00467f22  ff 15 60 20 4b 00        CALL dword ptr [0x004b2060]
00467f28  5e                       POP ESI
00467f29  5f                       POP EDI
00467f2a  5b                       POP EBX
00467f2b  81 c4 24 02 00 00        ADD ESP,0x224
00467f31  c3                       RET
00467f32  8d 44 24 2c              LEA EAX,[ESP + 0x2c]
00467f36  50                       PUSH EAX
00467f37  68 9c b3 4b 00           PUSH 0x4bb39c
00467f3c  53                       PUSH EBX
00467f3d  e8 ce 77 03 00           CALL 0x0049f710
00467f42  83 c4 0c                 ADD ESP,0xc
00467f45  57                       PUSH EDI
00467f46  ff 15 60 20 4b 00        CALL dword ptr [0x004b2060]
00467f4c  5e                       POP ESI
00467f4d  5f                       POP EDI
00467f4e  5b                       POP EBX
00467f4f  81 c4 24 02 00 00        ADD ESP,0x224
00467f55  c3                       RET
