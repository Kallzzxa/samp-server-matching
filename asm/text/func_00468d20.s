; FUN_00468d20 @ 0x00468d20, 40 bytes
00468d20  8b 4c 24 04              MOV ECX,dword ptr [ESP + 0x4]
00468d24  80 39 00                 CMP byte ptr [ECX],0x0
00468d27  74 1e                    JZ 0x00468d47
00468d29  8d a4 24 00 00 00 00     LEA ESP,[ESP]
00468d30  33 c0                    XOR EAX,EAX
00468d32  8a 01                    MOV AL,byte ptr [ECX]
00468d34  50                       PUSH EAX
00468d35  e8 26 ff ff ff           CALL 0x00468c60
00468d3a  83 c4 04                 ADD ESP,0x4
00468d3d  88 01                    MOV byte ptr [ECX],AL
00468d3f  8a 41 01                 MOV AL,byte ptr [ECX + 0x1]
00468d42  41                       INC ECX
00468d43  84 c0                    TEST AL,AL
00468d45  75 e9                    JNZ 0x00468d30
00468d47  c3                       RET
