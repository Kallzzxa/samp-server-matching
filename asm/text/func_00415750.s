; FUN_00415750 @ 0x00415750, 88 bytes
00415750  53                       PUSH EBX
00415751  56                       PUSH ESI
00415752  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
00415756  85 f6                    TEST ESI,ESI
00415758  74 49                    JZ 0x004157a3
0041575a  8b 5c 24 0c              MOV EBX,dword ptr [ESP + 0xc]
0041575e  8b 43 04                 MOV EAX,dword ptr [EBX + 0x4]
00415761  85 c0                    TEST EAX,EAX
00415763  74 3e                    JZ 0x004157a3
00415765  57                       PUSH EDI
00415766  56                       PUSH ESI
00415767  53                       PUSH EBX
00415768  ff 53 04                 CALL dword ptr [EBX + 0x4]
0041576b  8b f8                    MOV EDI,EAX
0041576d  83 c4 08                 ADD ESP,0x8
00415770  85 ff                    TEST EDI,EDI
00415772  75 1d                    JNZ 0x00415791
00415774  8b c3                    MOV EAX,EBX
00415776  e8 55 ff ff ff           CALL 0x004156d0
0041577b  85 c0                    TEST EAX,EAX
0041577d  75 1b                    JNZ 0x0041579a
0041577f  8b c6                    MOV EAX,ESI
00415781  e8 7a 8b ff ff           CALL 0x0040e300
00415786  85 c0                    TEST EAX,EAX
00415788  75 10                    JNZ 0x0041579a
0041578a  8b 76 1c                 MOV ESI,dword ptr [ESI + 0x1c]
0041578d  85 f6                    TEST ESI,ESI
0041578f  75 d5                    JNZ 0x00415766
00415791  8b c7                    MOV EAX,EDI
00415793  5f                       POP EDI
00415794  5e                       POP ESI
00415795  83 e0 02                 AND EAX,0x2
00415798  5b                       POP EBX
00415799  c3                       RET
0041579a  5f                       POP EDI
0041579b  5e                       POP ESI
0041579c  b8 02 00 00 00           MOV EAX,0x2
004157a1  5b                       POP EBX
004157a2  c3                       RET
004157a3  5e                       POP ESI
004157a4  33 c0                    XOR EAX,EAX
004157a6  5b                       POP EBX
004157a7  c3                       RET
