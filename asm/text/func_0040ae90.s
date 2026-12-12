; FUN_0040ae90 @ 0x0040ae90, 96 bytes
0040ae90  53                       PUSH EBX
0040ae91  56                       PUSH ESI
0040ae92  8b 74 24 0c              MOV ESI,dword ptr [ESP + 0xc]
0040ae96  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
0040ae99  8d 46 08                 LEA EAX,[ESI + 0x8]
0040ae9c  89 4c 24 0c              MOV dword ptr [ESP + 0xc],ECX
0040aea0  c7 00 00 00 00 00        MOV dword ptr [EAX],0x0
0040aea6  c7 46 0c 00 00 00 00     MOV dword ptr [ESI + 0xc],0x0
0040aead  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
0040aeb1  85 c0                    TEST EAX,EAX
0040aeb3  bb 01 00 00 00           MOV EBX,0x1
0040aeb8  74 31                    JZ 0x0040aeeb
0040aeba  57                       PUSH EDI
0040aebb  eb 03                    JMP 0x0040aec0
0040aebd  8d 49 00                 ; alignment pad
0040aec0  8b 50 08                 MOV EDX,dword ptr [EAX + 0x8]
0040aec3  8b ce                    MOV ECX,ESI
0040aec5  8d 78 08                 LEA EDI,[EAX + 0x8]
0040aec8  8b f0                    MOV ESI,EAX
0040aeca  8d 44 24 10              LEA EAX,[ESP + 0x10]
0040aece  53                       PUSH EBX
0040aecf  89 54 24 14              MOV dword ptr [ESP + 0x14],EDX
0040aed3  50                       PUSH EAX
0040aed4  89 4e 0c                 MOV dword ptr [ESI + 0xc],ECX
0040aed7  e8 54 ff ff ff           CALL 0x0040ae30
0040aedc  83 c4 08                 ADD ESP,0x8
0040aedf  89 07                    MOV dword ptr [EDI],EAX
0040aee1  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0040aee5  43                       INC EBX
0040aee6  85 c0                    TEST EAX,EAX
0040aee8  75 d6                    JNZ 0x0040aec0
0040aeea  5f                       POP EDI
0040aeeb  8b c6                    MOV EAX,ESI
0040aeed  5e                       POP ESI
0040aeee  5b                       POP EBX
0040aeef  c3                       RET
