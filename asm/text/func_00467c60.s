; FUN_00467c60 @ 0x00467c60, 150 bytes
00467c60  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
00467c64  81 ec 00 04 00 00        SUB ESP,0x400
00467c6a  53                       PUSH EBX
00467c6b  55                       PUSH EBP
00467c6c  57                       PUSH EDI
00467c6d  68 a0 25 4b 00           PUSH 0x4b25a0
00467c72  50                       PUSH EAX
00467c73  33 ed                    XOR EBP,EBP
00467c75  33 db                    XOR EBX,EBX
00467c77  e8 6d 7f 03 00           CALL 0x0049fbe9
00467c7c  8b f8                    MOV EDI,EAX
00467c7e  83 c4 08                 ADD ESP,0x8
00467c81  85 ff                    TEST EDI,EDI
00467c83  75 19                    JNZ 0x00467c9e
00467c85  8b 84 24 14 04 00 00     MOV EAX,dword ptr [ESP + 0x414]
00467c8c  85 c0                    TEST EAX,EAX
00467c8e  74 02                    JZ 0x00467c92
00467c90  89 38                    MOV dword ptr [EAX],EDI
00467c92  5f                       POP EDI
00467c93  5d                       POP EBP
00467c94  33 c0                    XOR EAX,EAX
00467c96  5b                       POP EBX
00467c97  81 c4 00 04 00 00        ADD ESP,0x400
00467c9d  c3                       RET
00467c9e  f6 47 0c 10              TEST byte ptr [EDI + 0xc],0x10
00467ca2  75 30                    JNZ 0x00467cd4
00467ca4  56                       PUSH ESI
00467ca5  57                       PUSH EDI
00467ca6  68 00 04 00 00           PUSH 0x400
00467cab  8d 4c 24 18              LEA ECX,[ESP + 0x18]
00467caf  6a 01                    PUSH 0x1
00467cb1  51                       PUSH ECX
00467cb2  e8 8f 82 03 00           CALL 0x0049ff46
00467cb7  8b f0                    MOV ESI,EAX
00467cb9  56                       PUSH ESI
00467cba  8d 54 24 24              LEA EDX,[ESP + 0x24]
00467cbe  52                       PUSH EDX
00467cbf  55                       PUSH EBP
00467cc0  e8 5b ff ff ff           CALL 0x00467c20
00467cc5  8b e8                    MOV EBP,EAX
00467cc7  8a 47 0c                 MOV AL,byte ptr [EDI + 0xc]
00467cca  83 c4 1c                 ADD ESP,0x1c
00467ccd  03 de                    ADD EBX,ESI
00467ccf  a8 10                    TEST AL,0x10
00467cd1  74 d2                    JZ 0x00467ca5
00467cd3  5e                       POP ESI
00467cd4  57                       PUSH EDI
00467cd5  e8 6e 7f 03 00           CALL 0x0049fc48
00467cda  8b 84 24 18 04 00 00     MOV EAX,dword ptr [ESP + 0x418]
00467ce1  83 c4 04                 ADD ESP,0x4
00467ce4  85 c0                    TEST EAX,EAX
00467ce6  74 02                    JZ 0x00467cea
00467ce8  89 28                    MOV dword ptr [EAX],EBP
00467cea  5f                       POP EDI
00467ceb  5d                       POP EBP
00467cec  8b c3                    MOV EAX,EBX
00467cee  5b                       POP EBX
00467cef  81 c4 00 04 00 00        ADD ESP,0x400
00467cf5  c3                       RET
