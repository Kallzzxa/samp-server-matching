; FUN_00474420 @ 0x00474420, 935 bytes
00474420  55                       PUSH EBP
00474421  8b ec                    MOV EBP,ESP
00474423  81 ec 40 04 00 00        SUB ESP,0x440
00474429  53                       PUSH EBX
0047442a  8b 5d 0c                 MOV EBX,dword ptr [EBP + 0xc]
0047442d  8b 03                    MOV EAX,dword ptr [EBX]
0047442f  83 f8 08                 CMP EAX,0x8
00474432  56                       PUSH ESI
00474433  57                       PUSH EDI
00474434  73 1d                    JNC 0x00474453
00474436  50                       PUSH EAX
00474437  68 ec e6 4b 00           PUSH 0x4be6ec
0047443c  e8 5f db 01 00           CALL 0x00491fa0
00474441  83 c4 08                 ADD ESP,0x8
00474444  33 c0                    XOR EAX,EAX
00474446  8d a5 b4 fb ff ff        LEA ESP,[EBP + 0xfffffbb4]
0047444c  5f                       POP EDI
0047444d  5e                       POP ESI
0047444e  5b                       POP EBX
0047444f  8b e5                    MOV ESP,EBP
00474451  5d                       POP EBP
00474452  c3                       RET
00474453  3d 08 04 00 00           CMP EAX,0x408
00474458  76 1d                    JBE 0x00474477
0047445a  50                       PUSH EAX
0047445b  68 c0 e6 4b 00           PUSH 0x4be6c0
00474460  e8 3b db 01 00           CALL 0x00491fa0
00474465  83 c4 08                 ADD ESP,0x8
00474468  33 c0                    XOR EAX,EAX
0047446a  8d a5 b4 fb ff ff        LEA ESP,[EBP + 0xfffffbb4]
00474470  5f                       POP EDI
00474471  5e                       POP ESI
00474472  5b                       POP EBX
00474473  8b e5                    MOV ESP,EBP
00474475  5d                       POP EBP
00474476  c3                       RET
00474477  8b 4b 04                 MOV ECX,dword ptr [EBX + 0x4]
0047447a  8b 75 08                 MOV ESI,dword ptr [EBP + 0x8]
0047447d  8d 45 f8                 LEA EAX,[EBP + -0x8]
00474480  50                       PUSH EAX
00474481  51                       PUSH ECX
00474482  56                       PUSH ESI
00474483  e8 78 ec f8 ff           CALL 0x00403100
00474488  8b 45 f8                 MOV EAX,dword ptr [EBP + -0x8]
0047448b  8d 55 f0                 LEA EDX,[EBP + -0x10]
0047448e  52                       PUSH EDX
0047448f  50                       PUSH EAX
00474490  e8 3b ed f8 ff           CALL 0x004031d0
00474495  8b 45 f0                 MOV EAX,dword ptr [EBP + -0x10]
00474498  83 c4 14                 ADD ESP,0x14
0047449b  85 c0                    TEST EAX,EAX
0047449d  7e 2b                    JLE 0x004744ca
0047449f  8d 78 01                 LEA EDI,[EAX + 0x1]
004744a2  8b c7                    MOV EAX,EDI
004744a4  83 c0 03                 ADD EAX,0x3
004744a7  83 e0 fc                 AND EAX,0xfffffffc
004744aa  e8 c1 b0 02 00           CALL 0x0049f570
004744af  8b c4                    MOV EAX,ESP
004744b1  85 c0                    TEST EAX,EAX
004744b3  89 45 d8                 MOV dword ptr [EBP + -0x28],EAX
004744b6  74 12                    JZ 0x004744ca
004744b8  8b 4d f8                 MOV ECX,dword ptr [EBP + -0x8]
004744bb  57                       PUSH EDI
004744bc  6a 00                    PUSH 0x0
004744be  51                       PUSH ECX
004744bf  50                       PUSH EAX
004744c0  e8 8b ee f8 ff           CALL 0x00403350
004744c5  83 c4 10                 ADD ESP,0x10
004744c8  eb 07                    JMP 0x004744d1
004744ca  c7 45 d8 00 00 00 00     MOV dword ptr [EBP + -0x28],0x0
004744d1  8b 43 08                 MOV EAX,dword ptr [EBX + 0x8]
004744d4  8d 55 d4                 LEA EDX,[EBP + -0x2c]
004744d7  52                       PUSH EDX
004744d8  50                       PUSH EAX
004744d9  56                       PUSH ESI
004744da  e8 21 ec f8 ff           CALL 0x00403100
004744df  8b 55 d4                 MOV EDX,dword ptr [EBP + -0x2c]
004744e2  8d 4d d0                 LEA ECX,[EBP + -0x30]
004744e5  51                       PUSH ECX
004744e6  52                       PUSH EDX
004744e7  e8 e4 ec f8 ff           CALL 0x004031d0
004744ec  8b 45 d0                 MOV EAX,dword ptr [EBP + -0x30]
004744ef  83 c4 14                 ADD ESP,0x14
004744f2  85 c0                    TEST EAX,EAX
004744f4  7e 6f                    JLE 0x00474565
004744f6  8d 58 01                 LEA EBX,[EAX + 0x1]
004744f9  8b c3                    MOV EAX,EBX
004744fb  83 c0 03                 ADD EAX,0x3
004744fe  83 e0 fc                 AND EAX,0xfffffffc
00474501  e8 6a b0 02 00           CALL 0x0049f570
00474506  8b fc                    MOV EDI,ESP
00474508  85 ff                    TEST EDI,EDI
0047450a  89 7d e0                 MOV dword ptr [EBP + -0x20],EDI
0047450d  74 56                    JZ 0x00474565
0047450f  8b 45 d4                 MOV EAX,dword ptr [EBP + -0x2c]
00474512  53                       PUSH EBX
00474513  6a 00                    PUSH 0x0
00474515  50                       PUSH EAX
00474516  57                       PUSH EDI
00474517  e8 34 ee f8 ff           CALL 0x00403350
0047451c  8b c7                    MOV EAX,EDI
0047451e  83 c4 10                 ADD ESP,0x10
00474521  8d 50 01                 LEA EDX,[EAX + 0x1]
00474524  8a 08                    MOV CL,byte ptr [EAX]
00474526  40                       INC EAX
00474527  84 c9                    TEST CL,CL
00474529  75 f9                    JNZ 0x00474524
0047452b  2b c2                    SUB EAX,EDX
0047452d  83 cb ff                 OR EBX,0xffffffff
00474530  89 45 e8                 MOV dword ptr [EBP + -0x18],EAX
00474533  c7 45 dc 00 00 00 00     MOV dword ptr [EBP + -0x24],0x0
0047453a  89 5d f8                 MOV dword ptr [EBP + -0x8],EBX
0047453d  8d 49 00                 LEA ECX,[ECX]
00474540  83 fb ff                 CMP EBX,-0x1
00474543  75 27                    JNZ 0x0047456c
00474545  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
0047454b  8b 39                    MOV EDI,dword ptr [ECX]
0047454d  85 ff                    TEST EDI,EDI
0047454f  0f 84 55 02 00 00        JZ 0x004747aa
00474555  8a 47 68                 MOV AL,byte ptr [EDI + 0x68]
00474558  84 c0                    TEST AL,AL
0047455a  0f 84 4a 02 00 00        JZ 0x004747aa
00474560  89 7d fc                 MOV dword ptr [EBP + -0x4],EDI
00474563  eb 20                    JMP 0x00474585
00474565  33 c0                    XOR EAX,EAX
00474567  89 45 e0                 MOV dword ptr [EBP + -0x20],EAX
0047456a  eb c1                    JMP 0x0047452d
0047456c  8b 15 38 c4 4f 00        MOV EDX,dword ptr [0x004fc438]
00474572  8b 42 04                 MOV EAX,dword ptr [EDX + 0x4]
00474575  85 c0                    TEST EAX,EAX
00474577  0f 84 2d 02 00 00        JZ 0x004747aa
0047457d  8b 04 98                 MOV EAX,dword ptr [EAX + EBX*0x4]
00474580  89 45 fc                 MOV dword ptr [EBP + -0x4],EAX
00474583  8b f8                    MOV EDI,EAX
00474585  85 ff                    TEST EDI,EDI
00474587  0f 84 1d 02 00 00        JZ 0x004747aa
0047458d  8b 55 d8                 MOV EDX,dword ptr [EBP + -0x28]
00474590  8d 4d c4                 LEA ECX,[EBP + -0x3c]
00474593  51                       PUSH ECX
00474594  52                       PUSH EDX
00474595  57                       PUSH EDI
00474596  e8 75 d1 f8 ff           CALL 0x00401710
0047459b  83 c4 0c                 ADD ESP,0xc
0047459e  85 c0                    TEST EAX,EAX
004745a0  0f 85 04 02 00 00        JNZ 0x004747aa
004745a6  33 c9                    XOR ECX,ECX
004745a8  89 8d c0 fb ff ff        MOV dword ptr [EBP + 0xfffffbc0],ECX
004745ae  89 8d c4 fb ff ff        MOV dword ptr [EBP + 0xfffffbc4],ECX
004745b4  89 8d c8 fb ff ff        MOV dword ptr [EBP + 0xfffffbc8],ECX
004745ba  8b 45 e8                 MOV EAX,dword ptr [EBP + -0x18]
004745bd  85 c0                    TEST EAX,EAX
004745bf  89 8d cc fb ff ff        MOV dword ptr [EBP + 0xfffffbcc],ECX
004745c5  89 8d d0 fb ff ff        MOV dword ptr [EBP + 0xfffffbd0],ECX
004745cb  89 8d d4 fb ff ff        MOV dword ptr [EBP + 0xfffffbd4],ECX
004745d1  89 8d d8 fb ff ff        MOV dword ptr [EBP + 0xfffffbd8],ECX
004745d7  89 8d dc fb ff ff        MOV dword ptr [EBP + 0xfffffbdc],ECX
004745dd  89 8d e0 fb ff ff        MOV dword ptr [EBP + 0xfffffbe0],ECX
004745e3  89 8d e4 fb ff ff        MOV dword ptr [EBP + 0xfffffbe4],ECX
004745e9  89 8d e8 fb ff ff        MOV dword ptr [EBP + 0xfffffbe8],ECX
004745ef  89 8d ec fb ff ff        MOV dword ptr [EBP + 0xfffffbec],ECX
004745f5  89 8d f0 fb ff ff        MOV dword ptr [EBP + 0xfffffbf0],ECX
004745fb  89 8d f4 fb ff ff        MOV dword ptr [EBP + 0xfffffbf4],ECX
00474601  89 8d f8 fb ff ff        MOV dword ptr [EBP + 0xfffffbf8],ECX
00474607  89 8d fc fb ff ff        MOV dword ptr [EBP + 0xfffffbfc],ECX
0047460d  89 4d f4                 MOV dword ptr [EBP + -0xc],ECX
00474610  0f 84 63 01 00 00        JZ 0x00474779
00474616  8b 55 0c                 MOV EDX,dword ptr [EBP + 0xc]
00474619  8b c8                    MOV ECX,EAX
0047461b  8d 9d c0 fb ff ff        LEA EBX,[EBP + 0xfffffbc0]
00474621  8d 7c 8a 0c              LEA EDI,[EDX + ECX*0x4 + 0xc]
00474625  eb 09                    JMP 0x00474630
00474627  8b 45 f0                 MOV EAX,dword ptr [EBP + -0x10]
0047462a  8d 9b 00 00 00 00        LEA EBX,[EBX]
00474630  8b 55 e0                 MOV EDX,dword ptr [EBP + -0x20]
00474633  48                       DEC EAX
00474634  89 45 f0                 MOV dword ptr [EBP + -0x10],EAX
00474637  8a 04 10                 MOV AL,byte ptr [EAX + EDX*0x1]
0047463a  83 ef 04                 SUB EDI,0x4
0047463d  3c 61                    CMP AL,0x61
0047463f  89 7d ec                 MOV dword ptr [EBP + -0x14],EDI
00474642  75 60                    JNZ 0x004746a4
00474644  8b 47 04                 MOV EAX,dword ptr [EDI + 0x4]
00474647  50                       PUSH EAX
00474648  56                       PUSH ESI
00474649  e8 52 b6 ff ff           CALL 0x0046fca0
0047464e  8b 00                    MOV EAX,dword ptr [EAX]
00474650  8b 55 fc                 MOV EDX,dword ptr [EBP + -0x4]
00474653  8d 4d c0                 LEA ECX,[EBP + -0x40]
00474656  51                       PUSH ECX
00474657  53                       PUSH EBX
00474658  50                       PUSH EAX
00474659  52                       PUSH EDX
0047465a  89 45 c8                 MOV dword ptr [EBP + -0x38],EAX
0047465d  e8 ee ea f8 ff           CALL 0x00403150
00474662  83 c4 18                 ADD ESP,0x18
00474665  85 c0                    TEST EAX,EAX
00474667  0f 85 fe 00 00 00        JNZ 0x0047476b
0047466d  8b 07                    MOV EAX,dword ptr [EDI]
0047466f  50                       PUSH EAX
00474670  56                       PUSH ESI
00474671  e8 2a b6 ff ff           CALL 0x0046fca0
00474676  8b 7d c0                 MOV EDI,dword ptr [EBP + -0x40]
00474679  8b 4d c8                 MOV ECX,dword ptr [EBP + -0x38]
0047467c  8b 55 fc                 MOV EDX,dword ptr [EBP + -0x4]
0047467f  8b f0                    MOV ESI,EAX
00474681  f3 a5                    MOVSD.REP ES:EDI,ESI
00474683  8b 0b                    MOV ECX,dword ptr [EBX]
00474685  51                       PUSH ECX
00474686  52                       PUSH EDX
00474687  e8 c4 d5 f8 ff           CALL 0x00401c50
0047468c  8b 4d f4                 MOV ECX,dword ptr [EBP + -0xc]
0047468f  8b 7d ec                 MOV EDI,dword ptr [EBP + -0x14]
00474692  8b 75 08                 MOV ESI,dword ptr [EBP + 0x8]
00474695  83 c4 10                 ADD ESP,0x10
00474698  41                       INC ECX
00474699  89 4d f4                 MOV dword ptr [EBP + -0xc],ECX
0047469c  83 c3 04                 ADD EBX,0x4
0047469f  e9 c7 00 00 00           JMP 0x0047476b
004746a4  3c 73                    CMP AL,0x73
004746a6  0f 85 a7 00 00 00        JNZ 0x00474753
004746ac  8b 0f                    MOV ECX,dword ptr [EDI]
004746ae  8d 45 e4                 LEA EAX,[EBP + -0x1c]
004746b1  50                       PUSH EAX
004746b2  51                       PUSH ECX
004746b3  56                       PUSH ESI
004746b4  e8 47 ea f8 ff           CALL 0x00403100
004746b9  8b 45 e4                 MOV EAX,dword ptr [EBP + -0x1c]
004746bc  8d 55 cc                 LEA EDX,[EBP + -0x34]
004746bf  52                       PUSH EDX
004746c0  50                       PUSH EAX
004746c1  e8 0a eb f8 ff           CALL 0x004031d0
004746c6  8b 45 cc                 MOV EAX,dword ptr [EBP + -0x34]
004746c9  83 c4 14                 ADD ESP,0x14
004746cc  85 c0                    TEST EAX,EAX
004746ce  7e 61                    JLE 0x00474731
004746d0  40                       INC EAX
004746d1  89 45 ec                 MOV dword ptr [EBP + -0x14],EAX
004746d4  83 c0 03                 ADD EAX,0x3
004746d7  83 e0 fc                 AND EAX,0xfffffffc
004746da  e8 91 ae 02 00           CALL 0x0049f570
004746df  8b f4                    MOV ESI,ESP
004746e1  85 f6                    TEST ESI,ESI
004746e3  74 4c                    JZ 0x00474731
004746e5  8b 4d ec                 MOV ECX,dword ptr [EBP + -0x14]
004746e8  8b 55 e4                 MOV EDX,dword ptr [EBP + -0x1c]
004746eb  51                       PUSH ECX
004746ec  6a 00                    PUSH 0x0
004746ee  52                       PUSH EDX
004746ef  56                       PUSH ESI
004746f0  e8 5b ec f8 ff           CALL 0x00403350
004746f5  8b c6                    MOV EAX,ESI
004746f7  83 c4 10                 ADD ESP,0x10
004746fa  8d 50 01                 LEA EDX,[EAX + 0x1]
004746fd  8d 49 00                 LEA ECX,[ECX]
00474700  8a 08                    MOV CL,byte ptr [EAX]
00474702  40                       INC EAX
00474703  84 c9                    TEST CL,CL
00474705  75 f9                    JNZ 0x00474700
00474707  2b c2                    SUB EAX,EDX
00474709  89 45 ec                 MOV dword ptr [EBP + -0x14],EAX
0047470c  74 25                    JZ 0x00474733
0047470e  8b 45 fc                 MOV EAX,dword ptr [EBP + -0x4]
00474711  6a 00                    PUSH 0x0
00474713  6a 00                    PUSH 0x0
00474715  56                       PUSH ESI
00474716  6a 00                    PUSH 0x0
00474718  53                       PUSH EBX
00474719  50                       PUSH EAX
0047471a  e8 f1 ee f8 ff           CALL 0x00403610
0047471f  8b 4d f4                 MOV ECX,dword ptr [EBP + -0xc]
00474722  8b 75 08                 MOV ESI,dword ptr [EBP + 0x8]
00474725  83 c4 18                 ADD ESP,0x18
00474728  41                       INC ECX
00474729  89 4d f4                 MOV dword ptr [EBP + -0xc],ECX
0047472c  83 c3 04                 ADD EBX,0x4
0047472f  eb 3a                    JMP 0x0047476b
00474731  33 f6                    XOR ESI,ESI
00474733  8b 4d fc                 MOV ECX,dword ptr [EBP + -0x4]
00474736  6a 00                    PUSH 0x0
00474738  6a 00                    PUSH 0x0
0047473a  56                       PUSH ESI
0047473b  6a 00                    PUSH 0x0
0047473d  53                       PUSH EBX
0047473e  51                       PUSH ECX
0047473f  c6 06 01                 MOV byte ptr [ESI],0x1
00474742  c6 46 01 00              MOV byte ptr [ESI + 0x1],0x0
00474746  e8 c5 ee f8 ff           CALL 0x00403610
0047474b  8b 75 08                 MOV ESI,dword ptr [EBP + 0x8]
0047474e  83 c4 18                 ADD ESP,0x18
00474751  eb 18                    JMP 0x0047476b
00474753  8b 17                    MOV EDX,dword ptr [EDI]
00474755  52                       PUSH EDX
00474756  56                       PUSH ESI
00474757  e8 44 b5 ff ff           CALL 0x0046fca0
0047475c  8b 00                    MOV EAX,dword ptr [EAX]
0047475e  8b 4d fc                 MOV ECX,dword ptr [EBP + -0x4]
00474761  50                       PUSH EAX
00474762  51                       PUSH ECX
00474763  e8 e8 d4 f8 ff           CALL 0x00401c50
00474768  83 c4 10                 ADD ESP,0x10
0047476b  8b 45 f0                 MOV EAX,dword ptr [EBP + -0x10]
0047476e  85 c0                    TEST EAX,EAX
00474770  0f 85 b1 fe ff ff        JNZ 0x00474627
00474776  8b 7d fc                 MOV EDI,dword ptr [EBP + -0x4]
00474779  8b 55 c4                 MOV EDX,dword ptr [EBP + -0x3c]
0047477c  52                       PUSH EDX
0047477d  8d 45 dc                 LEA EAX,[EBP + -0x24]
00474780  50                       PUSH EAX
00474781  57                       PUSH EDI
00474782  e8 09 d5 f8 ff           CALL 0x00401c90
00474787  8b 5d f4                 MOV EBX,dword ptr [EBP + -0xc]
0047478a  83 c4 0c                 ADD ESP,0xc
0047478d  85 db                    TEST EBX,EBX
0047478f  74 16                    JZ 0x004747a7
00474791  8b 8c 9d bc fb ff ff     MOV ECX,dword ptr [EBP + EBX*0x4 + 0xfffffbbc]
00474798  4b                       DEC EBX
00474799  51                       PUSH ECX
0047479a  57                       PUSH EDI
0047479b  e8 10 ea f8 ff           CALL 0x004031b0
004747a0  83 c4 08                 ADD ESP,0x8
004747a3  85 db                    TEST EBX,EBX
004747a5  75 ea                    JNZ 0x00474791
004747a7  8b 5d f8                 MOV EBX,dword ptr [EBP + -0x8]
004747aa  43                       INC EBX
004747ab  83 fb 10                 CMP EBX,0x10
004747ae  89 5d f8                 MOV dword ptr [EBP + -0x8],EBX
004747b1  0f 8c 89 fd ff ff        JL 0x00474540
004747b7  8b 45 dc                 MOV EAX,dword ptr [EBP + -0x24]
004747ba  8d a5 b4 fb ff ff        LEA ESP,[EBP + 0xfffffbb4]
004747c0  5f                       POP EDI
004747c1  5e                       POP ESI
004747c2  5b                       POP EBX
004747c3  8b e5                    MOV ESP,EBP
004747c5  5d                       POP EBP
004747c6  c3                       RET
