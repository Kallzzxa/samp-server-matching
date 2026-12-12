; FUN_0041aca0 @ 0x0041aca0, 117 bytes
0041aca0  53                       PUSH EBX
0041aca1  8b 5c 24 08              MOV EBX,dword ptr [ESP + 0x8]
0041aca5  85 db                    TEST EBX,EBX
0041aca7  74 6a                    JZ 0x0041ad13
0041aca9  66 ff 4b 20              DEC word ptr [EBX + 0x20]
0041acad  66 83 7b 20 00           CMP word ptr [EBX + 0x20],0x0
0041acb2  57                       PUSH EDI
0041acb3  8b 3b                    MOV EDI,dword ptr [EBX]
0041acb5  77 5b                    JA 0x0041ad12
0041acb7  8b 43 14                 MOV EAX,dword ptr [EBX + 0x14]
0041acba  85 c0                    TEST EAX,EAX
0041acbc  74 11                    JZ 0x0041accf
0041acbe  56                       PUSH ESI
0041acbf  90                       NOP
0041acc0  8b 70 20                 MOV ESI,dword ptr [EAX + 0x20]
0041acc3  e8 38 b6 ff ff           CALL 0x00416300
0041acc8  85 f6                    TEST ESI,ESI
0041acca  8b c6                    MOV EAX,ESI
0041accc  75 f2                    JNZ 0x0041acc0
0041acce  5e                       POP ESI
0041accf  e8 9c bc ff ff           CALL 0x00416970
0041acd4  e8 d7 b6 ff ff           CALL 0x004163b0
0041acd9  8b 43 04                 MOV EAX,dword ptr [EBX + 0x4]
0041acdc  50                       PUSH EAX
0041acdd  57                       PUSH EDI
0041acde  e8 4d d4 fe ff           CALL 0x00408130
0041ace3  8b 4b 28                 MOV ECX,dword ptr [EBX + 0x28]
0041ace6  51                       PUSH ECX
0041ace7  57                       PUSH EDI
0041ace8  e8 43 d4 fe ff           CALL 0x00408130
0041aced  8b 53 1c                 MOV EDX,dword ptr [EBX + 0x1c]
0041acf0  52                       PUSH EDX
0041acf1  57                       PUSH EDI
0041acf2  e8 e9 4f ff ff           CALL 0x0040fce0
0041acf7  8b 43 2c                 MOV EAX,dword ptr [EBX + 0x2c]
0041acfa  50                       PUSH EAX
0041acfb  57                       PUSH EDI
0041acfc  e8 cf ab ff ff           CALL 0x004158d0
0041ad01  8b c3                    MOV EAX,EBX
0041ad03  e8 88 57 ff ff           CALL 0x00410490
0041ad08  53                       PUSH EBX
0041ad09  57                       PUSH EDI
0041ad0a  e8 21 d4 fe ff           CALL 0x00408130
0041ad0f  83 c4 28                 ADD ESP,0x28
0041ad12  5f                       POP EDI
0041ad13  5b                       POP EBX
0041ad14  c3                       RET
