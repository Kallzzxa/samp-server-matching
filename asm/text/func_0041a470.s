; FUN_0041a470 @ 0x0041a470, 226 bytes
0041a470  53                       PUSH EBX
0041a471  8b 5c 24 0c              MOV EBX,dword ptr [ESP + 0xc]
0041a475  85 db                    TEST EBX,EBX
0041a477  75 04                    JNZ 0x0041a47d
0041a479  33 c0                    XOR EAX,EAX
0041a47b  5b                       POP EBX
0041a47c  c3                       RET
0041a47d  56                       PUSH ESI
0041a47e  8b 74 24 0c              MOV ESI,dword ptr [ESP + 0xc]
0041a482  57                       PUSH EDI
0041a483  b9 44 00 00 00           MOV ECX,0x44
0041a488  e8 a3 84 ff ff           CALL 0x00412930
0041a48d  8b f8                    MOV EDI,EAX
0041a48f  85 ff                    TEST EDI,EDI
0041a491  75 04                    JNZ 0x0041a497
0041a493  5f                       POP EDI
0041a494  5e                       POP ESI
0041a495  5b                       POP EBX
0041a496  c3                       RET
0041a497  8b 03                    MOV EAX,dword ptr [EBX]
0041a499  55                       PUSH EBP
0041a49a  8b 6c 24 1c              MOV EBP,dword ptr [ESP + 0x1c]
0041a49e  55                       PUSH EBP
0041a49f  50                       PUSH EAX
0041a4a0  56                       PUSH ESI
0041a4a1  e8 aa b4 ff ff           CALL 0x00415950
0041a4a6  89 07                    MOV dword ptr [EDI],EAX
0041a4a8  8b 4b 08                 MOV ECX,dword ptr [EBX + 0x8]
0041a4ab  55                       PUSH EBP
0041a4ac  51                       PUSH ECX
0041a4ad  56                       PUSH ESI
0041a4ae  e8 7d fe ff ff           CALL 0x0041a330
0041a4b3  89 47 08                 MOV dword ptr [EDI + 0x8],EAX
0041a4b6  8b 53 0c                 MOV EDX,dword ptr [EBX + 0xc]
0041a4b9  55                       PUSH EBP
0041a4ba  52                       PUSH EDX
0041a4bb  56                       PUSH ESI
0041a4bc  e8 4f 5e 00 00           CALL 0x00420310
0041a4c1  89 47 0c                 MOV dword ptr [EDI + 0xc],EAX
0041a4c4  8b 43 10                 MOV EAX,dword ptr [EBX + 0x10]
0041a4c7  55                       PUSH EBP
0041a4c8  50                       PUSH EAX
0041a4c9  56                       PUSH ESI
0041a4ca  e8 81 b4 ff ff           CALL 0x00415950
0041a4cf  89 47 10                 MOV dword ptr [EDI + 0x10],EAX
0041a4d2  8b 4b 14                 MOV ECX,dword ptr [EBX + 0x14]
0041a4d5  55                       PUSH EBP
0041a4d6  51                       PUSH ECX
0041a4d7  56                       PUSH ESI
0041a4d8  e8 33 5e 00 00           CALL 0x00420310
0041a4dd  89 47 14                 MOV dword ptr [EDI + 0x14],EAX
0041a4e0  8b 53 18                 MOV EDX,dword ptr [EBX + 0x18]
0041a4e3  55                       PUSH EBP
0041a4e4  52                       PUSH EDX
0041a4e5  56                       PUSH ESI
0041a4e6  e8 65 b4 ff ff           CALL 0x00415950
0041a4eb  89 47 18                 MOV dword ptr [EDI + 0x18],EAX
0041a4ee  8a 43 04                 MOV AL,byte ptr [EBX + 0x4]
0041a4f1  83 c4 48                 ADD ESP,0x48
0041a4f4  88 47 04                 MOV byte ptr [EDI + 0x4],AL
0041a4f7  8b 4b 1c                 MOV ECX,dword ptr [EBX + 0x1c]
0041a4fa  55                       PUSH EBP
0041a4fb  51                       PUSH ECX
0041a4fc  56                       PUSH ESI
0041a4fd  e8 6e ff ff ff           CALL 0x0041a470
0041a502  89 47 1c                 MOV dword ptr [EDI + 0x1c],EAX
0041a505  8b 53 28                 MOV EDX,dword ptr [EBX + 0x28]
0041a508  55                       PUSH EBP
0041a509  52                       PUSH EDX
0041a50a  56                       PUSH ESI
0041a50b  e8 00 5e 00 00           CALL 0x00420310
0041a510  89 47 28                 MOV dword ptr [EDI + 0x28],EAX
0041a513  8b 43 2c                 MOV EAX,dword ptr [EBX + 0x2c]
0041a516  55                       PUSH EBP
0041a517  50                       PUSH EAX
0041a518  56                       PUSH ESI
0041a519  e8 f2 5d 00 00           CALL 0x00420310
0041a51e  89 47 2c                 MOV dword ptr [EDI + 0x2c],EAX
0041a521  33 c0                    XOR EAX,EAX
0041a523  89 47 30                 MOV dword ptr [EDI + 0x30],EAX
0041a526  89 47 34                 MOV dword ptr [EDI + 0x34],EAX
0041a529  33 c9                    XOR ECX,ECX
0041a52b  66 8b 4b 06              MOV CX,word ptr [EBX + 0x6]
0041a52f  83 c4 24                 ADD ESP,0x24
0041a532  89 47 24                 MOV dword ptr [EDI + 0x24],EAX
0041a535  83 c8 ff                 OR EAX,0xffffffff
0041a538  5d                       POP EBP
0041a539  89 47 38                 MOV dword ptr [EDI + 0x38],EAX
0041a53c  89 47 3c                 MOV dword ptr [EDI + 0x3c],EAX
0041a53f  81 e1 f7 ff 00 00        AND ECX,0xfff7
0041a545  89 47 40                 MOV dword ptr [EDI + 0x40],EAX
0041a548  66 89 4f 06              MOV word ptr [EDI + 0x6],CX
0041a54c  8b c7                    MOV EAX,EDI
0041a54e  5f                       POP EDI
0041a54f  5e                       POP ESI
0041a550  5b                       POP EBX
0041a551  c3                       RET
