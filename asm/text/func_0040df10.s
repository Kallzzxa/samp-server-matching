; FUN_0040df10 @ 0x0040df10, 83 bytes
0040df10  8a 46 39                 MOV AL,byte ptr [ESI + 0x39]
0040df13  84 c0                    TEST AL,AL
0040df15  75 4b                    JNZ 0x0040df62
0040df17  8b 06                    MOV EAX,dword ptr [ESI]
0040df19  8b 48 44                 MOV ECX,dword ptr [EAX + 0x44]
0040df1c  51                       PUSH ECX
0040df1d  e8 2e 9f ff ff           CALL 0x00407e50
0040df22  8b 56 0c                 MOV EDX,dword ptr [ESI + 0xc]
0040df25  8b 46 14                 MOV EAX,dword ptr [ESI + 0x14]
0040df28  83 c4 04                 ADD ESP,0x4
0040df2b  33 c9                    XOR ECX,ECX
0040df2d  85 d2                    TEST EDX,EDX
0040df2f  7e 21                    JLE 0x0040df52
0040df31  53                       PUSH EBX
0040df32  57                       PUSH EDI
0040df33  80 38 0c                 CMP byte ptr [EAX],0xc
0040df36  75 0d                    JNZ 0x0040df45
0040df38  8b 50 04                 MOV EDX,dword ptr [EAX + 0x4]
0040df3b  8b 7e 40                 MOV EDI,dword ptr [ESI + 0x40]
0040df3e  8b 58 10                 MOV EBX,dword ptr [EAX + 0x10]
0040df41  89 5c 97 fc              MOV dword ptr [EDI + EDX*0x4 + -0x4],EBX
0040df45  8b 56 0c                 MOV EDX,dword ptr [ESI + 0xc]
0040df48  41                       INC ECX
0040df49  83 c0 14                 ADD EAX,0x14
0040df4c  3b ca                    CMP ECX,EDX
0040df4e  7c e3                    JL 0x0040df33
0040df50  5f                       POP EDI
0040df51  5b                       POP EBX
0040df52  8b 06                    MOV EAX,dword ptr [ESI]
0040df54  c6 46 39 01              MOV byte ptr [ESI + 0x39],0x1
0040df58  8b 48 44                 MOV ECX,dword ptr [EAX + 0x44]
0040df5b  51                       PUSH ECX
0040df5c  e8 2f 9f ff ff           CALL 0x00407e90
0040df61  59                       POP ECX
0040df62  c3                       RET
