; FUN_00434630 @ 0x00434630, 139 bytes
00434630  53                       PUSH EBX
00434631  55                       PUSH EBP
00434632  8b 6c 24 0c              MOV EBP,dword ptr [ESP + 0xc]
00434636  56                       PUSH ESI
00434637  8b f7                    MOV ESI,EDI
00434639  8b d8                    MOV EBX,EAX
0043463b  e8 30 b7 ff ff           CALL 0x0042fd70
00434640  8b f0                    MOV ESI,EAX
00434642  85 f6                    TEST ESI,ESI
00434644  75 6f                    JNZ 0x004346b5
00434646  85 ed                    TEST EBP,EBP
00434648  74 5d                    JZ 0x004346a7
0043464a  8b 4f 3c                 MOV ECX,dword ptr [EDI + 0x3c]
0043464d  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
00434651  8d 04 9b                 LEA EAX,[EBX + EBX*0x4]
00434654  8d 5c c1 d8              LEA EBX,[ECX + EAX*0x8 + -0x28]
00434658  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0043465c  52                       PUSH EDX
0043465d  50                       PUSH EAX
0043465e  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
00434662  8b cd                    MOV ECX,EBP
00434664  e8 f7 9d ff ff           CALL 0x0042e460
00434669  8b f0                    MOV ESI,EAX
0043466b  83 c4 08                 ADD ESP,0x8
0043466e  85 f6                    TEST ESI,ESI
00434670  75 1d                    JNZ 0x0043468f
00434672  8a 44 24 1c              MOV AL,byte ptr [ESP + 0x1c]
00434676  84 c0                    TEST AL,AL
00434678  74 15                    JZ 0x0043468f
0043467a  8b 0f                    MOV ECX,dword ptr [EDI]
0043467c  8b 51 08                 MOV EDX,dword ptr [ECX + 0x8]
0043467f  8b 42 0c                 MOV EAX,dword ptr [EDX + 0xc]
00434682  0f b6 48 49              MOVZX ECX,byte ptr [EAX + 0x49]
00434686  8b c3                    MOV EAX,EBX
00434688  e8 63 b5 fe ff           CALL 0x0041fbf0
0043468d  8b f0                    MOV ESI,EAX
0043468f  8b 07                    MOV EAX,dword ptr [EDI]
00434691  6a 00                    PUSH 0x0
00434693  56                       PUSH ESI
00434694  e8 f7 b2 ff ff           CALL 0x0042f990
00434699  8b ce                    MOV ECX,ESI
0043469b  8b 37                    MOV ESI,dword ptr [EDI]
0043469d  83 c4 08                 ADD ESP,0x8
004346a0  e8 1b fa ff ff           CALL 0x004340c0
004346a5  8b f0                    MOV ESI,EAX
004346a7  8b 0f                    MOV ECX,dword ptr [EDI]
004346a9  8b 51 44                 MOV EDX,dword ptr [ECX + 0x44]
004346ac  52                       PUSH EDX
004346ad  e8 de 37 fd ff           CALL 0x00407e90
004346b2  83 c4 04                 ADD ESP,0x4
004346b5  8b c6                    MOV EAX,ESI
004346b7  5e                       POP ESI
004346b8  5d                       POP EBP
004346b9  5b                       POP EBX
004346ba  c3                       RET
