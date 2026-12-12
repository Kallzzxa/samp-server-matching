; FUN_0048d950 @ 0x0048d950, 762 bytes
0048d950  8b 43 30                 MOV EAX,dword ptr [EBX + 0x30]
0048d953  83 ec 18                 SUB ESP,0x18
0048d956  55                       PUSH EBP
0048d957  33 ed                    XOR EBP,EBP
0048d959  3b c5                    CMP EAX,EBP
0048d95b  56                       PUSH ESI
0048d95c  75 19                    JNZ 0x0048d977
0048d95e  8d 44 24 08              LEA EAX,[ESP + 0x8]
0048d962  50                       PUSH EAX
0048d963  8b f3                    MOV ESI,EBX
0048d965  e8 86 eb ff ff           CALL 0x0048c4f0
0048d96a  8b 74 24 0c              MOV ESI,dword ptr [ESP + 0xc]
0048d96e  83 c4 04                 ADD ESP,0x4
0048d971  89 44 24 0c              MOV dword ptr [ESP + 0xc],EAX
0048d975  eb 0e                    JMP 0x0048d985
0048d977  8b 4b 20                 MOV ECX,dword ptr [EBX + 0x20]
0048d97a  8b 73 24                 MOV ESI,dword ptr [EBX + 0x24]
0048d97d  89 4c 24 0c              MOV dword ptr [ESP + 0xc],ECX
0048d981  89 74 24 08              MOV dword ptr [ESP + 0x8],ESI
0048d985  8b 43 28                 MOV EAX,dword ptr [EBX + 0x28]
0048d988  83 f8 02                 CMP EAX,0x2
0048d98b  8b 54 24 24              MOV EDX,dword ptr [ESP + 0x24]
0048d98f  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0048d993  c7 02 ff ff ff ff        MOV dword ptr [EDX],0xffffffff
0048d999  73 0b                    JNC 0x0048d9a6
0048d99b  5e                       POP ESI
0048d99c  b8 01 00 00 00           MOV EAX,0x1
0048d9a1  5d                       POP EBP
0048d9a2  83 c4 18                 ADD ESP,0x18
0048d9a5  c3                       RET
0048d9a6  3d 11 01 00 00           CMP EAX,0x111
0048d9ab  76 08                    JBE 0x0048d9b5
0048d9ad  c7 44 24 10 11 01 00 00  MOV dword ptr [ESP + 0x10],0x111
0048d9b5  8b 03                    MOV EAX,dword ptr [EBX]
0048d9b7  50                       PUSH EAX
0048d9b8  ff 53 0c                 CALL dword ptr [EBX + 0xc]
0048d9bb  83 c4 04                 ADD ESP,0x4
0048d9be  8d 4b 34                 LEA ECX,[EBX + 0x34]
0048d9c1  48                       DEC EAX
0048d9c2  89 6c 24 1c              MOV dword ptr [ESP + 0x1c],EBP
0048d9c6  89 6c 24 18              MOV dword ptr [ESP + 0x18],EBP
0048d9ca  89 4c 24 14              MOV dword ptr [ESP + 0x14],ECX
0048d9ce  57                       PUSH EDI
0048d9cf  90                       NOP
0048d9d0  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
0048d9d4  8b 3a                    MOV EDI,dword ptr [EDX]
0048d9d6  8a 10                    MOV DL,byte ptr [EAX]
0048d9d8  8b c8                    MOV ECX,EAX
0048d9da  2b cf                    SUB ECX,EDI
0048d9dc  49                       DEC ECX
0048d9dd  3a 11                    CMP DL,byte ptr [ECX]
0048d9df  75 47                    JNZ 0x0048da28
0048d9e1  8a 50 01                 MOV DL,byte ptr [EAX + 0x1]
0048d9e4  3a 51 01                 CMP DL,byte ptr [ECX + 0x1]
0048d9e7  75 3f                    JNZ 0x0048da28
0048d9e9  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
0048d9ed  bf 02 00 00 00           MOV EDI,0x2
0048d9f2  3b d7                    CMP EDX,EDI
0048d9f4  76 1f                    JBE 0x0048da15
0048d9f6  8b f1                    MOV ESI,ECX
0048d9f8  8d 50 02                 LEA EDX,[EAX + 0x2]
0048d9fb  2b f0                    SUB ESI,EAX
0048d9fd  8d 49 00                 LEA ECX,[ECX]
0048da00  8a 0a                    MOV CL,byte ptr [EDX]
0048da02  3a 0c 16                 CMP CL,byte ptr [ESI + EDX*0x1]
0048da05  75 0a                    JNZ 0x0048da11
0048da07  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0048da0b  47                       INC EDI
0048da0c  42                       INC EDX
0048da0d  3b f9                    CMP EDI,ECX
0048da0f  72 ef                    JC 0x0048da00
0048da11  8b 74 24 0c              MOV ESI,dword ptr [ESP + 0xc]
0048da15  3b 7b 2c                 CMP EDI,dword ptr [EBX + 0x2c]
0048da18  73 4b                    JNC 0x0048da65
0048da1a  3b 7c 24 1c              CMP EDI,dword ptr [ESP + 0x1c]
0048da1e  76 08                    JBE 0x0048da28
0048da20  89 6c 24 20              MOV dword ptr [ESP + 0x20],EBP
0048da24  89 7c 24 1c              MOV dword ptr [ESP + 0x1c],EDI
0048da28  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
0048da2c  45                       INC EBP
0048da2d  83 c2 04                 ADD EDX,0x4
0048da30  83 fd 04                 CMP EBP,0x4
0048da33  89 54 24 18              MOV dword ptr [ESP + 0x18],EDX
0048da37  72 97                    JC 0x0048d9d0
0048da39  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
0048da3d  3b 7b 2c                 CMP EDI,dword ptr [EBX + 0x2c]
0048da40  72 3c                    JC 0x0048da7e
0048da42  8b 84 b3 30 0f 03 00     MOV EAX,dword ptr [EBX + ESI*0x4 + 0x30f30]
0048da49  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
0048da4d  83 c0 04                 ADD EAX,0x4
0048da50  89 01                    MOV dword ptr [ECX],EAX
0048da52  8d 4f ff                 LEA ECX,[EDI + -0x1]
0048da55  8b c3                    MOV EAX,EBX
0048da57  e8 74 ea ff ff           CALL 0x0048c4d0
0048da5c  8b c7                    MOV EAX,EDI
0048da5e  5f                       POP EDI
0048da5f  5e                       POP ESI
0048da60  5d                       POP EBP
0048da61  83 c4 18                 ADD ESP,0x18
0048da64  c3                       RET
0048da65  8b 54 24 28              MOV EDX,dword ptr [ESP + 0x28]
0048da69  8d 4f ff                 LEA ECX,[EDI + -0x1]
0048da6c  8b c3                    MOV EAX,EBX
0048da6e  89 2a                    MOV dword ptr [EDX],EBP
0048da70  e8 5b ea ff ff           CALL 0x0048c4d0
0048da75  8b c7                    MOV EAX,EDI
0048da77  5f                       POP EDI
0048da78  5e                       POP ESI
0048da79  5d                       POP EBP
0048da7a  83 c4 18                 ADD ESP,0x18
0048da7d  c3                       RET
0048da7e  83 ff 02                 CMP EDI,0x2
0048da81  c7 44 24 0c 00 00 00 00  MOV dword ptr [ESP + 0xc],0x0
0048da89  72 61                    JC 0x0048daec
0048da8b  83 fe 02                 CMP ESI,0x2
0048da8e  8b 94 b3 30 0f 03 00     MOV EDX,dword ptr [EBX + ESI*0x4 + 0x30f30]
0048da95  89 54 24 0c              MOV dword ptr [ESP + 0xc],EDX
0048da99  76 36                    JBE 0x0048dad1
0048da9b  8d 84 b3 28 0f 03 00     LEA EAX,[EBX + ESI*0x4 + 0x30f28]
0048daa2  8b 48 fc                 MOV ECX,dword ptr [EAX + -0x4]
0048daa5  41                       INC ECX
0048daa6  3b f9                    CMP EDI,ECX
0048daa8  75 27                    JNZ 0x0048dad1
0048daaa  8b 54 24 0c              MOV EDX,dword ptr [ESP + 0xc]
0048daae  8b 08                    MOV ECX,dword ptr [EAX]
0048dab0  c1 ea 07                 SHR EDX,0x7
0048dab3  3b d1                    CMP EDX,ECX
0048dab5  76 1a                    JBE 0x0048dad1
0048dab7  8b 48 fc                 MOV ECX,dword ptr [EAX + -0x4]
0048daba  8b 10                    MOV EDX,dword ptr [EAX]
0048dabc  83 e8 08                 SUB EAX,0x8
0048dabf  83 ee 02                 SUB ESI,0x2
0048dac2  83 fe 02                 CMP ESI,0x2
0048dac5  89 4c 24 10              MOV dword ptr [ESP + 0x10],ECX
0048dac9  89 54 24 0c              MOV dword ptr [ESP + 0xc],EDX
0048dacd  8b f9                    MOV EDI,ECX
0048dacf  77 d1                    JA 0x0048daa2
0048dad1  83 ff 02                 CMP EDI,0x2
0048dad4  75 16                    JNZ 0x0048daec
0048dad6  81 7c 24 0c 80 00 00 00  CMP dword ptr [ESP + 0xc],0x80
0048dade  72 0c                    JC 0x0048daec
0048dae0  c7 44 24 10 01 00 00 00  MOV dword ptr [ESP + 0x10],0x1
0048dae8  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
0048daec  8b 74 24 1c              MOV ESI,dword ptr [ESP + 0x1c]
0048daf0  83 fe 02                 CMP ESI,0x2
0048daf3  72 46                    JC 0x0048db3b
0048daf5  8d 46 01                 LEA EAX,[ESI + 0x1]
0048daf8  3b c7                    CMP EAX,EDI
0048dafa  73 22                    JNC 0x0048db1e
0048dafc  8d 4e 02                 LEA ECX,[ESI + 0x2]
0048daff  3b cf                    CMP ECX,EDI
0048db01  72 0a                    JC 0x0048db0d
0048db03  81 7c 24 0c 00 02 00 00  CMP dword ptr [ESP + 0xc],0x200
0048db0b  73 11                    JNC 0x0048db1e
0048db0d  8d 56 03                 LEA EDX,[ESI + 0x3]
0048db10  3b d7                    CMP EDX,EDI
0048db12  72 27                    JC 0x0048db3b
0048db14  81 7c 24 0c 00 80 00 00  CMP dword ptr [ESP + 0xc],0x8000
0048db1c  72 1d                    JC 0x0048db3b
0048db1e  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
0048db22  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
0048db26  89 08                    MOV dword ptr [EAX],ECX
0048db28  8d 4e ff                 LEA ECX,[ESI + -0x1]
0048db2b  8b c3                    MOV EAX,EBX
0048db2d  e8 9e e9 ff ff           CALL 0x0048c4d0
0048db32  5f                       POP EDI
0048db33  8b c6                    MOV EAX,ESI
0048db35  5e                       POP ESI
0048db36  5d                       POP EBP
0048db37  83 c4 18                 ADD ESP,0x18
0048db3a  c3                       RET
0048db3b  83 ff 02                 CMP EDI,0x2
0048db3e  0f 82 b9 00 00 00        JC 0x0048dbfd
0048db44  83 7c 24 14 02           CMP dword ptr [ESP + 0x14],0x2
0048db49  0f 86 ae 00 00 00        JBE 0x0048dbfd
0048db4f  8d 6b 24                 LEA EBP,[EBX + 0x24]
0048db52  55                       PUSH EBP
0048db53  8b f3                    MOV ESI,EBX
0048db55  e8 96 e9 ff ff           CALL 0x0048c4f0
0048db5a  83 c4 04                 ADD ESP,0x4
0048db5d  83 f8 02                 CMP EAX,0x2
0048db60  89 43 20                 MOV dword ptr [EBX + 0x20],EAX
0048db63  72 3f                    JC 0x0048dba4
0048db65  3b c7                    CMP EAX,EDI
0048db67  8b 55 00                 MOV EDX,dword ptr [EBP]
0048db6a  8b 94 93 30 0f 03 00     MOV EDX,dword ptr [EBX + EDX*0x4 + 0x30f30]
0048db71  8b 74 24 0c              MOV ESI,dword ptr [ESP + 0xc]
0048db75  72 08                    JC 0x0048db7f
0048db77  3b d6                    CMP EDX,ESI
0048db79  0f 82 7e 00 00 00        JC 0x0048dbfd
0048db7f  8d 4f 01                 LEA ECX,[EDI + 0x1]
0048db82  3b c1                    CMP EAX,ECX
0048db84  75 0b                    JNZ 0x0048db91
0048db86  8b ea                    MOV EBP,EDX
0048db88  c1 ed 07                 SHR EBP,0x7
0048db8b  3b ee                    CMP EBP,ESI
0048db8d  76 6e                    JBE 0x0048dbfd
0048db8f  3b c1                    CMP EAX,ECX
0048db91  77 6a                    JA 0x0048dbfd
0048db93  40                       INC EAX
0048db94  3b c7                    CMP EAX,EDI
0048db96  72 0c                    JC 0x0048dba4
0048db98  83 ff 03                 CMP EDI,0x3
0048db9b  72 07                    JC 0x0048dba4
0048db9d  c1 ee 07                 SHR ESI,0x7
0048dba0  3b f2                    CMP ESI,EDX
0048dba2  77 59                    JA 0x0048dbfd
0048dba4  8b 03                    MOV EAX,dword ptr [EBX]
0048dba6  50                       PUSH EAX
0048dba7  ff 53 0c                 CALL dword ptr [EBX + 0xc]
0048dbaa  8d 4b 34                 LEA ECX,[EBX + 0x34]
0048dbad  83 c4 04                 ADD ESP,0x4
0048dbb0  48                       DEC EAX
0048dbb1  c7 44 24 20 00 00 00 00  MOV dword ptr [ESP + 0x20],0x0
0048dbb9  89 4c 24 1c              MOV dword ptr [ESP + 0x1c],ECX
0048dbbd  8d 49 00                 LEA ECX,[ECX]
0048dbc0  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
0048dbc4  8b 2a                    MOV EBP,dword ptr [EDX]
0048dbc6  8a 10                    MOV DL,byte ptr [EAX]
0048dbc8  8b c8                    MOV ECX,EAX
0048dbca  2b cd                    SUB ECX,EBP
0048dbcc  49                       DEC ECX
0048dbcd  3a 11                    CMP DL,byte ptr [ECX]
0048dbcf  75 3c                    JNZ 0x0048dc0d
0048dbd1  8a 50 01                 MOV DL,byte ptr [EAX + 0x1]
0048dbd4  3a 51 01                 CMP DL,byte ptr [ECX + 0x1]
0048dbd7  75 34                    JNZ 0x0048dc0d
0048dbd9  8b 6c 24 10              MOV EBP,dword ptr [ESP + 0x10]
0048dbdd  4d                       DEC EBP
0048dbde  bf 02 00 00 00           MOV EDI,0x2
0048dbe3  3b ef                    CMP EBP,EDI
0048dbe5  76 16                    JBE 0x0048dbfd
0048dbe7  8b f1                    MOV ESI,ECX
0048dbe9  8d 50 02                 LEA EDX,[EAX + 0x2]
0048dbec  2b f0                    SUB ESI,EAX
0048dbee  8b ff                    MOV EDI,EDI
0048dbf0  8a 0a                    MOV CL,byte ptr [EDX]
0048dbf2  3a 0c 16                 CMP CL,byte ptr [ESI + EDX*0x1]
0048dbf5  75 12                    JNZ 0x0048dc09
0048dbf7  47                       INC EDI
0048dbf8  42                       INC EDX
0048dbf9  3b fd                    CMP EDI,EBP
0048dbfb  72 f3                    JC 0x0048dbf0
0048dbfd  5f                       POP EDI
0048dbfe  5e                       POP ESI
0048dbff  b8 01 00 00 00           MOV EAX,0x1
0048dc04  5d                       POP EBP
0048dc05  83 c4 18                 ADD ESP,0x18
0048dc08  c3                       RET
0048dc09  3b fd                    CMP EDI,EBP
0048dc0b  73 f0                    JNC 0x0048dbfd
0048dc0d  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
0048dc11  8b 74 24 1c              MOV ESI,dword ptr [ESP + 0x1c]
0048dc15  41                       INC ECX
0048dc16  83 c6 04                 ADD ESI,0x4
0048dc19  83 f9 04                 CMP ECX,0x4
0048dc1c  89 4c 24 20              MOV dword ptr [ESP + 0x20],ECX
0048dc20  89 74 24 1c              MOV dword ptr [ESP + 0x1c],ESI
0048dc24  72 9a                    JC 0x0048dbc0
0048dc26  8b 54 24 0c              MOV EDX,dword ptr [ESP + 0xc]
0048dc2a  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
0048dc2e  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
0048dc32  83 c2 04                 ADD EDX,0x4
0048dc35  89 10                    MOV dword ptr [EAX],EDX
0048dc37  8d 4e fe                 LEA ECX,[ESI + -0x2]
0048dc3a  8b c3                    MOV EAX,EBX
0048dc3c  e8 8f e8 ff ff           CALL 0x0048c4d0
0048dc41  5f                       POP EDI
0048dc42  8b c6                    MOV EAX,ESI
0048dc44  5e                       POP ESI
0048dc45  5d                       POP EBP
0048dc46  83 c4 18                 ADD ESP,0x18
0048dc49  c3                       RET
