; FUN_00415950 @ 0x00415950, 236 bytes
00415950  83 ec 08                 SUB ESP,0x8
00415953  55                       PUSH EBP
00415954  8b 6c 24 10              MOV EBP,dword ptr [ESP + 0x10]
00415958  57                       PUSH EDI
00415959  8b 7c 24 18              MOV EDI,dword ptr [ESP + 0x18]
0041595d  85 ff                    TEST EDI,EDI
0041595f  75 08                    JNZ 0x00415969
00415961  5f                       POP EDI
00415962  33 c0                    XOR EAX,EAX
00415964  5d                       POP EBP
00415965  83 c4 08                 ADD ESP,0x8
00415968  c3                       RET
00415969  53                       PUSH EBX
0041596a  56                       PUSH ESI
0041596b  b9 10 00 00 00           MOV ECX,0x10
00415970  8b f5                    MOV ESI,EBP
00415972  e8 b9 cf ff ff           CALL 0x00412930
00415977  8b d8                    MOV EBX,EAX
00415979  85 db                    TEST EBX,EBX
0041597b  89 5c 24 14              MOV dword ptr [ESP + 0x14],EBX
0041597f  74 2e                    JZ 0x004159af
00415981  c7 43 08 00 00 00 00     MOV dword ptr [EBX + 0x8],0x0
00415988  8b 07                    MOV EAX,dword ptr [EDI]
0041598a  89 43 04                 MOV dword ptr [EBX + 0x4],EAX
0041598d  89 03                    MOV dword ptr [EBX],EAX
0041598f  8b 07                    MOV EAX,dword ptr [EDI]
00415991  8d 0c 80                 LEA ECX,[EAX + EAX*0x4]
00415994  c1 e1 02                 SHL ECX,0x2
00415997  e8 94 cf ff ff           CALL 0x00412930
0041599c  8b f8                    MOV EDI,EAX
0041599e  85 ff                    TEST EDI,EDI
004159a0  89 7b 0c                 MOV dword ptr [EBX + 0xc],EDI
004159a3  75 14                    JNZ 0x004159b9
004159a5  53                       PUSH EBX
004159a6  55                       PUSH EBP
004159a7  e8 84 27 ff ff           CALL 0x00408130
004159ac  83 c4 08                 ADD ESP,0x8
004159af  5e                       POP ESI
004159b0  5b                       POP EBX
004159b1  5f                       POP EDI
004159b2  33 c0                    XOR EAX,EAX
004159b4  5d                       POP EBP
004159b5  83 c4 08                 ADD ESP,0x8
004159b8  c3                       RET
004159b9  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
004159bd  83 38 00                 CMP dword ptr [EAX],0x0
004159c0  8b 70 0c                 MOV ESI,dword ptr [EAX + 0xc]
004159c3  c7 44 24 10 00 00 00 00  MOV dword ptr [ESP + 0x10],0x0
004159cb  7e 65                    JLE 0x00415a32
004159cd  8d 49 00                 LEA ECX,[ECX]
004159d0  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
004159d4  8b 06                    MOV EAX,dword ptr [ESI]
004159d6  51                       PUSH ECX
004159d7  50                       PUSH EAX
004159d8  55                       PUSH EBP
004159d9  e8 32 a9 00 00           CALL 0x00420310
004159de  89 07                    MOV dword ptr [EDI],EAX
004159e0  8b 5e 04                 MOV EBX,dword ptr [ESI + 0x4]
004159e3  55                       PUSH EBP
004159e4  e8 87 d0 ff ff           CALL 0x00412a70
004159e9  89 47 04                 MOV dword ptr [EDI + 0x4],EAX
004159ec  8b 5e 08                 MOV EBX,dword ptr [ESI + 0x8]
004159ef  55                       PUSH EBP
004159f0  e8 7b d0 ff ff           CALL 0x00412a70
004159f5  89 47 08                 MOV dword ptr [EDI + 0x8],EAX
004159f8  8a 56 0c                 MOV DL,byte ptr [ESI + 0xc]
004159fb  88 57 0c                 MOV byte ptr [EDI + 0xc],DL
004159fe  8b 54 24 34              MOV EDX,dword ptr [ESP + 0x34]
00415a02  c6 47 0d 00              MOV byte ptr [EDI + 0xd],0x0
00415a06  66 8b 46 0e              MOV AX,word ptr [ESI + 0xe]
00415a0a  66 89 47 0e              MOV word ptr [EDI + 0xe],AX
00415a0e  66 8b 4e 10              MOV CX,word ptr [ESI + 0x10]
00415a12  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
00415a16  83 c4 14                 ADD ESP,0x14
00415a19  66 89 4f 10              MOV word ptr [EDI + 0x10],CX
00415a1d  8b 0a                    MOV ECX,dword ptr [EDX]
00415a1f  40                       INC EAX
00415a20  83 c7 14                 ADD EDI,0x14
00415a23  83 c6 14                 ADD ESI,0x14
00415a26  3b c1                    CMP EAX,ECX
00415a28  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
00415a2c  7c a2                    JL 0x004159d0
00415a2e  8b 5c 24 14              MOV EBX,dword ptr [ESP + 0x14]
00415a32  5e                       POP ESI
00415a33  8b c3                    MOV EAX,EBX
00415a35  5b                       POP EBX
00415a36  5f                       POP EDI
00415a37  5d                       POP EBP
00415a38  83 c4 08                 ADD ESP,0x8
00415a3b  c3                       RET
