; FUN_00468ee0 @ 0x00468ee0, 90 bytes
00468ee0  8b 4c 24 04              MOV ECX,dword ptr [ESP + 0x4]
00468ee4  8a 01                    MOV AL,byte ptr [ECX]
00468ee6  84 c0                    TEST AL,AL
00468ee8  74 4a                    JZ 0x00468f34
00468eea  8d 9b 00 00 00 00        LEA EBX,[EBX]
00468ef0  3c 30                    CMP AL,0x30
00468ef2  7c 04                    JL 0x00468ef8
00468ef4  3c 39                    CMP AL,0x39
00468ef6  7e 34                    JLE 0x00468f2c
00468ef8  3c 41                    CMP AL,0x41
00468efa  7c 04                    JL 0x00468f00
00468efc  3c 5a                    CMP AL,0x5a
00468efe  7e 2c                    JLE 0x00468f2c
00468f00  3c 61                    CMP AL,0x61
00468f02  7c 04                    JL 0x00468f08
00468f04  3c 7a                    CMP AL,0x7a
00468f06  7e 24                    JLE 0x00468f2c
00468f08  3c 5d                    CMP AL,0x5d
00468f0a  74 20                    JZ 0x00468f2c
00468f0c  3c 5b                    CMP AL,0x5b
00468f0e  74 1c                    JZ 0x00468f2c
00468f10  3c 5f                    CMP AL,0x5f
00468f12  74 18                    JZ 0x00468f2c
00468f14  3c 24                    CMP AL,0x24
00468f16  74 14                    JZ 0x00468f2c
00468f18  3c 3d                    CMP AL,0x3d
00468f1a  74 10                    JZ 0x00468f2c
00468f1c  3c 28                    CMP AL,0x28
00468f1e  74 0c                    JZ 0x00468f2c
00468f20  3c 29                    CMP AL,0x29
00468f22  74 08                    JZ 0x00468f2c
00468f24  3c 40                    CMP AL,0x40
00468f26  74 04                    JZ 0x00468f2c
00468f28  3c 2e                    CMP AL,0x2e
00468f2a  75 0b                    JNZ 0x00468f37
00468f2c  8a 41 01                 MOV AL,byte ptr [ECX + 0x1]
00468f2f  41                       INC ECX
00468f30  84 c0                    TEST AL,AL
00468f32  75 bc                    JNZ 0x00468ef0
00468f34  32 c0                    XOR AL,AL
00468f36  c3                       RET
00468f37  b0 01                    MOV AL,0x1
00468f39  c3                       RET
