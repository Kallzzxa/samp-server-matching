; FUN_00426e90 @ 0x00426e90, 204 bytes
00426e90  56                       PUSH ESI
00426e91  8b f0                    MOV ESI,EAX
00426e93  57                       PUSH EDI
00426e94  8b ce                    MOV ECX,ESI
00426e96  e8 05 46 fe ff           CALL 0x0040b4a0
00426e9b  85 c0                    TEST EAX,EAX
00426e9d  74 2f                    JZ 0x00426ece
00426e9f  6a 02                    PUSH 0x2
00426ea1  83 ca ff                 OR EDX,0xffffffff
00426ea4  e8 e7 f4 ff ff           CALL 0x00426390
00426ea9  8b f8                    MOV EDI,EAX
00426eab  0f b6 46 13              MOVZX EAX,byte ptr [ESI + 0x13]
00426eaf  50                       PUSH EAX
00426eb0  8b c6                    MOV EAX,ESI
00426eb2  e8 19 cd fe ff           CALL 0x00413bd0
00426eb7  83 c4 08                 ADD ESP,0x8
00426eba  85 ff                    TEST EDI,EDI
00426ebc  75 02                    JNZ 0x00426ec0
00426ebe  8b f8                    MOV EDI,EAX
00426ec0  56                       PUSH ESI
00426ec1  8b c7                    MOV EAX,EDI
00426ec3  e8 e8 45 fe ff           CALL 0x0040b4b0
00426ec8  83 c4 04                 ADD ESP,0x4
00426ecb  5f                       POP EDI
00426ecc  5e                       POP ESI
00426ecd  c3                       RET
00426ece  8a 46 0f                 MOV AL,byte ptr [ESI + 0xf]
00426ed1  84 c0                    TEST AL,AL
00426ed3  74 75                    JZ 0x00426f4a
00426ed5  8b 4e 3c                 MOV ECX,dword ptr [ESI + 0x3c]
00426ed8  83 39 00                 CMP dword ptr [ECX],0x0
00426edb  74 6d                    JZ 0x00426f4a
00426edd  8b 46 24                 MOV EAX,dword ptr [ESI + 0x24]
00426ee0  85 c0                    TEST EAX,EAX
00426ee2  74 1d                    JZ 0x00426f01
00426ee4  83 f8 0d                 CMP EAX,0xd
00426ee7  74 18                    JZ 0x00426f01
00426ee9  80 7e 0e 04              CMP byte ptr [ESI + 0xe],0x4
00426eed  72 0c                    JC 0x00426efb
00426eef  6a 00                    PUSH 0x0
00426ef1  8b c6                    MOV EAX,ESI
00426ef3  e8 68 e6 ff ff           CALL 0x00425560
00426ef8  83 c4 04                 ADD ESP,0x4
00426efb  8b 46 24                 MOV EAX,dword ptr [ESI + 0x24]
00426efe  5f                       POP EDI
00426eff  5e                       POP ESI
00426f00  c3                       RET
00426f01  80 7e 0e 02              CMP byte ptr [ESI + 0xe],0x2
00426f05  6a 00                    PUSH 0x0
00426f07  8b c6                    MOV EAX,ESI
00426f09  75 1c                    JNZ 0x00426f27
00426f0b  e8 50 e6 ff ff           CALL 0x00425560
00426f10  0f b6 56 13              MOVZX EDX,byte ptr [ESI + 0x13]
00426f14  8b f8                    MOV EDI,EAX
00426f16  52                       PUSH EDX
00426f17  8b c6                    MOV EAX,ESI
00426f19  e8 b2 cc fe ff           CALL 0x00413bd0
00426f1e  83 c4 08                 ADD ESP,0x8
00426f21  85 ff                    TEST EDI,EDI
00426f23  75 0c                    JNZ 0x00426f31
00426f25  eb 08                    JMP 0x00426f2f
00426f27  e8 34 e6 ff ff           CALL 0x00425560
00426f2c  83 c4 04                 ADD ESP,0x4
00426f2f  8b f8                    MOV EDI,EAX
00426f31  8a 46 0d                 MOV AL,byte ptr [ESI + 0xd]
00426f34  84 c0                    TEST AL,AL
00426f36  75 04                    JNZ 0x00426f3c
00426f38  c6 46 16 00              MOV byte ptr [ESI + 0x16],0x0
00426f3c  56                       PUSH ESI
00426f3d  8b c7                    MOV EAX,EDI
00426f3f  e8 6c 45 fe ff           CALL 0x0040b4b0
00426f44  83 c4 04                 ADD ESP,0x4
00426f47  5f                       POP EDI
00426f48  5e                       POP ESI
00426f49  c3                       RET
00426f4a  0f b6 46 13              MOVZX EAX,byte ptr [ESI + 0x13]
00426f4e  50                       PUSH EAX
00426f4f  8b c6                    MOV EAX,ESI
00426f51  e8 7a cc fe ff           CALL 0x00413bd0
00426f56  83 c4 04                 ADD ESP,0x4
00426f59  5f                       POP EDI
00426f5a  5e                       POP ESI
00426f5b  c3                       RET
