; FUN_00438640 @ 0x00438640, 347 bytes
00438640  53                       PUSH EBX
00438641  55                       PUSH EBP
00438642  8b 6c 24 0c              MOV EBP,dword ptr [ESP + 0xc]
00438646  8b 55 04                 MOV EDX,dword ptr [EBP + 0x4]
00438649  56                       PUSH ESI
0043864a  8b 75 00                 MOV ESI,dword ptr [EBP]
0043864d  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
00438650  8b c2                    MOV EAX,EDX
00438652  c1 e0 04                 SHL EAX,0x4
00438655  8b 4c 01 0c              MOV ECX,dword ptr [ECX + EAX*0x1 + 0xc]
00438659  80 61 4a fb              AND byte ptr [ECX + 0x4a],0xfb
0043865d  8a 4e 1e                 MOV CL,byte ptr [ESI + 0x1e]
00438660  33 db                    XOR EBX,EBX
00438662  3a cb                    CMP CL,BL
00438664  74 1a                    JZ 0x00438680
00438666  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
0043866a  8b 02                    MOV EAX,dword ptr [EDX]
0043866c  53                       PUSH EBX
0043866d  8b dd                    MOV EBX,EBP
0043866f  e8 1c 94 fe ff           CALL 0x00421a90
00438674  83 c4 04                 ADD ESP,0x4
00438677  5e                       POP ESI
00438678  5d                       POP EBP
00438679  b8 01 00 00 00           MOV EAX,0x1
0043867e  5b                       POP EBX
0043867f  c3                       RET
00438680  57                       PUSH EDI
00438681  8b 7c 24 1c              MOV EDI,dword ptr [ESP + 0x1c]
00438685  3b fb                    CMP EDI,EBX
00438687  0f 84 07 01 00 00        JZ 0x00438794
0043868d  39 5f 04                 CMP dword ptr [EDI + 0x4],EBX
00438690  75 14                    JNZ 0x004386a6
00438692  8b 07                    MOV EAX,dword ptr [EDI]
00438694  53                       PUSH EBX
00438695  8b dd                    MOV EBX,EBP
00438697  e8 f4 93 fe ff           CALL 0x00421a90
0043869c  83 c4 04                 ADD ESP,0x4
0043869f  5f                       POP EDI
004386a0  5e                       POP ESI
004386a1  5d                       POP EBP
004386a2  33 c0                    XOR EAX,EAX
004386a4  5b                       POP EBX
004386a5  c3                       RET
004386a6  8b 4f 08                 MOV ECX,dword ptr [EDI + 0x8]
004386a9  3b cb                    CMP ECX,EBX
004386ab  0f 84 8e 00 00 00        JZ 0x0043873f
004386b1  38 19                    CMP byte ptr [ECX],BL
004386b3  0f 84 86 00 00 00        JZ 0x0043873f
004386b9  89 56 74                 MOV dword ptr [ESI + 0x74],EDX
004386bc  8b 47 04                 MOV EAX,dword ptr [EDI + 0x4]
004386bf  50                       PUSH EAX
004386c0  e8 2b 71 06 00           CALL 0x0049f7f0
004386c5  53                       PUSH EBX
004386c6  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
004386ca  51                       PUSH ECX
004386cb  89 46 78                 MOV dword ptr [ESI + 0x78],EAX
004386ce  88 5e 7d                 MOV byte ptr [ESI + 0x7d],BL
004386d1  8b 57 08                 MOV EDX,dword ptr [EDI + 0x8]
004386d4  6a ff                    PUSH -0x1
004386d6  52                       PUSH EDX
004386d7  56                       PUSH ESI
004386d8  e8 93 da ff ff           CALL 0x00436170
004386dd  8b 46 14                 MOV EAX,dword ptr [ESI + 0x14]
004386e0  83 c4 18                 ADD ESP,0x18
004386e3  3b c3                    CMP EAX,EBX
004386e5  89 5e 74                 MOV dword ptr [ESI + 0x74],EBX
004386e8  74 41                    JZ 0x0043872b
004386ea  38 5e 7d                 CMP byte ptr [ESI + 0x7d],BL
004386ed  75 3c                    JNZ 0x0043872b
004386ef  83 f8 07                 CMP EAX,0x7
004386f2  89 45 0c                 MOV dword ptr [EBP + 0xc],EAX
004386f5  75 18                    JNZ 0x0043870f
004386f7  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
004386fb  50                       PUSH EAX
004386fc  c6 46 1e 01              MOV byte ptr [ESI + 0x1e],0x1
00438700  e8 4b bc ff ff           CALL 0x00434350
00438705  83 c4 04                 ADD ESP,0x4
00438708  5f                       POP EDI
00438709  5e                       POP ESI
0043870a  5d                       POP EBP
0043870b  33 c0                    XOR EAX,EAX
0043870d  5b                       POP EBX
0043870e  c3                       RET
0043870f  83 f8 09                 CMP EAX,0x9
00438712  74 17                    JZ 0x0043872b
00438714  3c 06                    CMP AL,0x6
00438716  74 13                    JZ 0x0043872b
00438718  56                       PUSH ESI
00438719  e8 62 a9 fe ff           CALL 0x00423080
0043871e  50                       PUSH EAX
0043871f  8b 07                    MOV EAX,dword ptr [EDI]
00438721  8b dd                    MOV EBX,EBP
00438723  e8 68 93 fe ff           CALL 0x00421a90
00438728  83 c4 08                 ADD ESP,0x8
0043872b  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0043872f  50                       PUSH EAX
00438730  e8 1b bc ff ff           CALL 0x00434350
00438735  83 c4 04                 ADD ESP,0x4
00438738  5f                       POP EDI
00438739  5e                       POP ESI
0043873a  5d                       POP EBP
0043873b  33 c0                    XOR EAX,EAX
0043873d  5b                       POP EBX
0043873e  c3                       RET
0043873f  8b 0f                    MOV ECX,dword ptr [EDI]
00438741  3b cb                    CMP ECX,EBX
00438743  75 14                    JNZ 0x00438759
00438745  53                       PUSH EBX
00438746  33 c0                    XOR EAX,EAX
00438748  8b dd                    MOV EBX,EBP
0043874a  e8 41 93 fe ff           CALL 0x00421a90
0043874f  83 c4 04                 ADD ESP,0x4
00438752  5f                       POP EDI
00438753  5e                       POP ESI
00438754  5d                       POP EBP
00438755  33 c0                    XOR EAX,EAX
00438757  5b                       POP EBX
00438758  c3                       RET
00438759  8b 56 08                 MOV EDX,dword ptr [ESI + 0x8]
0043875c  8b 04 02                 MOV EAX,dword ptr [EDX + EAX*0x1]
0043875f  50                       PUSH EAX
00438760  51                       PUSH ECX
00438761  8b c6                    MOV EAX,ESI
00438763  e8 f8 66 fd ff           CALL 0x0040ee60
00438768  83 c4 08                 ADD ESP,0x8
0043876b  3b c3                    CMP EAX,EBX
0043876d  74 25                    JZ 0x00438794
0043876f  83 c0 14                 ADD EAX,0x14
00438772  50                       PUSH EAX
00438773  8b 47 04                 MOV EAX,dword ptr [EDI + 0x4]
00438776  50                       PUSH EAX
00438777  e8 e4 03 fd ff           CALL 0x00408b60
0043877c  83 c4 08                 ADD ESP,0x8
0043877f  85 c0                    TEST EAX,EAX
00438781  75 11                    JNZ 0x00438794
00438783  8b 07                    MOV EAX,dword ptr [EDI]
00438785  68 ac 89 4b 00           PUSH 0x4b89ac
0043878a  8b dd                    MOV EBX,EBP
0043878c  e8 ff 92 fe ff           CALL 0x00421a90
00438791  83 c4 04                 ADD ESP,0x4
00438794  5f                       POP EDI
00438795  5e                       POP ESI
00438796  5d                       POP EBP
00438797  33 c0                    XOR EAX,EAX
00438799  5b                       POP EBX
0043879a  c3                       RET
