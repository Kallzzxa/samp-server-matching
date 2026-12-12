; FUN_0040d510 @ 0x0040d510, 171 bytes
0040d510  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
0040d514  8b 4f 0c                 MOV ECX,dword ptr [EDI + 0xc]
0040d517  49                       DEC ECX
0040d518  55                       PUSH EBP
0040d519  8b 6f 20                 MOV EBP,dword ptr [EDI + 0x20]
0040d51c  56                       PUSH ESI
0040d51d  8b 30                    MOV ESI,dword ptr [EAX]
0040d51f  8b 47 14                 MOV EAX,dword ptr [EDI + 0x14]
0040d522  c6 47 67 01              MOV byte ptr [EDI + 0x67],0x1
0040d526  78 74                    JS 0x0040d59c
0040d528  8d 51 01                 LEA EDX,[ECX + 0x1]
0040d52b  53                       PUSH EBX
0040d52c  8d 64 24 00              LEA ESP,[ESP]
0040d530  8a 08                    MOV CL,byte ptr [EAX]
0040d532  80 f9 12                 CMP CL,0x12
0040d535  0f b6 d9                 MOVZX EBX,CL
0040d538  8a 9b d8 2a 4b 00        MOV BL,byte ptr [EBX + 0x4b2ad8]
0040d53e  88 58 02                 MOV byte ptr [EAX + 0x2],BL
0040d541  74 2b                    JZ 0x0040d56e
0040d543  80 f9 74                 CMP CL,0x74
0040d546  74 26                    JZ 0x0040d56e
0040d548  80 f9 22                 CMP CL,0x22
0040d54b  75 0d                    JNZ 0x0040d55a
0040d54d  8b 48 08                 MOV ECX,dword ptr [EAX + 0x8]
0040d550  85 c9                    TEST ECX,ECX
0040d552  74 24                    JZ 0x0040d578
0040d554  c6 47 67 00              MOV byte ptr [EDI + 0x67],0x0
0040d558  eb 1e                    JMP 0x0040d578
0040d55a  80 f9 85                 CMP CL,0x85
0040d55d  75 05                    JNZ 0x0040d564
0040d55f  8b 48 08                 MOV ECX,dword ptr [EAX + 0x8]
0040d562  eb 0e                    JMP 0x0040d572
0040d564  80 f9 80                 CMP CL,0x80
0040d567  75 0f                    JNZ 0x0040d578
0040d569  8b 48 f0                 MOV ECX,dword ptr [EAX + -0x10]
0040d56c  eb 04                    JMP 0x0040d572
0040d56e  0f b6 48 03              MOVZX ECX,byte ptr [EAX + 0x3]
0040d572  3b ce                    CMP ECX,ESI
0040d574  7e 02                    JLE 0x0040d578
0040d576  8b f1                    MOV ESI,ECX
0040d578  f6 40 02 01              TEST byte ptr [EAX + 0x2],0x1
0040d57c  74 17                    JZ 0x0040d595
0040d57e  8b 48 08                 MOV ECX,dword ptr [EAX + 0x8]
0040d581  85 c9                    TEST ECX,ECX
0040d583  7d 10                    JGE 0x0040d595
0040d585  8d 0c 8d 04 00 00 00     LEA ECX,[ECX*0x4 + 0x4]
0040d58c  8b dd                    MOV EBX,EBP
0040d58e  2b d9                    SUB EBX,ECX
0040d590  8b 0b                    MOV ECX,dword ptr [EBX]
0040d592  89 48 08                 MOV dword ptr [EAX + 0x8],ECX
0040d595  83 c0 14                 ADD EAX,0x14
0040d598  4a                       DEC EDX
0040d599  75 95                    JNZ 0x0040d530
0040d59b  5b                       POP EBX
0040d59c  8b 57 20                 MOV EDX,dword ptr [EDI + 0x20]
0040d59f  8b 07                    MOV EAX,dword ptr [EDI]
0040d5a1  52                       PUSH EDX
0040d5a2  50                       PUSH EAX
0040d5a3  e8 88 ab ff ff           CALL 0x00408130
0040d5a8  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0040d5ac  83 c4 08                 ADD ESP,0x8
0040d5af  c7 47 20 00 00 00 00     MOV dword ptr [EDI + 0x20],0x0
0040d5b6  89 31                    MOV dword ptr [ECX],ESI
0040d5b8  5e                       POP ESI
0040d5b9  5d                       POP EBP
0040d5ba  c3                       RET
