; FUN_00414640 @ 0x00414640, 160 bytes
00414640  53                       PUSH EBX
00414641  55                       PUSH EBP
00414642  8b 6c 24 10              MOV EBP,dword ptr [ESP + 0x10]
00414646  56                       PUSH ESI
00414647  8b d8                    MOV EBX,EAX
00414649  8b f1                    MOV ESI,ECX
0041464b  c7 45 00 00 00 00 00     MOV dword ptr [EBP],0x0
00414652  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
00414655  57                       PUSH EDI
00414656  83 c0 58                 ADD EAX,0x58
00414659  e8 a2 e2 ff ff           CALL 0x00412900
0041465e  8b f8                    MOV EDI,EAX
00414660  85 ff                    TEST EDI,EDI
00414662  75 0a                    JNZ 0x0041466e
00414664  5f                       POP EDI
00414665  5e                       POP ESI
00414666  5d                       POP EBP
00414667  b8 07 00 00 00           MOV EAX,0x7
0041466c  5b                       POP EBX
0041466d  c3                       RET
0041466e  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
00414672  8d 47 58                 LEA EAX,[EDI + 0x58]
00414675  89 47 08                 MOV dword ptr [EDI + 0x8],EAX
00414678  89 4f 04                 MOV dword ptr [EDI + 0x4],ECX
0041467b  b8 06 00 08 00           MOV EAX,0x80006
00414680  89 37                    MOV dword ptr [EDI],ESI
00414682  66 c7 47 1a ff ff        MOV word ptr [EDI + 0x1a],0xffff
00414688  89 5f 50                 MOV dword ptr [EDI + 0x50],EBX
0041468b  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
0041468f  8b 57 08                 MOV EDX,dword ptr [EDI + 0x8]
00414692  52                       PUSH EDX
00414693  53                       PUSH EBX
00414694  8d 54 24 20              LEA EDX,[ESP + 0x20]
00414698  8b ce                    MOV ECX,ESI
0041469a  e8 81 35 ff ff           CALL 0x00407c20
0041469f  8b d8                    MOV EBX,EAX
004146a1  83 c4 08                 ADD ESP,0x8
004146a4  85 db                    TEST EBX,EBX
004146a6  75 17                    JNZ 0x004146bf
004146a8  8a 4c 24 18              MOV CL,byte ptr [ESP + 0x18]
004146ac  b0 01                    MOV AL,0x1
004146ae  84 c8                    TEST AL,CL
004146b0  74 03                    JZ 0x004146b5
004146b2  88 47 1f                 MOV byte ptr [EDI + 0x1f],AL
004146b5  89 7d 00                 MOV dword ptr [EBP],EDI
004146b8  5f                       POP EDI
004146b9  5e                       POP ESI
004146ba  5d                       POP EBP
004146bb  8b c3                    MOV EAX,EBX
004146bd  5b                       POP EBX
004146be  c3                       RET
004146bf  33 d2                    XOR EDX,EDX
004146c1  8b c7                    MOV EAX,EDI
004146c3  e8 08 77 ff ff           CALL 0x0040bdd0
004146c8  8b 77 08                 MOV ESI,dword ptr [EDI + 0x8]
004146cb  e8 e0 33 ff ff           CALL 0x00407ab0
004146d0  57                       PUSH EDI
004146d1  e8 fa 39 ff ff           CALL 0x004080d0
004146d6  83 c4 04                 ADD ESP,0x4
004146d9  5f                       POP EDI
004146da  5e                       POP ESI
004146db  5d                       POP EBP
004146dc  8b c3                    MOV EAX,EBX
004146de  5b                       POP EBX
004146df  c3                       RET
