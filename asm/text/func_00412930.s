; FUN_00412930 @ 0x00412930, 105 bytes
00412930  85 f6                    TEST ESI,ESI
00412932  74 4f                    JZ 0x00412983
00412934  8a 46 1e                 MOV AL,byte ptr [ESI + 0x1e]
00412937  84 c0                    TEST AL,AL
00412939  74 03                    JZ 0x0041293e
0041293b  33 c0                    XOR EAX,EAX
0041293d  c3                       RET
0041293e  8a 86 ea 00 00 00        MOV AL,byte ptr [ESI + 0xea]
00412944  84 c0                    TEST AL,AL
00412946  74 3b                    JZ 0x00412983
00412948  0f b7 86 e8 00 00 00     MOVZX EAX,word ptr [ESI + 0xe8]
0041294f  3b c8                    CMP ECX,EAX
00412951  7f 30                    JG 0x00412983
00412953  8b 86 f4 00 00 00        MOV EAX,dword ptr [ESI + 0xf4]
00412959  85 c0                    TEST EAX,EAX
0041295b  74 26                    JZ 0x00412983
0041295d  8b 08                    MOV ECX,dword ptr [EAX]
0041295f  8b 96 f0 00 00 00        MOV EDX,dword ptr [ESI + 0xf0]
00412965  89 8e f4 00 00 00        MOV dword ptr [ESI + 0xf4],ECX
0041296b  8b 8e ec 00 00 00        MOV ECX,dword ptr [ESI + 0xec]
00412971  41                       INC ECX
00412972  3b ca                    CMP ECX,EDX
00412974  89 8e ec 00 00 00        MOV dword ptr [ESI + 0xec],ECX
0041297a  7e 1c                    JLE 0x00412998
0041297c  89 8e f0 00 00 00        MOV dword ptr [ESI + 0xf0],ECX
00412982  c3                       RET
00412983  51                       PUSH ECX
00412984  e8 27 fc ff ff           CALL 0x004125b0
00412989  83 c4 04                 ADD ESP,0x4
0041298c  85 c0                    TEST EAX,EAX
0041298e  75 08                    JNZ 0x00412998
00412990  85 f6                    TEST ESI,ESI
00412992  74 04                    JZ 0x00412998
00412994  c6 46 1e 01              MOV byte ptr [ESI + 0x1e],0x1
00412998  c3                       RET
