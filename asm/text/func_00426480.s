; FUN_00426480 @ 0x00426480, 186 bytes
00426480  8a 47 0d                 MOV AL,byte ptr [EDI + 0xd]
00426483  53                       PUSH EBX
00426484  8a 5f 05                 MOV BL,byte ptr [EDI + 0x5]
00426487  84 c0                    TEST AL,AL
00426489  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
0042648d  74 11                    JZ 0x004264a0
0042648f  83 f8 04                 CMP EAX,0x4
00426492  74 0c                    JZ 0x004264a0
00426494  83 f8 02                 CMP EAX,0x2
00426497  74 07                    JZ 0x004264a0
00426499  0f b6 c3                 MOVZX EAX,BL
0042649c  89 44 24 08              MOV dword ptr [ESP + 0x8],EAX
004264a0  0f b6 cb                 MOVZX ECX,BL
004264a3  3b c1                    CMP EAX,ECX
004264a5  0f 84 89 00 00 00        JZ 0x00426534
004264ab  56                       PUSH ESI
004264ac  8b 77 3c                 MOV ESI,dword ptr [EDI + 0x3c]
004264af  83 3e 00                 CMP dword ptr [ESI],0x0
004264b2  74 0e                    JZ 0x004264c2
004264b4  83 f8 05                 CMP EAX,0x5
004264b7  74 09                    JZ 0x004264c2
004264b9  e8 f2 15 fe ff           CALL 0x00407ab0
004264be  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
004264c2  8a 4f 04                 MOV CL,byte ptr [EDI + 0x4]
004264c5  84 c9                    TEST CL,CL
004264c7  88 47 05                 MOV byte ptr [EDI + 0x5],AL
004264ca  75 67                    JNZ 0x00426533
004264cc  80 e3 05                 AND BL,0x5
004264cf  80 fb 01                 CMP BL,0x1
004264d2  75 5f                    JNZ 0x00426533
004264d4  84 c3                    TEST BL,AL
004264d6  75 5b                    JNZ 0x00426533
004264d8  0f b6 77 0e              MOVZX ESI,byte ptr [EDI + 0xe]
004264dc  33 c0                    XOR EAX,EAX
004264de  83 fe 01                 CMP ESI,0x1
004264e1  7d 09                    JGE 0x004264ec
004264e3  57                       PUSH EDI
004264e4  e8 37 fc ff ff           CALL 0x00426120
004264e9  83 c4 04                 ADD ESP,0x4
004264ec  80 7f 0e 01              CMP byte ptr [EDI + 0xe],0x1
004264f0  75 0d                    JNZ 0x004264ff
004264f2  8b 47 38                 MOV EAX,dword ptr [EDI + 0x38]
004264f5  ba 02 00 00 00           MOV EDX,0x2
004264fa  e8 51 16 fe ff           CALL 0x00407b50
004264ff  85 c0                    TEST EAX,EAX
00426501  75 25                    JNZ 0x00426528
00426503  8b 97 90 00 00 00        MOV EDX,dword ptr [EDI + 0x90]
00426509  8b 07                    MOV EAX,dword ptr [EDI]
0042650b  33 c9                    XOR ECX,ECX
0042650d  e8 2e 17 fe ff           CALL 0x00407c40
00426512  83 fe 01                 CMP ESI,0x1
00426515  75 11                    JNZ 0x00426528
00426517  8b 47 38                 MOV EAX,dword ptr [EDI + 0x38]
0042651a  8b d6                    MOV EDX,ESI
0042651c  e8 3f 16 fe ff           CALL 0x00407b60
00426521  0f b6 47 05              MOVZX EAX,byte ptr [EDI + 0x5]
00426525  5e                       POP ESI
00426526  5b                       POP EBX
00426527  c3                       RET
00426528  85 f6                    TEST ESI,ESI
0042652a  75 07                    JNZ 0x00426533
0042652c  8b c7                    MOV EAX,EDI
0042652e  e8 fd d5 fe ff           CALL 0x00413b30
00426533  5e                       POP ESI
00426534  0f b6 47 05              MOVZX EAX,byte ptr [EDI + 0x5]
00426538  5b                       POP EBX
00426539  c3                       RET
