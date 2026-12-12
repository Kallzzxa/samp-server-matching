; FUN_0040aef0 @ 0x0040aef0, 71 bytes
0040aef0  8a 46 1a                 MOV AL,byte ptr [ESI + 0x1a]
0040aef3  83 ec 08                 SUB ESP,0x8
0040aef6  84 c0                    TEST AL,AL
0040aef8  75 09                    JNZ 0x0040af03
0040aefa  56                       PUSH ESI
0040aefb  e8 40 fe ff ff           CALL 0x0040ad40
0040af00  83 c4 04                 ADD ESP,0x4
0040af03  8b 46 14                 MOV EAX,dword ptr [ESI + 0x14]
0040af06  85 c0                    TEST EAX,EAX
0040af08  74 29                    JZ 0x0040af33
0040af0a  8d 4c 24 04              LEA ECX,[ESP + 0x4]
0040af0e  51                       PUSH ECX
0040af0f  8d 54 24 04              LEA EDX,[ESP + 0x4]
0040af13  52                       PUSH EDX
0040af14  50                       PUSH EAX
0040af15  e8 c6 fe ff ff           CALL 0x0040ade0
0040af1a  8b 4c 24 0c              MOV ECX,dword ptr [ESP + 0xc]
0040af1e  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
0040af21  83 c4 0c                 ADD ESP,0xc
0040af24  c7 46 14 00 00 00 00     MOV dword ptr [ESI + 0x14],0x0
0040af2b  e8 a0 fd ff ff           CALL 0x0040acd0
0040af30  89 46 08                 MOV dword ptr [ESI + 0x8],EAX
0040af33  83 c4 08                 ADD ESP,0x8
0040af36  c3                       RET
