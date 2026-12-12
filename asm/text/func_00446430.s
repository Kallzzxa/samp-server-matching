; FUN_00446430 @ 0x00446430, 433 bytes
00446430  83 ec 08                 SUB ESP,0x8
00446433  53                       PUSH EBX
00446434  55                       PUSH EBP
00446435  56                       PUSH ESI
00446436  57                       PUSH EDI
00446437  8b 7c 24 1c              MOV EDI,dword ptr [ESP + 0x1c]
0044643b  8b b7 00 02 00 00        MOV ESI,dword ptr [EDI + 0x200]
00446441  33 c9                    XOR ECX,ECX
00446443  83 cd ff                 OR EBP,0xffffffff
00446446  3b f1                    CMP ESI,ECX
00446448  0f 84 80 01 00 00        JZ 0x004465ce
0044644e  8a 87 14 02 00 00        MOV AL,byte ptr [EDI + 0x214]
00446454  84 c0                    TEST AL,AL
00446456  0f 85 72 01 00 00        JNZ 0x004465ce
0044645c  8a 46 22                 MOV AL,byte ptr [ESI + 0x22]
0044645f  a8 04                    TEST AL,0x4
00446461  74 24                    JZ 0x00446487
00446463  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
00446466  50                       PUSH EAX
00446467  68 68 95 4b 00           PUSH 0x4b9568
0044646c  e8 8f 26 fd ff           CALL 0x00418b00
00446471  8b 5c 24 28              MOV EBX,dword ptr [ESP + 0x28]
00446475  8b 3f                    MOV EDI,dword ptr [EDI]
00446477  83 c4 08                 ADD ESP,0x8
0044647a  e8 01 81 fc ff           CALL 0x0040e580
0044647f  5f                       POP EDI
00446480  5e                       POP ESI
00446481  5d                       POP EBP
00446482  5b                       POP EBX
00446483  83 c4 08                 ADD ESP,0x8
00446486  c3                       RET
00446487  8b 5c 24 20              MOV EBX,dword ptr [ESP + 0x20]
0044648b  0c 04                    OR AL,0x4
0044648d  3b d9                    CMP EBX,ECX
0044648f  88 46 22                 MOV byte ptr [ESI + 0x22],AL
00446492  75 12                    JNZ 0x004464a6
00446494  8b 6e 0c                 MOV EBP,dword ptr [ESI + 0xc]
00446497  8b 56 10                 MOV EDX,dword ptr [ESI + 0x10]
0044649a  4d                       DEC EBP
0044649b  8d 4c 6d 00              LEA ECX,[EBP + EBP*0x2]
0044649f  c6 44 ca 15 01           MOV byte ptr [EDX + ECX*0x8 + 0x15],0x1
004464a4  eb 7a                    JMP 0x00446520
004464a6  39 0b                    CMP dword ptr [EBX],ECX
004464a8  89 4c 24 14              MOV dword ptr [ESP + 0x14],ECX
004464ac  7e 6d                    JLE 0x0044651b
004464ae  89 4c 24 10              MOV dword ptr [ESP + 0x10],ECX
004464b2  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
004464b5  33 ed                    XOR EBP,EBP
004464b7  85 c0                    TEST EAX,EAX
004464b9  7e 35                    JLE 0x004464f0
004464bb  8b 43 0c                 MOV EAX,dword ptr [EBX + 0xc]
004464be  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
004464c2  8b 5c 08 04              MOV EBX,dword ptr [EAX + ECX*0x1 + 0x4]
004464c6  8b 7e 10                 MOV EDI,dword ptr [ESI + 0x10]
004464c9  8d a4 24 00 00 00 00     LEA ESP,[ESP]
004464d0  8b 17                    MOV EDX,dword ptr [EDI]
004464d2  8b cb                    MOV ECX,EBX
004464d4  e8 77 1f fc ff           CALL 0x00408450
004464d9  85 c0                    TEST EAX,EAX
004464db  74 0b                    JZ 0x004464e8
004464dd  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
004464e0  45                       INC EBP
004464e1  83 c7 18                 ADD EDI,0x18
004464e4  3b e8                    CMP EBP,EAX
004464e6  7c e8                    JL 0x004464d0
004464e8  8b 7c 24 1c              MOV EDI,dword ptr [ESP + 0x1c]
004464ec  8b 5c 24 20              MOV EBX,dword ptr [ESP + 0x20]
004464f0  3b 6e 0c                 CMP EBP,dword ptr [ESI + 0xc]
004464f3  7d 0c                    JGE 0x00446501
004464f5  8b 46 10                 MOV EAX,dword ptr [ESI + 0x10]
004464f8  8d 54 6d 00              LEA EDX,[EBP + EBP*0x2]
004464fc  c6 44 d0 15 01           MOV byte ptr [EAX + EDX*0x8 + 0x15],0x1
00446501  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00446505  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
00446509  8b 0b                    MOV ECX,dword ptr [EBX]
0044650b  40                       INC EAX
0044650c  83 c2 14                 ADD EDX,0x14
0044650f  3b c1                    CMP EAX,ECX
00446511  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
00446515  89 54 24 10              MOV dword ptr [ESP + 0x10],EDX
00446519  7c 97                    JL 0x004464b2
0044651b  83 3b 01                 CMP dword ptr [EBX],0x1
0044651e  7f 56                    JG 0x00446576
00446520  85 ed                    TEST EBP,EBP
00446522  7c 52                    JL 0x00446576
00446524  3b 6e 0c                 CMP EBP,dword ptr [ESI + 0xc]
00446527  7d 4d                    JGE 0x00446576
00446529  8b 56 10                 MOV EDX,dword ptr [ESI + 0x10]
0044652c  8d 4c 6d 00              LEA ECX,[EBP + EBP*0x2]
00446530  8b 4c ca 0c              MOV ECX,dword ptr [EDX + ECX*0x8 + 0xc]
00446534  85 c9                    TEST ECX,ECX
00446536  74 3e                    JZ 0x00446576
00446538  ba 24 6b 4b 00           MOV EDX,0x4b6b24
0044653d  e8 0e 1f fc ff           CALL 0x00408450
00446542  85 c0                    TEST EAX,EAX
00446544  75 30                    JNZ 0x00446576
00446546  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
0044654a  85 c0                    TEST EAX,EAX
0044654c  75 28                    JNZ 0x00446576
0044654e  8a 44 24 24              MOV AL,byte ptr [ESP + 0x24]
00446552  8a 4e 22                 MOV CL,byte ptr [ESI + 0x22]
00446555  88 46 23                 MOV byte ptr [ESI + 0x23],AL
00446558  8a 44 24 28              MOV AL,byte ptr [ESP + 0x28]
0044655c  c0 e0 03                 SHL AL,0x3
0044655f  0a c8                    OR CL,AL
00446561  89 6e 08                 MOV dword ptr [ESI + 0x8],EBP
00446564  88 4e 22                 MOV byte ptr [ESI + 0x22],CL
00446567  8b 3f                    MOV EDI,dword ptr [EDI]
00446569  e8 12 80 fc ff           CALL 0x0040e580
0044656e  5f                       POP EDI
0044656f  5e                       POP ESI
00446570  5d                       POP EBP
00446571  5b                       POP EBX
00446572  83 c4 08                 ADD ESP,0x8
00446575  c3                       RET
00446576  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
0044657a  85 c0                    TEST EAX,EAX
0044657c  74 20                    JZ 0x0044659e
0044657e  68 30 95 4b 00           PUSH 0x4b9530
00446583  e8 78 25 fd ff           CALL 0x00418b00
00446588  8b 7c 24 20              MOV EDI,dword ptr [ESP + 0x20]
0044658c  8b 3f                    MOV EDI,dword ptr [EDI]
0044658e  83 c4 04                 ADD ESP,0x4
00446591  e8 ea 7f fc ff           CALL 0x0040e580
00446596  5f                       POP EDI
00446597  5e                       POP ESI
00446598  5d                       POP EBP
00446599  5b                       POP EBX
0044659a  83 c4 08                 ADD ESP,0x8
0044659d  c3                       RET
0044659e  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
004465a2  8b 54 24 24              MOV EDX,dword ptr [ESP + 0x24]
004465a6  6a 00                    PUSH 0x0
004465a8  51                       PUSH ECX
004465a9  6a 00                    PUSH 0x0
004465ab  6a 00                    PUSH 0x0
004465ad  52                       PUSH EDX
004465ae  53                       PUSH EBX
004465af  6a 00                    PUSH 0x0
004465b1  6a 00                    PUSH 0x0
004465b3  6a 00                    PUSH 0x0
004465b5  57                       PUSH EDI
004465b6  e8 55 f4 ff ff           CALL 0x00445a10
004465bb  83 c4 28                 ADD ESP,0x28
004465be  85 c0                    TEST EAX,EAX
004465c0  74 04                    JZ 0x004465c6
004465c2  c6 40 19 02              MOV byte ptr [EAX + 0x19],0x2
004465c6  c7 44 24 20 00 00 00 00  MOV dword ptr [ESP + 0x20],0x0
004465ce  8b 5c 24 20              MOV EBX,dword ptr [ESP + 0x20]
004465d2  8b 3f                    MOV EDI,dword ptr [EDI]
004465d4  e8 a7 7f fc ff           CALL 0x0040e580
004465d9  5f                       POP EDI
004465da  5e                       POP ESI
004465db  5d                       POP EBP
004465dc  5b                       POP EBX
004465dd  83 c4 08                 ADD ESP,0x8
004465e0  c3                       RET
