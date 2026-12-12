; FUN_004807f0 @ 0x004807f0, 497 bytes (true entry, batch 17)
004807f0  55 8d 6c 24 90 
004807f5  6a ff                    PUSH -0x1
004807f7  68 fb 16 4b 00           PUSH 0x4b16fb
004807fc  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
00480802  50                       PUSH EAX
00480803  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
0048080a  81 ec 30 01 00 00        SUB ESP,0x130
00480810  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
00480815  85 c0                    TEST EAX,EAX
00480817  53                       PUSH EBX
00480818  56                       PUSH ESI
00480819  57                       PUSH EDI
0048081a  0f 84 a5 01 00 00        JZ 0x004809c5
00480820  8b 40 08                 MOV EAX,dword ptr [EAX + 0x8]
00480823  85 c0                    TEST EAX,EAX
00480825  0f 84 9a 01 00 00        JZ 0x004809c5
0048082b  8b 75 7c                 MOV ESI,dword ptr [EBP + 0x7c]
0048082e  66 8b 4e 04              MOV CX,word ptr [ESI + 0x4]
00480832  66 81 f9 e8 03           CMP CX,0x3e8
00480837  0f 83 88 01 00 00        JNC 0x004809c5
0048083d  0f b7 c9                 MOVZX ECX,CX
00480840  8b 94 88 e4 4d 02 00     MOV EDX,dword ptr [EAX + ECX*0x4 + 0x24de4]
00480847  85 d2                    TEST EDX,EDX
00480849  0f 84 76 01 00 00        JZ 0x004809c5
0048084f  8d 8d 34 ff ff ff        LEA ECX,[EBP + 0xffffff34]
00480855  e8 46 d0 fc ff           CALL 0x0044d8a0
0048085a  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
0048085d  8b 4d 78                 MOV ECX,dword ptr [EBP + 0x78]
00480860  8d 55 54                 LEA EDX,[EBP + 0x54]
00480863  52                       PUSH EDX
00480864  50                       PUSH EAX
00480865  51                       PUSH ECX
00480866  c7 45 6c 00 00 00 00     MOV dword ptr [EBP + 0x6c],0x0
0048086d  e8 8e 28 f8 ff           CALL 0x00403100
00480872  8b 45 54                 MOV EAX,dword ptr [EBP + 0x54]
00480875  8d 55 5c                 LEA EDX,[EBP + 0x5c]
00480878  52                       PUSH EDX
00480879  50                       PUSH EAX
0048087a  e8 51 29 f8 ff           CALL 0x004031d0
0048087f  8b 45 5c                 MOV EAX,dword ptr [EBP + 0x5c]
00480882  83 c4 14                 ADD ESP,0x14
00480885  85 c0                    TEST EAX,EAX
00480887  7e 28                    JLE 0x004808b1
00480889  8d 58 01                 LEA EBX,[EAX + 0x1]
0048088c  8b c3                    MOV EAX,EBX
0048088e  83 c0 03                 ADD EAX,0x3
00480891  83 e0 fc                 AND EAX,0xfffffffc
00480894  e8 d7 ec 01 00           CALL 0x0049f570
00480899  8b fc                    MOV EDI,ESP
0048089b  85 ff                    TEST EDI,EDI
0048089d  74 12                    JZ 0x004808b1
0048089f  8b 4d 54                 MOV ECX,dword ptr [EBP + 0x54]
004808a2  53                       PUSH EBX
004808a3  6a 00                    PUSH 0x0
004808a5  51                       PUSH ECX
004808a6  57                       PUSH EDI
004808a7  e8 a4 2a f8 ff           CALL 0x00403350
004808ac  83 c4 10                 ADD ESP,0x10
004808af  eb 05                    JMP 0x004808b6
004808b1  bf 00 c4 4f 00           MOV EDI,0x4fc400
004808b6  8b c7                    MOV EAX,EDI
004808b8  8d 50 01                 LEA EDX,[EAX + 0x1]
004808bb  eb 03                    JMP 0x004808c0
004808bd  8d 49 00                 ; alignment pad
004808c0  8a 08                    MOV CL,byte ptr [EAX]
004808c2  40                       INC EAX
004808c3  84 c9                    TEST CL,CL
004808c5  75 f9                    JNZ 0x004808c0
004808c7  8b 4e 14                 MOV ECX,dword ptr [ESI + 0x14]
004808ca  2b c2                    SUB EAX,EDX
004808cc  8b 56 0c                 MOV EDX,dword ptr [ESI + 0xc]
004808cf  8b d8                    MOV EBX,EAX
004808d1  8b 46 10                 MOV EAX,dword ptr [ESI + 0x10]
004808d4  6a 01                    PUSH 0x1
004808d6  89 4d 50                 MOV dword ptr [EBP + 0x50],ECX
004808d9  6a 08                    PUSH 0x8
004808db  8d 4d 58                 LEA ECX,[EBP + 0x58]
004808de  89 55 48                 MOV dword ptr [EBP + 0x48],EDX
004808e1  8b 56 18                 MOV EDX,dword ptr [ESI + 0x18]
004808e4  89 45 4c                 MOV dword ptr [EBP + 0x4c],EAX
004808e7  8a 46 1c                 MOV AL,byte ptr [ESI + 0x1c]
004808ea  51                       PUSH ECX
004808eb  8d 8d 34 ff ff ff        LEA ECX,[EBP + 0xffffff34]
004808f1  89 55 54                 MOV dword ptr [EBP + 0x54],EDX
004808f4  88 45 60                 MOV byte ptr [EBP + 0x60],AL
004808f7  88 5d 58                 MOV byte ptr [EBP + 0x58],BL
004808fa  e8 41 d6 fc ff           CALL 0x0044df40
004808ff  0f b6 d3                 MOVZX EDX,BL
00480902  52                       PUSH EDX
00480903  57                       PUSH EDI
00480904  8d 8d 34 ff ff ff        LEA ECX,[EBP + 0xffffff34]
0048090a  e8 e1 d6 fc ff           CALL 0x0044dff0
0048090f  8b 45 48                 MOV EAX,dword ptr [EBP + 0x48]
00480912  6a 01                    PUSH 0x1
00480914  6a 20                    PUSH 0x20
00480916  8d 4d 5c                 LEA ECX,[EBP + 0x5c]
00480919  51                       PUSH ECX
0048091a  8d 8d 34 ff ff ff        LEA ECX,[EBP + 0xffffff34]
00480920  89 45 5c                 MOV dword ptr [EBP + 0x5c],EAX
00480923  e8 18 d6 fc ff           CALL 0x0044df40
00480928  8b 55 4c                 MOV EDX,dword ptr [EBP + 0x4c]
0048092b  6a 01                    PUSH 0x1
0048092d  6a 20                    PUSH 0x20
0048092f  8d 45 5c                 LEA EAX,[EBP + 0x5c]
00480932  50                       PUSH EAX
00480933  8d 8d 34 ff ff ff        LEA ECX,[EBP + 0xffffff34]
00480939  89 55 5c                 MOV dword ptr [EBP + 0x5c],EDX
0048093c  e8 ff d5 fc ff           CALL 0x0044df40
00480941  8b 4d 50                 MOV ECX,dword ptr [EBP + 0x50]
00480944  6a 01                    PUSH 0x1
00480946  6a 20                    PUSH 0x20
00480948  8d 55 5c                 LEA EDX,[EBP + 0x5c]
0048094b  89 4d 5c                 MOV dword ptr [EBP + 0x5c],ECX
0048094e  52                       PUSH EDX
0048094f  8d 8d 34 ff ff ff        LEA ECX,[EBP + 0xffffff34]
00480955  e8 e6 d5 fc ff           CALL 0x0044df40
0048095a  8b 45 54                 MOV EAX,dword ptr [EBP + 0x54]
0048095d  6a 01                    PUSH 0x1
0048095f  6a 20                    PUSH 0x20
00480961  8d 4d 5c                 LEA ECX,[EBP + 0x5c]
00480964  51                       PUSH ECX
00480965  8d 8d 34 ff ff ff        LEA ECX,[EBP + 0xffffff34]
0048096b  89 45 5c                 MOV dword ptr [EBP + 0x5c],EAX
0048096e  e8 cd d5 fc ff           CALL 0x0044df40
00480973  8a 55 60                 MOV DL,byte ptr [EBP + 0x60]
00480976  6a 01                    PUSH 0x1
00480978  6a 08                    PUSH 0x8
0048097a  8d 45 60                 LEA EAX,[EBP + 0x60]
0048097d  50                       PUSH EAX
0048097e  8d 8d 34 ff ff ff        LEA ECX,[EBP + 0xffffff34]
00480984  88 55 60                 MOV byte ptr [EBP + 0x60],DL
00480987  e8 b4 d5 fc ff           CALL 0x0044df40
0048098c  33 c9                    XOR ECX,ECX
0048098e  66 8b 4e 04              MOV CX,word ptr [ESI + 0x4]
00480992  6a 02                    PUSH 0x2
00480994  8d 95 34 ff ff ff        LEA EDX,[EBP + 0xffffff34]
0048099a  51                       PUSH ECX
0048099b  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
004809a1  52                       PUSH EDX
004809a2  68 4c 70 4b 00           PUSH 0x4b704c
004809a7  e8 64 32 01 00           CALL 0x00493c10
004809ac  8d 8d 34 ff ff ff        LEA ECX,[EBP + 0xffffff34]
004809b2  c7 45 6c ff ff ff ff     MOV dword ptr [EBP + 0x6c],0xffffffff
004809b9  e8 f2 cf fc ff           CALL 0x0044d9b0
004809be  b8 01 00 00 00           MOV EAX,0x1
004809c3  eb 02                    JMP 0x004809c7
004809c5  33 c0                    XOR EAX,EAX
004809c7  8d a5 28 ff ff ff        LEA ESP,[EBP + 0xffffff28]
004809cd  8b 4d 64                 MOV ECX,dword ptr [EBP + 0x64]
004809d0  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
004809d7  5f                       POP EDI
004809d8  5e                       POP ESI
004809d9  5b                       POP EBX
004809da  83 c5 70                 ADD EBP,0x70
004809dd  8b e5                    MOV ESP,EBP
004809df  5d                       POP EBP
004809e0  c3                       RET
