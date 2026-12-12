; FUN_0040da70 @ 0x0040da70, 436 bytes
0040da70  53                       PUSH EBX
0040da71  8b d8                    MOV EBX,EAX
0040da73  83 fb 0b                 CMP EBX,0xb
0040da76  57                       PUSH EDI
0040da77  0f 87 7e 01 00 00        JA 0x0040dbfb
0040da7d  ff 24 9d 24 dc 40 00     JMP dword ptr [EBX*0x4 + 0x40dc24]
0040da84  5f                       POP EDI
0040da85  66 c7 46 1c 01 00        MOV word ptr [ESI + 0x1c],0x1
0040da8b  33 c0                    XOR EAX,EAX
0040da8d  5b                       POP EBX
0040da8e  c3                       RET
0040da8f  0f be 01                 MOVSX EAX,byte ptr [ECX]
0040da92  99                       CDQ
0040da93  5f                       POP EDI
0040da94  89 06                    MOV dword ptr [ESI],EAX
0040da96  89 56 04                 MOV dword ptr [ESI + 0x4],EDX
0040da99  66 c7 46 1c 04 00        MOV word ptr [ESI + 0x1c],0x4
0040da9f  b8 01 00 00 00           MOV EAX,0x1
0040daa4  5b                       POP EBX
0040daa5  c3                       RET
0040daa6  0f be 01                 MOVSX EAX,byte ptr [ECX]
0040daa9  0f b6 49 01              MOVZX ECX,byte ptr [ECX + 0x1]
0040daad  c1 e0 08                 SHL EAX,0x8
0040dab0  0b c1                    OR EAX,ECX
0040dab2  99                       CDQ
0040dab3  5f                       POP EDI
0040dab4  89 06                    MOV dword ptr [ESI],EAX
0040dab6  89 56 04                 MOV dword ptr [ESI + 0x4],EDX
0040dab9  66 c7 46 1c 04 00        MOV word ptr [ESI + 0x1c],0x4
0040dabf  b8 02 00 00 00           MOV EAX,0x2
0040dac4  5b                       POP EBX
0040dac5  c3                       RET
0040dac6  0f be 01                 MOVSX EAX,byte ptr [ECX]
0040dac9  0f b6 51 01              MOVZX EDX,byte ptr [ECX + 0x1]
0040dacd  0f b6 49 02              MOVZX ECX,byte ptr [ECX + 0x2]
0040dad1  c1 e0 08                 SHL EAX,0x8
0040dad4  0b c2                    OR EAX,EDX
0040dad6  c1 e0 08                 SHL EAX,0x8
0040dad9  0b c1                    OR EAX,ECX
0040dadb  99                       CDQ
0040dadc  5f                       POP EDI
0040dadd  89 06                    MOV dword ptr [ESI],EAX
0040dadf  89 56 04                 MOV dword ptr [ESI + 0x4],EDX
0040dae2  66 c7 46 1c 04 00        MOV word ptr [ESI + 0x1c],0x4
0040dae8  b8 03 00 00 00           MOV EAX,0x3
0040daed  5b                       POP EBX
0040daee  c3                       RET
0040daef  0f b6 51 02              MOVZX EDX,byte ptr [ECX + 0x2]
0040daf3  33 c0                    XOR EAX,EAX
0040daf5  8a 21                    MOV AH,byte ptr [ECX]
0040daf7  5f                       POP EDI
0040daf8  5b                       POP EBX
0040daf9  8a 41 01                 MOV AL,byte ptr [ECX + 0x1]
0040dafc  0f b6 49 03              MOVZX ECX,byte ptr [ECX + 0x3]
0040db00  c1 e0 08                 SHL EAX,0x8
0040db03  0b c2                    OR EAX,EDX
0040db05  c1 e0 08                 SHL EAX,0x8
0040db08  0b c1                    OR EAX,ECX
0040db0a  99                       CDQ
0040db0b  89 06                    MOV dword ptr [ESI],EAX
0040db0d  b8 04 00 00 00           MOV EAX,0x4
0040db12  89 56 04                 MOV dword ptr [ESI + 0x4],EDX
0040db15  66 89 46 1c              MOV word ptr [ESI + 0x1c],AX
0040db19  c3                       RET
0040db1a  0f b6 41 04              MOVZX EAX,byte ptr [ECX + 0x4]
0040db1e  33 d2                    XOR EDX,EDX
0040db20  8a 71 02                 MOV DH,byte ptr [ECX + 0x2]
0040db23  33 db                    XOR EBX,EBX
0040db25  8a 51 03                 MOV DL,byte ptr [ECX + 0x3]
0040db28  c1 e2 08                 SHL EDX,0x8
0040db2b  0b d0                    OR EDX,EAX
0040db2d  0f b6 41 05              MOVZX EAX,byte ptr [ECX + 0x5]
0040db31  c1 e2 08                 SHL EDX,0x8
0040db34  0b d0                    OR EDX,EAX
0040db36  0f be 01                 MOVSX EAX,byte ptr [ECX]
0040db39  0f b6 49 01              MOVZX ECX,byte ptr [ECX + 0x1]
0040db3d  c1 e0 08                 SHL EAX,0x8
0040db40  0b c1                    OR EAX,ECX
0040db42  8b fa                    MOV EDI,EDX
0040db44  99                       CDQ
0040db45  33 d2                    XOR EDX,EDX
0040db47  0b fa                    OR EDI,EDX
0040db49  0b d8                    OR EBX,EAX
0040db4b  89 3e                    MOV dword ptr [ESI],EDI
0040db4d  5f                       POP EDI
0040db4e  89 5e 04                 MOV dword ptr [ESI + 0x4],EBX
0040db51  66 c7 46 1c 04 00        MOV word ptr [ESI + 0x1c],0x4
0040db57  b8 06 00 00 00           MOV EAX,0x6
0040db5c  5b                       POP EBX
0040db5d  c3                       RET
0040db5e  0f b6 51 02              MOVZX EDX,byte ptr [ECX + 0x2]
0040db62  33 c0                    XOR EAX,EAX
0040db64  8a 21                    MOV AH,byte ptr [ECX]
0040db66  55                       PUSH EBP
0040db67  33 ff                    XOR EDI,EDI
0040db69  8a 41 01                 MOV AL,byte ptr [ECX + 0x1]
0040db6c  c1 e0 08                 SHL EAX,0x8
0040db6f  0b c2                    OR EAX,EDX
0040db71  0f b6 51 03              MOVZX EDX,byte ptr [ECX + 0x3]
0040db75  c1 e0 08                 SHL EAX,0x8
0040db78  0b c2                    OR EAX,EDX
0040db7a  99                       CDQ
0040db7b  0f b6 51 06              MOVZX EDX,byte ptr [ECX + 0x6]
0040db7f  8b e8                    MOV EBP,EAX
0040db81  33 c0                    XOR EAX,EAX
0040db83  8a 61 04                 MOV AH,byte ptr [ECX + 0x4]
0040db86  8a 41 05                 MOV AL,byte ptr [ECX + 0x5]
0040db89  0f b6 49 07              MOVZX ECX,byte ptr [ECX + 0x7]
0040db8d  c1 e0 08                 SHL EAX,0x8
0040db90  0b c2                    OR EAX,EDX
0040db92  c1 e0 08                 SHL EAX,0x8
0040db95  0b c1                    OR EAX,ECX
0040db97  33 d2                    XOR EDX,EDX
0040db99  0b f8                    OR EDI,EAX
0040db9b  0b ea                    OR EBP,EDX
0040db9d  83 fb 06                 CMP EBX,0x6
0040dba0  75 14                    JNZ 0x0040dbb6
0040dba2  89 6e 04                 MOV dword ptr [ESI + 0x4],EBP
0040dba5  5d                       POP EBP
0040dba6  89 3e                    MOV dword ptr [ESI],EDI
0040dba8  5f                       POP EDI
0040dba9  66 c7 46 1c 04 00        MOV word ptr [ESI + 0x1c],0x4
0040dbaf  b8 08 00 00 00           MOV EAX,0x8
0040dbb4  5b                       POP EBX
0040dbb5  c3                       RET
0040dbb6  89 7e 08                 MOV dword ptr [ESI + 0x8],EDI
0040dbb9  89 6e 0c                 MOV dword ptr [ESI + 0xc],EBP
0040dbbc  dd 46 08                 FLD double ptr [ESI + 0x8]
0040dbbf  83 ec 08                 SUB ESP,0x8
0040dbc2  dd 1c 24                 FSTP double ptr [ESP]
0040dbc5  e8 76 a7 ff ff           CALL 0x00408340
0040dbca  83 c4 08                 ADD ESP,0x8
0040dbcd  f7 d8                    NEG EAX
0040dbcf  1b c0                    SBB EAX,EAX
0040dbd1  83 e0 f9                 AND EAX,0xfffffff9
0040dbd4  5d                       POP EBP
0040dbd5  83 c0 08                 ADD EAX,0x8
0040dbd8  5f                       POP EDI
0040dbd9  66 89 46 1c              MOV word ptr [ESI + 0x1c],AX
0040dbdd  b8 08 00 00 00           MOV EAX,0x8
0040dbe2  5b                       POP EBX
0040dbe3  c3                       RET
0040dbe4  83 c3 f8                 ADD EBX,-0x8
0040dbe7  5f                       POP EDI
0040dbe8  89 1e                    MOV dword ptr [ESI],EBX
0040dbea  c7 46 04 00 00 00 00     MOV dword ptr [ESI + 0x4],0x0
0040dbf1  66 c7 46 1c 04 00        MOV word ptr [ESI + 0x1c],0x4
0040dbf7  33 c0                    XOR EAX,EAX
0040dbf9  5b                       POP EBX
0040dbfa  c3                       RET
0040dbfb  8d 43 f4                 LEA EAX,[EBX + -0xc]
0040dbfe  80 e3 01                 AND BL,0x1
0040dc01  d1 e8                    SHR EAX,0x1
0040dc03  f6 db                    NEG BL
0040dc05  5f                       POP EDI
0040dc06  89 4e 14                 MOV dword ptr [ESI + 0x14],ECX
0040dc09  89 46 18                 MOV dword ptr [ESI + 0x18],EAX
0040dc0c  c7 46 20 00 00 00 00     MOV dword ptr [ESI + 0x20],0x0
0040dc13  1b db                    SBB EBX,EBX
0040dc15  83 e3 f2                 AND EBX,0xfffffff2
0040dc18  81 c3 10 10 00 00        ADD EBX,0x1010
0040dc1e  66 89 5e 1c              MOV word ptr [ESI + 0x1c],BX
0040dc22  5b                       POP EBX
0040dc23  c3                       RET
; jump table (inventory size extended R6: orig span excludes table)
0040dc24  84 da 40 00 8f da 40 00 a6 da 40 00 c6 da 40 00 
0040dc34  ef da 40 00 1a db 40 00 5e db 40 00 5e db 40 00 
0040dc44  e4 db 40 00 e4 db 40 00 84 da 40 00 84 da 40 00 
