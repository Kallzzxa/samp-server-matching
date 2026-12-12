; FUN_00420930 @ 0x00420930, 177 bytes
00420930  51                       PUSH ECX
00420931  53                       PUSH EBX
00420932  8b 5c 24 10              MOV EBX,dword ptr [ESP + 0x10]
00420936  85 db                    TEST EBX,EBX
00420938  75 05                    JNZ 0x0042093f
0042093a  33 c0                    XOR EAX,EAX
0042093c  5b                       POP EBX
0042093d  59                       POP ECX
0042093e  c3                       RET
0042093f  55                       PUSH EBP
00420940  56                       PUSH ESI
00420941  57                       PUSH EDI
00420942  8b 7c 24 18              MOV EDI,dword ptr [ESP + 0x18]
00420946  8b 57 04                 MOV EDX,dword ptr [EDI + 0x4]
00420949  33 ed                    XOR EBP,EBP
0042094b  66 39 2b                 CMP word ptr [EBX],BP
0042094e  89 54 24 10              MOV dword ptr [ESP + 0x10],EDX
00420952  8d 73 08                 LEA ESI,[EBX + 0x8]
00420955  7f 0c                    JG 0x00420963
00420957  5f                       POP EDI
00420958  5e                       POP ESI
00420959  5d                       POP EBP
0042095a  33 c0                    XOR EAX,EAX
0042095c  5b                       POP EBX
0042095d  59                       POP ECX
0042095e  c3                       RET
0042095f  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
00420963  8b 0e                    MOV ECX,dword ptr [ESI]
00420965  85 c9                    TEST ECX,ECX
00420967  75 17                    JNZ 0x00420980
00420969  8b 07                    MOV EAX,dword ptr [EDI]
0042096b  8b 08                    MOV ECX,dword ptr [EAX]
0042096d  51                       PUSH ECX
0042096e  8b da                    MOV EBX,EDX
00420970  e8 fb 20 ff ff           CALL 0x00412a70
00420975  8b 5c 24 20              MOV EBX,dword ptr [ESP + 0x20]
00420979  83 c4 04                 ADD ESP,0x4
0042097c  89 06                    MOV dword ptr [ESI],EAX
0042097e  eb 09                    JMP 0x00420989
00420980  e8 cb 7a fe ff           CALL 0x00408450
00420985  85 c0                    TEST EAX,EAX
00420987  75 33                    JNZ 0x004209bc
00420989  8b 56 10                 MOV EDX,dword ptr [ESI + 0x10]
0042098c  52                       PUSH EDX
0042098d  57                       PUSH EDI
0042098e  e8 7d 9f ff ff           CALL 0x0041a910
00420993  83 c4 08                 ADD ESP,0x8
00420996  85 c0                    TEST EAX,EAX
00420998  75 3c                    JNZ 0x004209d6
0042099a  8b 46 1c                 MOV EAX,dword ptr [ESI + 0x1c]
0042099d  50                       PUSH EAX
0042099e  57                       PUSH EDI
0042099f  e8 1c 58 ff ff           CALL 0x004161c0
004209a4  83 c4 08                 ADD ESP,0x8
004209a7  85 c0                    TEST EAX,EAX
004209a9  75 2b                    JNZ 0x004209d6
004209ab  0f bf 0b                 MOVSX ECX,word ptr [EBX]
004209ae  45                       INC EBP
004209af  83 c6 38                 ADD ESI,0x38
004209b2  3b e9                    CMP EBP,ECX
004209b4  7c a9                    JL 0x0042095f
004209b6  5f                       POP EDI
004209b7  5e                       POP ESI
004209b8  5d                       POP EBP
004209b9  5b                       POP EBX
004209ba  59                       POP ECX
004209bb  c3                       RET
004209bc  8b 16                    MOV EDX,dword ptr [ESI]
004209be  8b 47 0c                 MOV EAX,dword ptr [EDI + 0xc]
004209c1  8b 4f 08                 MOV ECX,dword ptr [EDI + 0x8]
004209c4  8b 3f                    MOV EDI,dword ptr [EDI]
004209c6  52                       PUSH EDX
004209c7  50                       PUSH EAX
004209c8  51                       PUSH ECX
004209c9  68 b8 75 4b 00           PUSH 0x4b75b8
004209ce  e8 2d 81 ff ff           CALL 0x00418b00
004209d3  83 c4 10                 ADD ESP,0x10
004209d6  5f                       POP EDI
004209d7  5e                       POP ESI
004209d8  5d                       POP EBP
004209d9  b8 01 00 00 00           MOV EAX,0x1
004209de  5b                       POP EBX
004209df  59                       POP ECX
004209e0  c3                       RET
