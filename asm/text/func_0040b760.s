; FUN_0040b760 @ 0x0040b760, 339 bytes
0040b760  8a 43 10                 MOV AL,byte ptr [EBX + 0x10]
0040b763  83 ec 20                 SUB ESP,0x20
0040b766  84 c0                    TEST AL,AL
0040b768  55                       PUSH EBP
0040b769  56                       PUSH ESI
0040b76a  0f 84 3b 01 00 00        JZ 0x0040b8ab
0040b770  80 7b 05 04              CMP byte ptr [EBX + 0x5],0x4
0040b774  0f 84 12 01 00 00        JZ 0x0040b88c
0040b77a  8b 43 38                 MOV EAX,dword ptr [EBX + 0x38]
0040b77d  e8 2e c4 ff ff           CALL 0x00407bb0
0040b782  8b f0                    MOV ESI,EAX
0040b784  f7 c6 00 02 00 00        TEST ESI,0x200
0040b78a  89 74 24 08              MOV dword ptr [ESP + 0x8],ESI
0040b78e  0f 85 d1 00 00 00        JNZ 0x0040b865
0040b794  a1 cc 2f 4b 00           MOV EAX,[0x004b2fcc]
0040b799  8b 0d d0 2f 4b 00        MOV ECX,dword ptr [0x004b2fd0]
0040b79f  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
0040b7a3  8b 43 28                 MOV EAX,dword ptr [EBX + 0x28]
0040b7a6  89 4c 24 20              MOV dword ptr [ESP + 0x20],ECX
0040b7aa  8d 4c 24 24              LEA ECX,[ESP + 0x24]
0040b7ae  e8 ed d7 ff ff           CALL 0x00408fa0
0040b7b3  8b c3                    MOV EAX,EBX
0040b7b5  e8 46 fa ff ff           CALL 0x0040b200
0040b7ba  52                       PUSH EDX
0040b7bb  8b e8                    MOV EBP,EAX
0040b7bd  8b 43 3c                 MOV EAX,dword ptr [EBX + 0x3c]
0040b7c0  55                       PUSH EBP
0040b7c1  89 54 24 20              MOV dword ptr [ESP + 0x20],EDX
0040b7c5  8d 54 24 14              LEA EDX,[ESP + 0x14]
0040b7c9  6a 08                    PUSH 0x8
0040b7cb  52                       PUSH EDX
0040b7cc  e8 ff c2 ff ff           CALL 0x00407ad0
0040b7d1  83 c4 10                 ADD ESP,0x10
0040b7d4  85 c0                    TEST EAX,EAX
0040b7d6  75 3f                    JNZ 0x0040b817
0040b7d8  57                       PUSH EDI
0040b7d9  b9 08 00 00 00           MOV ECX,0x8
0040b7de  bf cc 2f 4b 00           MOV EDI,0x4b2fcc
0040b7e3  8d 74 24 10              LEA ESI,[ESP + 0x10]
0040b7e7  33 c0                    XOR EAX,EAX
0040b7e9  f3 a6                    CMPSB.REPE ES:EDI,ESI
0040b7eb  5f                       POP EDI
0040b7ec  74 05                    JZ 0x0040b7f3
0040b7ee  1b c0                    SBB EAX,EAX
0040b7f0  83 d8 ff                 SBB EAX,-0x1
0040b7f3  85 c0                    TEST EAX,EAX
0040b7f5  75 2d                    JNZ 0x0040b824
0040b7f7  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0040b7fb  50                       PUSH EAX
0040b7fc  8b 43 3c                 MOV EAX,dword ptr [EBX + 0x3c]
0040b7ff  55                       PUSH EBP
0040b800  6a 01                    PUSH 0x1
0040b802  68 f0 2f 4b 00           PUSH 0x4b2ff0
0040b807  e8 e4 c2 ff ff           CALL 0x00407af0
0040b80c  83 c4 10                 ADD ESP,0x10
0040b80f  85 c0                    TEST EAX,EAX
0040b811  74 11                    JZ 0x0040b824
0040b813  8b 74 24 08              MOV ESI,dword ptr [ESP + 0x8]
0040b817  3d 0a 02 00 00           CMP EAX,0x20a
0040b81c  74 0a                    JZ 0x0040b828
0040b81e  5e                       POP ESI
0040b81f  5d                       POP EBP
0040b820  83 c4 20                 ADD ESP,0x20
0040b823  c3                       RET
0040b824  8b 74 24 08              MOV ESI,dword ptr [ESP + 0x8]
0040b828  8a 43 09                 MOV AL,byte ptr [EBX + 0x9]
0040b82b  84 c0                    TEST AL,AL
0040b82d  74 18                    JZ 0x0040b847
0040b82f  f7 c6 00 04 00 00        TEST ESI,0x400
0040b835  75 10                    JNZ 0x0040b847
0040b837  0f b6 53 0a              MOVZX EDX,byte ptr [EBX + 0xa]
0040b83b  8b 43 3c                 MOV EAX,dword ptr [EBX + 0x3c]
0040b83e  e8 ed c2 ff ff           CALL 0x00407b30
0040b843  85 c0                    TEST EAX,EAX
0040b845  75 66                    JNZ 0x0040b8ad
0040b847  8b 4b 54                 MOV ECX,dword ptr [EBX + 0x54]
0040b84a  8b 53 50                 MOV EDX,dword ptr [EBX + 0x50]
0040b84d  51                       PUSH ECX
0040b84e  52                       PUSH EDX
0040b84f  8d 44 24 24              LEA EAX,[ESP + 0x24]
0040b853  6a 0c                    PUSH 0xc
0040b855  50                       PUSH EAX
0040b856  8b 43 3c                 MOV EAX,dword ptr [EBX + 0x3c]
0040b859  e8 92 c2 ff ff           CALL 0x00407af0
0040b85e  83 c4 10                 ADD ESP,0x10
0040b861  85 c0                    TEST EAX,EAX
0040b863  75 48                    JNZ 0x0040b8ad
0040b865  f7 c6 00 04 00 00        TEST ESI,0x400
0040b86b  75 1f                    JNZ 0x0040b88c
0040b86d  8a 43 0a                 MOV AL,byte ptr [EBX + 0xa]
0040b870  33 d2                    XOR EDX,EDX
0040b872  3c 03                    CMP AL,0x3
0040b874  0f 95 c2                 SETNZ DL
0040b877  0f b6 c8                 MOVZX ECX,AL
0040b87a  8b 43 3c                 MOV EAX,dword ptr [EBX + 0x3c]
0040b87d  4a                       DEC EDX
0040b87e  83 e2 10                 AND EDX,0x10
0040b881  0b d1                    OR EDX,ECX
0040b883  e8 a8 c2 ff ff           CALL 0x00407b30
0040b888  85 c0                    TEST EAX,EAX
0040b88a  75 21                    JNZ 0x0040b8ad
0040b88c  8b 53 48                 MOV EDX,dword ptr [EBX + 0x48]
0040b88f  8b 43 4c                 MOV EAX,dword ptr [EBX + 0x4c]
0040b892  8b 8b a4 00 00 00        MOV ECX,dword ptr [EBX + 0xa4]
0040b898  c6 43 10 00              MOV byte ptr [EBX + 0x10],0x0
0040b89c  c6 43 11 01              MOV byte ptr [EBX + 0x11],0x1
0040b8a0  89 53 50                 MOV dword ptr [EBX + 0x50],EDX
0040b8a3  89 43 54                 MOV dword ptr [EBX + 0x54],EAX
0040b8a6  e8 25 eb ff ff           CALL 0x0040a3d0
0040b8ab  33 c0                    XOR EAX,EAX
0040b8ad  5e                       POP ESI
0040b8ae  5d                       POP EBP
0040b8af  83 c4 20                 ADD ESP,0x20
0040b8b2  c3                       RET
