; FUN_0041bac0 @ 0x0041bac0, 98 bytes
0041bac0  80 38 97                 CMP byte ptr [EAX],0x97
0041bac3  75 5a                    JNZ 0x0041bb1f
0041bac5  8b 48 10                 MOV ECX,dword ptr [EAX + 0x10]
0041bac8  85 c9                    TEST ECX,ECX
0041baca  74 53                    JZ 0x0041bb1f
0041bacc  83 39 02                 CMP dword ptr [ECX],0x2
0041bacf  75 4e                    JNZ 0x0041bb1f
0041bad1  8b 48 04                 MOV ECX,dword ptr [EAX + 0x4]
0041bad4  6a 00                    PUSH 0x0
0041bad6  6a 01                    PUSH 0x1
0041bad8  6a 02                    PUSH 0x2
0041bada  e8 a1 c8 fe ff           CALL 0x00408380
0041badf  50                       PUSH EAX
0041bae0  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0041bae4  51                       PUSH ECX
0041bae5  50                       PUSH EAX
0041bae6  e8 25 fc ff ff           CALL 0x0041b710
0041baeb  83 c4 18                 ADD ESP,0x18
0041baee  85 c0                    TEST EAX,EAX
0041baf0  74 2d                    JZ 0x0041bb1f
0041baf2  f6 40 03 01              TEST byte ptr [EAX + 0x3],0x1
0041baf6  74 27                    JZ 0x0041bb1f
0041baf8  8b 48 04                 MOV ECX,dword ptr [EAX + 0x4]
0041bafb  66 8b 11                 MOV DX,word ptr [ECX]
0041bafe  66 89 16                 MOV word ptr [ESI],DX
0041bb01  8a 49 02                 MOV CL,byte ptr [ECX + 0x2]
0041bb04  33 d2                    XOR EDX,EDX
0041bb06  88 4e 02                 MOV byte ptr [ESI + 0x2],CL
0041bb09  8a 50 03                 MOV DL,byte ptr [EAX + 0x3]
0041bb0c  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
0041bb10  d1 ea                    SHR EDX,0x1
0041bb12  f7 d2                    NOT EDX
0041bb14  83 e2 01                 AND EDX,0x1
0041bb17  89 10                    MOV dword ptr [EAX],EDX
0041bb19  b8 01 00 00 00           MOV EAX,0x1
0041bb1e  c3                       RET
0041bb1f  33 c0                    XOR EAX,EAX
0041bb21  c3                       RET
