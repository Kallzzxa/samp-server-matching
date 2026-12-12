; FUN_004804d0 @ 0x004804d0, 799 bytes
004804d0  6a ff                    PUSH -0x1
004804d2  68 db 15 4b 00           PUSH 0x4b15db
004804d7  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
004804dd  50                       PUSH EAX
004804de  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
004804e5  81 ec 20 01 00 00        SUB ESP,0x120
004804eb  53                       PUSH EBX
004804ec  55                       PUSH EBP
004804ed  56                       PUSH ESI
004804ee  57                       PUSH EDI
004804ef  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
004804f3  e8 a8 d3 fc ff           CALL 0x0044d8a0
004804f8  8b 9c 24 44 01 00 00     MOV EBX,dword ptr [ESP + 0x144]
004804ff  8b 43 0c                 MOV EAX,dword ptr [EBX + 0xc]
00480502  33 ed                    XOR EBP,EBP
00480504  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
00480508  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
0048050d  3b c5                    CMP EAX,EBP
0048050f  89 ac 24 38 01 00 00     MOV dword ptr [ESP + 0x138],EBP
00480516  0f 84 a4 02 00 00        JZ 0x004807c0
0048051c  8b 48 08                 MOV ECX,dword ptr [EAX + 0x8]
0048051f  3b cd                    CMP ECX,EBP
00480521  0f 84 99 02 00 00        JZ 0x004807c0
00480527  66 8b 43 04              MOV AX,word ptr [EBX + 0x4]
0048052b  66 3d e8 03              CMP AX,0x3e8
0048052f  0f 83 8b 02 00 00        JNC 0x004807c0
00480535  0f b7 d0                 MOVZX EDX,AX
00480538  39 ac 91 e4 4d 02 00     CMP dword ptr [ECX + EDX*0x4 + 0x24de4],EBP
0048053f  0f 84 7b 02 00 00        JZ 0x004807c0
00480545  33 ff                    XOR EDI,EDI
00480547  66 8b 7b 08              MOV DI,word ptr [EBX + 0x8]
0048054b  66 81 ff e8 03           CMP DI,0x3e8
00480550  0f 83 6a 02 00 00        JNC 0x004807c0
00480556  0f b7 c7                 MOVZX EAX,DI
00480559  39 ac 81 e4 4d 02 00     CMP dword ptr [ECX + EAX*0x4 + 0x24de4],EBP
00480560  0f 84 5a 02 00 00        JZ 0x004807c0
00480566  57                       PUSH EDI
00480567  e8 14 38 fe ff           CALL 0x00463d80
0048056c  8b f0                    MOV ESI,EAX
0048056e  3b f5                    CMP ESI,EBP
00480570  0f 84 4a 02 00 00        JZ 0x004807c0
00480576  8a 86 95 2f 00 00        MOV AL,byte ptr [ESI + 0x2f95]
0048057c  3c 02                    CMP AL,0x2
0048057e  0f 84 12 01 00 00        JZ 0x00480696
00480584  3c 03                    CMP AL,0x3
00480586  0f 84 0a 01 00 00        JZ 0x00480696
0048058c  3c 01                    CMP AL,0x1
0048058e  0f 85 2c 02 00 00        JNZ 0x004807c0
00480594  6a 01                    PUSH 0x1
00480596  6a 10                    PUSH 0x10
00480598  8d 4c 24 18              LEA ECX,[ESP + 0x18]
0048059c  51                       PUSH ECX
0048059d  8d 4c 24 28              LEA ECX,[ESP + 0x28]
004805a1  89 7c 24 1c              MOV dword ptr [ESP + 0x1c],EDI
004805a5  e8 96 d9 fc ff           CALL 0x0044df40
004805aa  6a 01                    PUSH 0x1
004805ac  6a 20                    PUSH 0x20
004805ae  8d 54 24 18              LEA EDX,[ESP + 0x18]
004805b2  52                       PUSH EDX
004805b3  8d 4c 24 28              LEA ECX,[ESP + 0x28]
004805b7  89 6c 24 1c              MOV dword ptr [ESP + 0x1c],EBP
004805bb  e8 80 d9 fc ff           CALL 0x0044df40
004805c0  6a 01                    PUSH 0x1
004805c2  6a 20                    PUSH 0x20
004805c4  8d 44 24 18              LEA EAX,[ESP + 0x18]
004805c8  50                       PUSH EAX
004805c9  8d 4c 24 28              LEA ECX,[ESP + 0x28]
004805cd  89 6c 24 1c              MOV dword ptr [ESP + 0x1c],EBP
004805d1  e8 6a d9 fc ff           CALL 0x0044df40
004805d6  6a 01                    PUSH 0x1
004805d8  6a 20                    PUSH 0x20
004805da  8d 4c 24 18              LEA ECX,[ESP + 0x18]
004805de  51                       PUSH ECX
004805df  8d 4c 24 28              LEA ECX,[ESP + 0x28]
004805e3  89 6c 24 1c              MOV dword ptr [ESP + 0x1c],EBP
004805e7  e8 54 d9 fc ff           CALL 0x0044df40
004805ec  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
004805f0  6a 01                    PUSH 0x1
004805f2  6a 20                    PUSH 0x20
004805f4  8d 44 24 18              LEA EAX,[ESP + 0x18]
004805f8  50                       PUSH EAX
004805f9  8d 4c 24 28              LEA ECX,[ESP + 0x28]
004805fd  89 54 24 1c              MOV dword ptr [ESP + 0x1c],EDX
00480601  e8 3a d9 fc ff           CALL 0x0044df40
00480606  8b 8e fd 2c 00 00        MOV ECX,dword ptr [ESI + 0x2cfd]
0048060c  6a 01                    PUSH 0x1
0048060e  6a 20                    PUSH 0x20
00480610  8d 54 24 18              LEA EDX,[ESP + 0x18]
00480614  89 4c 24 18              MOV dword ptr [ESP + 0x18],ECX
00480618  52                       PUSH EDX
00480619  8d 4c 24 28              LEA ECX,[ESP + 0x28]
0048061d  e8 1e d9 fc ff           CALL 0x0044df40
00480622  8b 86 01 2d 00 00        MOV EAX,dword ptr [ESI + 0x2d01]
00480628  6a 01                    PUSH 0x1
0048062a  6a 20                    PUSH 0x20
0048062c  8d 4c 24 18              LEA ECX,[ESP + 0x18]
00480630  51                       PUSH ECX
00480631  8d 4c 24 28              LEA ECX,[ESP + 0x28]
00480635  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
00480639  e8 02 d9 fc ff           CALL 0x0044df40
0048063e  8b 96 05 2d 00 00        MOV EDX,dword ptr [ESI + 0x2d05]
00480644  6a 01                    PUSH 0x1
00480646  6a 20                    PUSH 0x20
00480648  8d 44 24 18              LEA EAX,[ESP + 0x18]
0048064c  50                       PUSH EAX
0048064d  8d 4c 24 28              LEA ECX,[ESP + 0x28]
00480651  89 54 24 1c              MOV dword ptr [ESP + 0x1c],EDX
00480655  e8 e6 d8 fc ff           CALL 0x0044df40
0048065a  33 c9                    XOR ECX,ECX
0048065c  66 8b 4b 04              MOV CX,word ptr [EBX + 0x4]
00480660  6a 02                    PUSH 0x2
00480662  8d 54 24 20              LEA EDX,[ESP + 0x20]
00480666  51                       PUSH ECX
00480667  52                       PUSH EDX
00480668  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
0048066e  68 94 e9 4b 00           PUSH 0x4be994
00480673  e8 98 35 01 00           CALL 0x00493c10
00480678  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
0048067c  c7 84 24 38 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x138],0xffffffff
00480687  e8 24 d3 fc ff           CALL 0x0044d9b0
0048068c  b8 01 00 00 00           MOV EAX,0x1
00480691  e9 40 01 00 00           JMP 0x004807d6
00480696  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
0048069b  8b 58 0c                 MOV EBX,dword ptr [EAX + 0xc]
0048069e  3b dd                    CMP EBX,EBP
004806a0  0f 84 1a 01 00 00        JZ 0x004807c0
004806a6  0f b7 b6 22 30 00 00     MOVZX ESI,word ptr [ESI + 0x3022]
004806ad  56                       PUSH ESI
004806ae  8b cb                    MOV ECX,EBX
004806b0  e8 0b 37 fe ff           CALL 0x00463dc0
004806b5  85 c0                    TEST EAX,EAX
004806b7  0f 84 03 01 00 00        JZ 0x004807c0
004806bd  56                       PUSH ESI
004806be  8b cb                    MOV ECX,EBX
004806c0  e8 ab 6d fe ff           CALL 0x00467470
004806c5  8b f0                    MOV ESI,EAX
004806c7  3b f5                    CMP ESI,EBP
004806c9  0f 84 f1 00 00 00        JZ 0x004807c0
004806cf  8b 9e c6 00 00 00        MOV EBX,dword ptr [ESI + 0xc6]
004806d5  83 fb ff                 CMP EBX,-0x1
004806d8  8b ae 82 00 00 00        MOV EBP,dword ptr [ESI + 0x82]
004806de  75 06                    JNZ 0x004806e6
004806e0  8b 9e 96 00 00 00        MOV EBX,dword ptr [ESI + 0x96]
004806e6  6a 01                    PUSH 0x1
004806e8  6a 10                    PUSH 0x10
004806ea  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
004806ee  51                       PUSH ECX
004806ef  8d 4c 24 28              LEA ECX,[ESP + 0x28]
004806f3  89 7c 24 20              MOV dword ptr [ESP + 0x20],EDI
004806f7  e8 44 d8 fc ff           CALL 0x0044df40
004806fc  6a 01                    PUSH 0x1
004806fe  6a 20                    PUSH 0x20
00480700  8d 54 24 1c              LEA EDX,[ESP + 0x1c]
00480704  52                       PUSH EDX
00480705  8d 4c 24 28              LEA ECX,[ESP + 0x28]
00480709  c7 44 24 20 01 00 00 00  MOV dword ptr [ESP + 0x20],0x1
00480711  e8 2a d8 fc ff           CALL 0x0044df40
00480716  6a 01                    PUSH 0x1
00480718  6a 20                    PUSH 0x20
0048071a  8d 44 24 1c              LEA EAX,[ESP + 0x1c]
0048071e  50                       PUSH EAX
0048071f  8d 4c 24 28              LEA ECX,[ESP + 0x28]
00480723  89 6c 24 20              MOV dword ptr [ESP + 0x20],EBP
00480727  e8 14 d8 fc ff           CALL 0x0044df40
0048072c  6a 01                    PUSH 0x1
0048072e  6a 20                    PUSH 0x20
00480730  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
00480734  51                       PUSH ECX
00480735  8d 4c 24 28              LEA ECX,[ESP + 0x28]
00480739  89 5c 24 20              MOV dword ptr [ESP + 0x20],EBX
0048073d  e8 fe d7 fc ff           CALL 0x0044df40
00480742  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
00480746  6a 01                    PUSH 0x1
00480748  6a 20                    PUSH 0x20
0048074a  8d 44 24 1c              LEA EAX,[ESP + 0x1c]
0048074e  50                       PUSH EAX
0048074f  8d 4c 24 28              LEA ECX,[ESP + 0x28]
00480753  89 54 24 20              MOV dword ptr [ESP + 0x20],EDX
00480757  e8 e4 d7 fc ff           CALL 0x0044df40
0048075c  8b 0e                    MOV ECX,dword ptr [ESI]
0048075e  6a 01                    PUSH 0x1
00480760  6a 20                    PUSH 0x20
00480762  8d 54 24 1c              LEA EDX,[ESP + 0x1c]
00480766  89 4c 24 1c              MOV dword ptr [ESP + 0x1c],ECX
0048076a  52                       PUSH EDX
0048076b  8d 4c 24 28              LEA ECX,[ESP + 0x28]
0048076f  e8 cc d7 fc ff           CALL 0x0044df40
00480774  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
00480777  6a 01                    PUSH 0x1
00480779  6a 20                    PUSH 0x20
0048077b  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
0048077f  51                       PUSH ECX
00480780  8d 4c 24 28              LEA ECX,[ESP + 0x28]
00480784  89 44 24 20              MOV dword ptr [ESP + 0x20],EAX
00480788  e8 b3 d7 fc ff           CALL 0x0044df40
0048078d  8b 56 08                 MOV EDX,dword ptr [ESI + 0x8]
00480790  6a 01                    PUSH 0x1
00480792  6a 20                    PUSH 0x20
00480794  8d 44 24 1c              LEA EAX,[ESP + 0x1c]
00480798  50                       PUSH EAX
00480799  8d 4c 24 28              LEA ECX,[ESP + 0x28]
0048079d  89 54 24 20              MOV dword ptr [ESP + 0x20],EDX
004807a1  e8 9a d7 fc ff           CALL 0x0044df40
004807a6  8b 8c 24 44 01 00 00     MOV ECX,dword ptr [ESP + 0x144]
004807ad  33 d2                    XOR EDX,EDX
004807af  66 8b 51 04              MOV DX,word ptr [ECX + 0x4]
004807b3  6a 02                    PUSH 0x2
004807b5  8d 44 24 20              LEA EAX,[ESP + 0x20]
004807b9  52                       PUSH EDX
004807ba  50                       PUSH EAX
004807bb  e9 a8 fe ff ff           JMP 0x00480668
004807c0  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
004807c4  c7 84 24 38 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x138],0xffffffff
004807cf  e8 dc d1 fc ff           CALL 0x0044d9b0
004807d4  33 c0                    XOR EAX,EAX
004807d6  8b 8c 24 30 01 00 00     MOV ECX,dword ptr [ESP + 0x130]
004807dd  5f                       POP EDI
004807de  5e                       POP ESI
004807df  5d                       POP EBP
004807e0  5b                       POP EBX
004807e1  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
004807e8  81 c4 2c 01 00 00        ADD ESP,0x12c
004807ee  c3                       RET
