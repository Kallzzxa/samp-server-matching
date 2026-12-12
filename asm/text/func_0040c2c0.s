; FUN_0040c2c0 @ 0x0040c2c0, 118 bytes
0040c2c0  8a 47 09                 MOV AL,byte ptr [EDI + 0x9]
0040c2c3  84 c0                    TEST AL,AL
0040c2c5  74 6e                    JZ 0x0040c335
0040c2c7  8b 4f 0c                 MOV ECX,dword ptr [EDI + 0xc]
0040c2ca  8a 47 0a                 MOV AL,byte ptr [EDI + 0xa]
0040c2cd  41                       INC ECX
0040c2ce  84 c0                    TEST AL,AL
0040c2d0  89 4f 0c                 MOV dword ptr [EDI + 0xc],ECX
0040c2d3  75 60                    JNZ 0x0040c335
0040c2d5  8b 47 04                 MOV EAX,dword ptr [EDI + 0x4]
0040c2d8  8b 48 34                 MOV ECX,dword ptr [EAX + 0x34]
0040c2db  51                       PUSH ECX
0040c2dc  e8 8f bb ff ff           CALL 0x00407e70
0040c2e1  83 c4 04                 ADD ESP,0x4
0040c2e4  85 c0                    TEST EAX,EAX
0040c2e6  75 0d                    JNZ 0x0040c2f5
0040c2e8  8b 57 04                 MOV EDX,dword ptr [EDI + 0x4]
0040c2eb  8b 07                    MOV EAX,dword ptr [EDI]
0040c2ed  89 42 04                 MOV dword ptr [EDX + 0x4],EAX
0040c2f0  c6 47 0a 01              MOV byte ptr [EDI + 0xa],0x1
0040c2f4  c3                       RET
0040c2f5  56                       PUSH ESI
0040c2f6  8b 77 14                 MOV ESI,dword ptr [EDI + 0x14]
0040c2f9  85 f6                    TEST ESI,ESI
0040c2fb  74 16                    JZ 0x0040c313
0040c2fd  8d 49 00                 LEA ECX,[ECX]
0040c300  8a 46 0a                 MOV AL,byte ptr [ESI + 0xa]
0040c303  84 c0                    TEST AL,AL
0040c305  74 05                    JZ 0x0040c30c
0040c307  e8 94 ff ff ff           CALL 0x0040c2a0
0040c30c  8b 76 14                 MOV ESI,dword ptr [ESI + 0x14]
0040c30f  85 f6                    TEST ESI,ESI
0040c311  75 ed                    JNZ 0x0040c300
0040c313  8b f7                    MOV ESI,EDI
0040c315  e8 66 ff ff ff           CALL 0x0040c280
0040c31a  8b 77 14                 MOV ESI,dword ptr [EDI + 0x14]
0040c31d  85 f6                    TEST ESI,ESI
0040c31f  74 13                    JZ 0x0040c334
0040c321  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
0040c324  85 c0                    TEST EAX,EAX
0040c326  74 05                    JZ 0x0040c32d
0040c328  e8 53 ff ff ff           CALL 0x0040c280
0040c32d  8b 76 14                 MOV ESI,dword ptr [ESI + 0x14]
0040c330  85 f6                    TEST ESI,ESI
0040c332  75 ed                    JNZ 0x0040c321
0040c334  5e                       POP ESI
0040c335  c3                       RET
