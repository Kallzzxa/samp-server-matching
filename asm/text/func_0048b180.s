; FUN_0048b180 @ 0x0048b180, 138 bytes
0048b180  56                       PUSH ESI
0048b181  8b 74 24 08              MOV ESI,dword ptr [ESP + 0x8]
0048b185  8b 56 10                 MOV EDX,dword ptr [ESI + 0x10]
0048b188  83 fa 02                 CMP EDX,0x2
0048b18b  73 0b                    JNC 0x0048b198
0048b18d  8b c6                    MOV EAX,ESI
0048b18f  e8 cc ff ff ff           CALL 0x0048b160
0048b194  33 c0                    XOR EAX,EAX
0048b196  5e                       POP ESI
0048b197  c3                       RET
0048b198  8b 06                    MOV EAX,dword ptr [ESI]
0048b19a  33 c9                    XOR ECX,ECX
0048b19c  8a 68 01                 MOV CH,byte ptr [EAX + 0x1]
0048b19f  53                       PUSH EBX
0048b1a0  8b 5c 24 10              MOV EBX,dword ptr [ESP + 0x10]
0048b1a4  57                       PUSH EDI
0048b1a5  8b 7e 04                 MOV EDI,dword ptr [ESI + 0x4]
0048b1a8  6a 01                    PUSH 0x1
0048b1aa  53                       PUSH EBX
0048b1ab  8a 08                    MOV CL,byte ptr [EAX]
0048b1ad  8b c1                    MOV EAX,ECX
0048b1af  8b 4e 24                 MOV ECX,dword ptr [ESI + 0x24]
0048b1b2  8d 04 81                 LEA EAX,[ECX + EAX*0x4]
0048b1b5  8b 08                    MOV ECX,dword ptr [EAX]
0048b1b7  89 38                    MOV dword ptr [EAX],EDI
0048b1b9  8b 46 30                 MOV EAX,dword ptr [ESI + 0x30]
0048b1bc  50                       PUSH EAX
0048b1bd  8b 46 18                 MOV EAX,dword ptr [ESI + 0x18]
0048b1c0  50                       PUSH EAX
0048b1c1  8b 46 14                 MOV EAX,dword ptr [ESI + 0x14]
0048b1c4  50                       PUSH EAX
0048b1c5  8b 46 28                 MOV EAX,dword ptr [ESI + 0x28]
0048b1c8  50                       PUSH EAX
0048b1c9  8b 06                    MOV EAX,dword ptr [ESI]
0048b1cb  50                       PUSH EAX
0048b1cc  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0048b1cf  50                       PUSH EAX
0048b1d0  51                       PUSH ECX
0048b1d1  52                       PUSH EDX
0048b1d2  e8 d9 fc ff ff           CALL 0x0048aeb0
0048b1d7  8b 56 04                 MOV EDX,dword ptr [ESI + 0x4]
0048b1da  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
0048b1dd  8b f8                    MOV EDI,EAX
0048b1df  8b 46 14                 MOV EAX,dword ptr [ESI + 0x14]
0048b1e2  2b fb                    SUB EDI,EBX
0048b1e4  8b 1e                    MOV EBX,dword ptr [ESI]
0048b1e6  83 c4 28                 ADD ESP,0x28
0048b1e9  c1 ff 02                 SAR EDI,0x2
0048b1ec  40                       INC EAX
0048b1ed  43                       INC EBX
0048b1ee  42                       INC EDX
0048b1ef  89 46 14                 MOV dword ptr [ESI + 0x14],EAX
0048b1f2  8b c2                    MOV EAX,EDX
0048b1f4  3b c1                    CMP EAX,ECX
0048b1f6  89 1e                    MOV dword ptr [ESI],EBX
0048b1f8  89 56 04                 MOV dword ptr [ESI + 0x4],EDX
0048b1fb  75 07                    JNZ 0x0048b204
0048b1fd  8b c6                    MOV EAX,ESI
0048b1ff  e8 6c fb ff ff           CALL 0x0048ad70
0048b204  8b c7                    MOV EAX,EDI
0048b206  5f                       POP EDI
0048b207  5b                       POP EBX
0048b208  5e                       POP ESI
0048b209  c3                       RET
