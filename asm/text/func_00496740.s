; FUN_00496740 @ 0x00496740, 322 bytes
00496740  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
00496746  6a ff                    PUSH -0x1
00496748  68 8b 1b 4b 00           PUSH 0x4b1b8b
0049674d  50                       PUSH EAX
0049674e  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
00496755  81 ec 1c 01 00 00        SUB ESP,0x11c
0049675b  56                       PUSH ESI
0049675c  8b f1                    MOV ESI,ECX
0049675e  8b 46 5e                 MOV EAX,dword ptr [ESI + 0x5e]
00496761  83 f8 01                 CMP EAX,0x1
00496764  57                       PUSH EDI
00496765  75 62                    JNZ 0x004967c9
00496767  8b 0d 44 c4 4f 00        MOV ECX,dword ptr [0x004fc444]
0049676d  85 c9                    TEST ECX,ECX
0049676f  8b bc 24 34 01 00 00     MOV EDI,dword ptr [ESP + 0x134]
00496776  57                       PUSH EDI
00496777  74 07                    JZ 0x00496780
00496779  e8 62 05 00 00           CALL 0x00496ce0
0049677e  eb 2a                    JMP 0x004967aa
00496780  8b 4e 14                 MOV ECX,dword ptr [ESI + 0x14]
00496783  e8 d8 ef fc ff           CALL 0x00465760
00496788  66 81 ff e8 03           CMP DI,0x3e8
0049678d  72 04                    JC 0x00496793
0049678f  33 c0                    XOR EAX,EAX
00496791  eb 0d                    JMP 0x004967a0
00496793  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
00496796  0f b7 c7                 MOVZX EAX,DI
00496799  8b 84 81 84 5d 02 00     MOV EAX,dword ptr [ECX + EAX*0x4 + 0x25d84]
004967a0  c7 80 47 2d 00 00 01 00 00 00 MOV dword ptr [EAX + 0x2d47],0x1
004967aa  8b 4e 18                 MOV ECX,dword ptr [ESI + 0x18]
004967ad  57                       PUSH EDI
004967ae  e8 8d cb ff ff           CALL 0x00493340
004967b3  57                       PUSH EDI
004967b4  8b ce                    MOV ECX,ESI
004967b6  e8 05 f6 ff ff           CALL 0x00495dc0
004967bb  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
004967be  57                       PUSH EDI
004967bf  e8 bc 00 fd ff           CALL 0x00466880
004967c4  e9 a0 00 00 00           JMP 0x00496869
004967c9  83 f8 02                 CMP EAX,0x2
004967cc  0f 85 97 00 00 00        JNZ 0x00496869
004967d2  8b 0d 44 c4 4f 00        MOV ECX,dword ptr [0x004fc444]
004967d8  85 c9                    TEST ECX,ECX
004967da  8b bc 24 34 01 00 00     MOV EDI,dword ptr [ESP + 0x134]
004967e1  74 06                    JZ 0x004967e9
004967e3  57                       PUSH EDI
004967e4  e8 f7 04 00 00           CALL 0x00496ce0
004967e9  57                       PUSH EDI
004967ea  8b ce                    MOV ECX,ESI
004967ec  e8 cf f5 ff ff           CALL 0x00495dc0
004967f1  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
004967f4  57                       PUSH EDI
004967f5  e8 86 00 fd ff           CALL 0x00466880
004967fa  8d 4c 24 10              LEA ECX,[ESP + 0x10]
004967fe  e8 9d 70 fb ff           CALL 0x0044d8a0
00496803  8b 4e 40                 MOV ECX,dword ptr [ESI + 0x40]
00496806  8b 11                    MOV EDX,dword ptr [ECX]
00496808  0f b7 c7                 MOVZX EAX,DI
0049680b  50                       PUSH EAX
0049680c  8d 44 24 0c              LEA EAX,[ESP + 0xc]
00496810  50                       PUSH EAX
00496811  c7 84 24 34 01 00 00 00 00 00 00 MOV dword ptr [ESP + 0x134],0x0
0049681c  ff 92 e8 00 00 00        CALL dword ptr [EDX + 0xe8]
00496822  8b 4e 40                 MOV ECX,dword ptr [ESI + 0x40]
00496825  8b 74 24 08              MOV ESI,dword ptr [ESP + 0x8]
00496829  8b 11                    MOV EDX,dword ptr [ECX]
0049682b  6a 00                    PUSH 0x0
0049682d  6a 00                    PUSH 0x0
0049682f  83 ec 08                 SUB ESP,0x8
00496832  8b c4                    MOV EAX,ESP
00496834  6a 00                    PUSH 0x0
00496836  89 30                    MOV dword ptr [EAX],ESI
00496838  66 8b 74 24 20           MOV SI,word ptr [ESP + 0x20]
0049683d  6a 08                    PUSH 0x8
0049683f  66 89 70 04              MOV word ptr [EAX + 0x4],SI
00496843  6a 01                    PUSH 0x1
00496845  8d 44 24 2c              LEA EAX,[ESP + 0x2c]
00496849  50                       PUSH EAX
0049684a  68 28 ff 4b 00           PUSH 0x4bff28
0049684f  ff 92 80 00 00 00        CALL dword ptr [EDX + 0x80]
00496855  8d 4c 24 10              LEA ECX,[ESP + 0x10]
00496859  c7 84 24 2c 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x12c],0xffffffff
00496864  e8 47 71 fb ff           CALL 0x0044d9b0
00496869  8b 8c 24 24 01 00 00     MOV ECX,dword ptr [ESP + 0x124]
00496870  5f                       POP EDI
00496871  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
00496878  5e                       POP ESI
00496879  81 c4 28 01 00 00        ADD ESP,0x128
0049687f  c2 04 00                 RET 0x4
