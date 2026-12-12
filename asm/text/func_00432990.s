; FUN_00432990 @ 0x00432990, 164 bytes
00432990  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
00432993  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
00432996  53                       PUSH EBX
00432997  55                       PUSH EBP
00432998  8b 6c 24 0c              MOV EBP,dword ptr [ESP + 0xc]
0043299c  57                       PUSH EDI
0043299d  33 ff                    XOR EDI,EDI
0043299f  66 8b 78 02              MOV DI,word ptr [EAX + 0x2]
004329a3  33 db                    XOR EBX,EBX
004329a5  66 8b 59 02              MOV BX,word ptr [ECX + 0x2]
004329a9  50                       PUSH EAX
004329aa  8b c5                    MOV EAX,EBP
004329ac  81 e7 00 01 00 00        AND EDI,0x100
004329b2  81 e3 00 01 00 00        AND EBX,0x100
004329b8  e8 33 d7 ff ff           CALL 0x004300f0
004329bd  8b 56 0c                 MOV EDX,dword ptr [ESI + 0xc]
004329c0  89 42 14                 MOV dword ptr [EDX + 0x14],EAX
004329c3  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
004329c6  50                       PUSH EAX
004329c7  8b c5                    MOV EAX,EBP
004329c9  e8 22 d7 ff ff           CALL 0x004300f0
004329ce  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
004329d1  89 41 14                 MOV dword ptr [ECX + 0x14],EAX
004329d4  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
004329d7  8b 48 14                 MOV ECX,dword ptr [EAX + 0x14]
004329da  8b 56 08                 MOV EDX,dword ptr [ESI + 0x8]
004329dd  8b 52 14                 MOV EDX,dword ptr [EDX + 0x14]
004329e0  89 50 14                 MOV dword ptr [EAX + 0x14],EDX
004329e3  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
004329e6  89 48 14                 MOV dword ptr [EAX + 0x14],ECX
004329e9  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
004329ec  33 c9                    XOR ECX,ECX
004329ee  66 8b 48 02              MOV CX,word ptr [EAX + 0x2]
004329f2  33 d2                    XOR EDX,EDX
004329f4  83 c4 08                 ADD ESP,0x8
004329f7  81 e1 ff fe 00 00        AND ECX,0xfeff
004329fd  0b cb                    OR ECX,EBX
004329ff  66 89 48 02              MOV word ptr [EAX + 0x2],CX
00432a03  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
00432a06  66 8b 50 02              MOV DX,word ptr [EAX + 0x2]
00432a0a  81 e2 ff fe 00 00        AND EDX,0xfeff
00432a10  0b d7                    OR EDX,EDI
00432a12  66 89 50 02              MOV word ptr [EAX + 0x2],DX
00432a16  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
00432a19  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
00432a1c  5f                       POP EDI
00432a1d  89 46 08                 MOV dword ptr [ESI + 0x8],EAX
00432a20  8a 06                    MOV AL,byte ptr [ESI]
00432a22  3c 4d                    CMP AL,0x4d
00432a24  5d                       POP EBP
00432a25  89 4e 0c                 MOV dword ptr [ESI + 0xc],ECX
00432a28  5b                       POP EBX
00432a29  72 08                    JC 0x00432a33
00432a2b  2c 4d                    SUB AL,0x4d
00432a2d  34 02                    XOR AL,0x2
00432a2f  04 4d                    ADD AL,0x4d
00432a31  88 06                    MOV byte ptr [ESI],AL
00432a33  c3                       RET
