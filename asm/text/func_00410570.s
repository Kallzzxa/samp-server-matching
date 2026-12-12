; FUN_00410570 @ 0x00410570, 122 bytes
00410570  8b 87 28 01 00 00        MOV EAX,dword ptr [EDI + 0x128]
00410576  85 c0                    TEST EAX,EAX
00410578  74 6f                    JZ 0x004105e9
0041057a  8b 87 2c 01 00 00        MOV EAX,dword ptr [EDI + 0x12c]
00410580  53                       PUSH EBX
00410581  33 db                    XOR EBX,EBX
00410583  85 c0                    TEST EAX,EAX
00410585  7e 3d                    JLE 0x004105c4
00410587  56                       PUSH ESI
00410588  eb 06                    JMP 0x00410590
0041058a  8d 9b 00 00 00 00        ; alignment pad
00410590  8b 87 28 01 00 00        MOV EAX,dword ptr [EDI + 0x128]
00410596  8b 34 98                 MOV ESI,dword ptr [EAX + EBX*0x4]
00410599  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
0041059c  85 c0                    TEST EAX,EAX
0041059e  74 13                    JZ 0x004105b3
004105a0  8b 08                    MOV ECX,dword ptr [EAX]
004105a2  8b 54 24 0c              MOV EDX,dword ptr [ESP + 0xc]
004105a6  8b 0c 0a                 MOV ECX,dword ptr [EDX + ECX*0x1]
004105a9  85 c9                    TEST ECX,ECX
004105ab  74 06                    JZ 0x004105b3
004105ad  50                       PUSH EAX
004105ae  ff d1                    CALL ECX
004105b0  83 c4 04                 ADD ESP,0x4
004105b3  e8 18 fe ff ff           CALL 0x004103d0
004105b8  8b 87 2c 01 00 00        MOV EAX,dword ptr [EDI + 0x12c]
004105be  43                       INC EBX
004105bf  3b d8                    CMP EBX,EAX
004105c1  7c cd                    JL 0x00410590
004105c3  5e                       POP ESI
004105c4  8b 87 28 01 00 00        MOV EAX,dword ptr [EDI + 0x128]
004105ca  50                       PUSH EAX
004105cb  57                       PUSH EDI
004105cc  e8 5f 7b ff ff           CALL 0x00408130
004105d1  83 c4 08                 ADD ESP,0x8
004105d4  c7 87 2c 01 00 00 00 00 00 00 MOV dword ptr [EDI + 0x12c],0x0
004105de  c7 87 28 01 00 00 00 00 00 00 MOV dword ptr [EDI + 0x128],0x0
004105e8  5b                       POP EBX
004105e9  c3                       RET
