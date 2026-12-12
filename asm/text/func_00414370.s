; FUN_00414370 @ 0x00414370, 282 bytes
00414370  83 ec 08                 SUB ESP,0x8
00414373  53                       PUSH EBX
00414374  55                       PUSH EBP
00414375  56                       PUSH ESI
00414376  8b f0                    MOV ESI,EAX
00414378  8b 6e 64                 MOV EBP,dword ptr [ESI + 0x64]
0041437b  57                       PUSH EDI
0041437c  8b 7c 24 1c              MOV EDI,dword ptr [ESP + 0x1c]
00414380  3b fd                    CMP EDI,EBP
00414382  0f 8e eb 00 00 00        JLE 0x00414473
00414388  8a 46 06                 MOV AL,byte ptr [ESI + 0x6]
0041438b  84 c0                    TEST AL,AL
0041438d  0f 84 e0 00 00 00        JZ 0x00414473
00414393  8d 44 24 14              LEA EAX,[ESP + 0x14]
00414397  50                       PUSH EAX
00414398  e8 73 fc ff ff           CALL 0x00414010
0041439d  83 c4 04                 ADD ESP,0x4
004143a0  85 c0                    TEST EAX,EAX
004143a2  0f 85 cd 00 00 00        JNZ 0x00414475
004143a8  8b 5e 60                 MOV EBX,dword ptr [ESI + 0x60]
004143ab  8d 0c 7f                 LEA ECX,[EDI + EDI*0x2]
004143ae  c1 e1 04                 SHL ECX,0x4
004143b1  51                       PUSH ECX
004143b2  e8 09 e4 ff ff           CALL 0x004127c0
004143b7  8b d0                    MOV EDX,EAX
004143b9  83 c4 04                 ADD ESP,0x4
004143bc  85 d2                    TEST EDX,EDX
004143be  0f 84 b9 00 00 00        JZ 0x0041447d
004143c4  8d 44 6d 00              LEA EAX,[EBP + EBP*0x2]
004143c8  c1 e0 04                 SHL EAX,0x4
004143cb  8d 1c 10                 LEA EBX,[EAX + EDX*0x1]
004143ce  8b c7                    MOV EAX,EDI
004143d0  2b c5                    SUB EAX,EBP
004143d2  8d 0c 40                 LEA ECX,[EAX + EAX*0x2]
004143d5  c1 e1 04                 SHL ECX,0x4
004143d8  8b fb                    MOV EDI,EBX
004143da  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
004143de  8b d9                    MOV EBX,ECX
004143e0  c1 e9 02                 SHR ECX,0x2
004143e3  33 c0                    XOR EAX,EAX
004143e5  f3 ab                    STOSD.REP ES:EDI
004143e7  8b cb                    MOV ECX,EBX
004143e9  83 e1 03                 AND ECX,0x3
004143ec  f3 aa                    STOSB.REP ES:EDI
004143ee  3b 6c 24 1c              CMP EBP,dword ptr [ESP + 0x1c]
004143f2  89 56 60                 MOV dword ptr [ESI + 0x60],EDX
004143f5  7d 7c                    JGE 0x00414473
004143f7  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
004143fb  8b 5c 24 14              MOV EBX,dword ptr [ESP + 0x14]
004143ff  83 c7 18                 ADD EDI,0x18
00414402  89 5f fc                 MOV dword ptr [EDI + -0x4],EBX
00414405  8b 4e 3c                 MOV ECX,dword ptr [ESI + 0x3c]
00414408  83 39 00                 CMP dword ptr [ECX],0x0
0041440b  74 18                    JZ 0x00414425
0041440d  8b 46 4c                 MOV EAX,dword ptr [ESI + 0x4c]
00414410  85 c0                    TEST EAX,EAX
00414412  8b 4e 48                 MOV ECX,dword ptr [ESI + 0x48]
00414415  7c 0e                    JL 0x00414425
00414417  7f 04                    JG 0x0041441d
00414419  85 c9                    TEST ECX,ECX
0041441b  76 08                    JBE 0x00414425
0041441d  89 4f e8                 MOV dword ptr [EDI + -0x18],ECX
00414420  89 47 ec                 MOV dword ptr [EDI + -0x14],EAX
00414423  eb 0d                    JMP 0x00414432
00414425  8b 56 78                 MOV EDX,dword ptr [ESI + 0x78]
00414428  89 57 e8                 MOV dword ptr [EDI + -0x18],EDX
0041442b  c7 47 ec 00 00 00 00     MOV dword ptr [EDI + -0x14],0x0
00414432  8b 46 30                 MOV EAX,dword ptr [ESI + 0x30]
00414435  53                       PUSH EBX
00414436  89 07                    MOV dword ptr [EDI],EAX
00414438  e8 23 f0 ff ff           CALL 0x00413460
0041443d  83 c4 04                 ADD ESP,0x4
00414440  85 c0                    TEST EAX,EAX
00414442  89 47 f8                 MOV dword ptr [EDI + -0x8],EAX
00414445  74 36                    JZ 0x0041447d
00414447  8b ce                    MOV ECX,ESI
00414449  e8 52 70 ff ff           CALL 0x0040b4a0
0041444e  85 c0                    TEST EAX,EAX
00414450  74 0e                    JZ 0x00414460
00414452  8b 8e ac 00 00 00        MOV ECX,dword ptr [ESI + 0xac]
00414458  8d 47 04                 LEA EAX,[EDI + 0x4]
0041445b  e8 80 7d ff ff           CALL 0x0040c1e0
00414460  8d 45 01                 LEA EAX,[EBP + 0x1]
00414463  8b e8                    MOV EBP,EAX
00414465  89 46 64                 MOV dword ptr [ESI + 0x64],EAX
00414468  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
0041446c  83 c7 30                 ADD EDI,0x30
0041446f  3b e8                    CMP EBP,EAX
00414471  7c 8f                    JL 0x00414402
00414473  33 c0                    XOR EAX,EAX
00414475  5f                       POP EDI
00414476  5e                       POP ESI
00414477  5d                       POP EBP
00414478  5b                       POP EBX
00414479  83 c4 08                 ADD ESP,0x8
0041447c  c3                       RET
0041447d  5f                       POP EDI
0041447e  5e                       POP ESI
0041447f  5d                       POP EBP
00414480  b8 07 00 00 00           MOV EAX,0x7
00414485  5b                       POP EBX
00414486  83 c4 08                 ADD ESP,0x8
00414489  c3                       RET
