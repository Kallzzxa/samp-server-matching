; FUN_004146f0 @ 0x004146f0, 392 bytes
004146f0  83 ec 24                 SUB ESP,0x24
004146f3  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
004146f7  53                       PUSH EBX
004146f8  8b 58 30                 MOV EBX,dword ptr [EAX + 0x30]
004146fb  55                       PUSH EBP
004146fc  56                       PUSH ESI
004146fd  57                       PUSH EDI
004146fe  8b c3                    MOV EAX,EBX
00414700  c7 44 24 10 00 00 00 00  MOV dword ptr [ESP + 0x10],0x0
00414708  89 5c 24 28              MOV dword ptr [ESP + 0x28],EBX
0041470c  e8 7f 76 ff ff           CALL 0x0040bd90
00414711  8b f0                    MOV ESI,EAX
00414713  46                       INC ESI
00414714  8d 0c b6                 LEA ECX,[ESI + ESI*0x4]
00414717  8d 3c 4b                 LEA EDI,[EBX + ECX*0x2]
0041471a  8d 7c 3f 08              LEA EDI,[EDI + EDI*0x1 + 0x8]
0041471e  89 74 24 30              MOV dword ptr [ESP + 0x30],ESI
00414722  e8 e9 de ff ff           CALL 0x00412610
00414727  8b e8                    MOV EBP,EAX
00414729  85 ed                    TEST EBP,EBP
0041472b  75 0d                    JNZ 0x0041473a
0041472d  5f                       POP EDI
0041472e  5e                       POP ESI
0041472f  5d                       POP EBP
00414730  b8 07 00 00 00           MOV EAX,0x7
00414735  5b                       POP EBX
00414736  83 c4 24                 ADD ESP,0x24
00414739  c3                       RET
0041473a  8b cf                    MOV ECX,EDI
0041473c  8b d1                    MOV EDX,ECX
0041473e  c1 e9 02                 SHR ECX,0x2
00414741  33 c0                    XOR EAX,EAX
00414743  8b fd                    MOV EDI,EBP
00414745  f3 ab                    STOSD.REP ES:EDI
00414747  8b ca                    MOV ECX,EDX
00414749  83 e1 03                 AND ECX,0x3
0041474c  81 fb 00 10 00 00        CMP EBX,0x1000
00414752  f3 aa                    STOSB.REP ES:EDI
00414754  89 75 04                 MOV dword ptr [EBP + 0x4],ESI
00414757  76 05                    JBE 0x0041475e
00414759  bb 00 10 00 00           MOV EBX,0x1000
0041475e  8d 3c 1b                 LEA EDI,[EBX + EBX*0x1]
00414761  e8 aa de ff ff           CALL 0x00412610
00414766  85 c0                    TEST EAX,EAX
00414768  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
0041476c  75 08                    JNZ 0x00414776
0041476e  c7 44 24 10 07 00 00 00  MOV dword ptr [ESP + 0x10],0x7
00414776  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
0041477a  33 c0                    XOR EAX,EAX
0041477c  85 c9                    TEST ECX,ECX
0041477e  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
00414782  0f 85 c8 00 00 00        JNZ 0x00414850
00414788  8d 5d 14                 LEA EBX,[EBP + 0x14]
0041478b  eb 04                    JMP 0x00414791
0041478d  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00414791  3b c6                    CMP EAX,ESI
00414793  0f 8d b7 00 00 00        JGE 0x00414850
00414799  8d 4c 24 20              LEA ECX,[ESP + 0x20]
0041479d  51                       PUSH ECX
0041479e  8b 4c 24 3c              MOV ECX,dword ptr [ESP + 0x3c]
004147a2  8d 54 24 30              LEA EDX,[ESP + 0x30]
004147a6  52                       PUSH EDX
004147a7  8d 7c 24 24              LEA EDI,[ESP + 0x24]
004147ab  e8 90 fd ff ff           CALL 0x00414540
004147b0  83 c4 08                 ADD ESP,0x8
004147b3  85 c0                    TEST EAX,EAX
004147b5  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
004147b9  0f 85 7d 00 00 00        JNZ 0x0041483c
004147bf  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
004147c3  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
004147c7  8b 7c 24 20              MOV EDI,dword ptr [ESP + 0x20]
004147cb  83 c2 04                 ADD EDX,0x4
004147ce  40                       INC EAX
004147cf  3b c6                    CMP EAX,ESI
004147d1  89 54 24 1c              MOV dword ptr [ESP + 0x1c],EDX
004147d5  75 08                    JNZ 0x004147df
004147d7  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
004147db  2b cf                    SUB ECX,EDI
004147dd  eb 09                    JMP 0x004147e8
004147df  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
004147e3  2b ca                    SUB ECX,EDX
004147e5  c1 f9 02                 SAR ECX,0x2
004147e8  8b 45 04                 MOV EAX,dword ptr [EBP + 0x4]
004147eb  8d 04 80                 LEA EAX,[EAX + EAX*0x4]
004147ee  8d 04 47                 LEA EAX,[EDI + EAX*0x2]
004147f1  8d 74 45 08              LEA ESI,[EBP + EAX*0x2 + 0x8]
004147f5  47                       INC EDI
004147f6  33 c0                    XOR EAX,EAX
004147f8  85 c9                    TEST ECX,ECX
004147fa  89 4c 24 18              MOV dword ptr [ESP + 0x18],ECX
004147fe  89 7c 24 20              MOV dword ptr [ESP + 0x20],EDI
00414802  7e 09                    JLE 0x0041480d
00414804  66 89 04 46              MOV word ptr [ESI + EAX*0x2],AX
00414808  40                       INC EAX
00414809  3b c1                    CMP EAX,ECX
0041480b  7c f7                    JL 0x00414804
0041480d  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
00414811  8d 4c 24 18              LEA ECX,[ESP + 0x18]
00414815  51                       PUSH ECX
00414816  56                       PUSH ESI
00414817  50                       PUSH EAX
00414818  52                       PUSH EDX
00414819  e8 12 77 ff ff           CALL 0x0040bf30
0041481e  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
00414822  8b 54 24 2c              MOV EDX,dword ptr [ESP + 0x2c]
00414826  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
0041482a  89 73 f8                 MOV dword ptr [EBX + -0x8],ESI
0041482d  8b 74 24 40              MOV ESI,dword ptr [ESP + 0x40]
00414831  83 c4 10                 ADD ESP,0x10
00414834  89 7b 04                 MOV dword ptr [EBX + 0x4],EDI
00414837  89 0b                    MOV dword ptr [EBX],ECX
00414839  89 53 fc                 MOV dword ptr [EBX + -0x4],EDX
0041483c  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
00414840  47                       INC EDI
00414841  83 c3 14                 ADD EBX,0x14
00414844  85 c0                    TEST EAX,EAX
00414846  89 7c 24 14              MOV dword ptr [ESP + 0x14],EDI
0041484a  0f 84 3d ff ff ff        JZ 0x0041478d
00414850  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
00414854  e8 97 de ff ff           CALL 0x004126f0
00414859  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
0041485d  85 f6                    TEST ESI,ESI
0041485f  74 07                    JZ 0x00414868
00414861  8b c5                    MOV EAX,EBP
00414863  e8 78 fe ff ff           CALL 0x004146e0
00414868  8b 44 24 3c              MOV EAX,dword ptr [ESP + 0x3c]
0041486c  5f                       POP EDI
0041486d  89 28                    MOV dword ptr [EAX],EBP
0041486f  8b c6                    MOV EAX,ESI
00414871  5e                       POP ESI
00414872  5d                       POP EBP
00414873  5b                       POP EBX
00414874  83 c4 24                 ADD ESP,0x24
00414877  c3                       RET
