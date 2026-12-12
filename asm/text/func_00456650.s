; FUN_00456650 @ 0x00456650, 2989 bytes
00456650  6a ff                    PUSH -0x1
00456652  68 b1 0e 4b 00           PUSH 0x4b0eb1
00456657  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
0045665d  50                       PUSH EAX
0045665e  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
00456665  81 ec 5c 03 00 00        SUB ESP,0x35c
0045666b  66 8b 8c 24 70 03 00 00  MOV CX,word ptr [ESP + 0x370]
00456673  53                       PUSH EBX
00456674  55                       PUSH EBP
00456675  8b ac 24 84 03 00 00     MOV EBP,dword ptr [ESP + 0x384]
0045667c  56                       PUSH ESI
0045667d  8b 75 00                 MOV ESI,dword ptr [EBP]
00456680  57                       PUSH EDI
00456681  8b bc 24 7c 03 00 00     MOV EDI,dword ptr [ESP + 0x37c]
00456688  83 ec 08                 SUB ESP,0x8
0045668b  8b c7                    MOV EAX,EDI
0045668d  8b d4                    MOV EDX,ESP
0045668f  89 02                    MOV dword ptr [EDX],EAX
00456691  66 89 4c 24 1c           MOV word ptr [ESP + 0x1c],CX
00456696  66 89 4a 04              MOV word ptr [EDX + 0x4],CX
0045669a  8b cd                    MOV ECX,EBP
0045669c  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
004566a0  c6 44 24 27 00           MOV byte ptr [ESP + 0x27],0x0
004566a5  ff 96 b8 00 00 00        CALL dword ptr [ESI + 0xb8]
004566ab  50                       PUSH EAX
004566ac  8b cd                    MOV ECX,EBP
004566ae  ff 56 70                 CALL dword ptr [ESI + 0x70]
004566b1  84 c0                    TEST AL,AL
004566b3  0f 84 aa 00 00 00        JZ 0x00456763
004566b9  8b 85 bc 03 00 00        MOV EAX,dword ptr [EBP + 0x3bc]
004566bf  33 f6                    XOR ESI,ESI
004566c1  85 c0                    TEST EAX,EAX
004566c3  76 41                    JBE 0x00456706
004566c5  8b bc 24 88 03 00 00     MOV EDI,dword ptr [ESP + 0x388]
004566cc  c1 e7 03                 SHL EDI,0x3
004566cf  90                       NOP
004566d0  8b 85 b8 03 00 00        MOV EAX,dword ptr [EBP + 0x3b8]
004566d6  8b 0c b0                 MOV ECX,dword ptr [EAX + ESI*0x4]
004566d9  8b 5c 24 10              MOV EBX,dword ptr [ESP + 0x10]
004566dd  8b 11                    MOV EDX,dword ptr [ECX]
004566df  83 ec 08                 SUB ESP,0x8
004566e2  8b c4                    MOV EAX,ESP
004566e4  89 18                    MOV dword ptr [EAX],EBX
004566e6  66 8b 5c 24 1c           MOV BX,word ptr [ESP + 0x1c]
004566eb  66 89 58 04              MOV word ptr [EAX + 0x4],BX
004566ef  8b 84 24 8c 03 00 00     MOV EAX,dword ptr [ESP + 0x38c]
004566f6  57                       PUSH EDI
004566f7  50                       PUSH EAX
004566f8  ff 52 20                 CALL dword ptr [EDX + 0x20]
004566fb  8b 85 bc 03 00 00        MOV EAX,dword ptr [EBP + 0x3bc]
00456701  46                       INC ESI
00456702  3b f0                    CMP ESI,EAX
00456704  72 ca                    JC 0x004566d0
00456706  8b 85 bc 03 00 00        MOV EAX,dword ptr [EBP + 0x3bc]
0045670c  33 f6                    XOR ESI,ESI
0045670e  85 c0                    TEST EAX,EAX
00456710  c6 44 24 18 24           MOV byte ptr [ESP + 0x18],0x24
00456715  c6 44 24 19 00           MOV byte ptr [ESP + 0x19],0x0
0045671a  76 38                    JBE 0x00456754
0045671c  8d 64 24 00              LEA ESP,[ESP]
00456720  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
00456724  8b 8d b8 03 00 00        MOV ECX,dword ptr [EBP + 0x3b8]
0045672a  8b 0c b1                 MOV ECX,dword ptr [ECX + ESI*0x4]
0045672d  8b 11                    MOV EDX,dword ptr [ECX]
0045672f  83 ec 08                 SUB ESP,0x8
00456732  8b c4                    MOV EAX,ESP
00456734  89 38                    MOV dword ptr [EAX],EDI
00456736  66 8b 7c 24 1c           MOV DI,word ptr [ESP + 0x1c]
0045673b  66 89 78 04              MOV word ptr [EAX + 0x4],DI
0045673f  6a 10                    PUSH 0x10
00456741  8d 44 24 24              LEA EAX,[ESP + 0x24]
00456745  50                       PUSH EAX
00456746  ff 52 1c                 CALL dword ptr [EDX + 0x1c]
00456749  8b 85 bc 03 00 00        MOV EAX,dword ptr [EBP + 0x3bc]
0045674f  46                       INC ESI
00456750  3b f0                    CMP ESI,EAX
00456752  72 cc                    JC 0x00456720
00456754  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
00456758  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
0045675c  51                       PUSH ECX
0045675d  52                       PUSH EDX
0045675e  e9 2d 07 00 00           JMP 0x00456e90
00456763  8b 9c 24 84 03 00 00     MOV EBX,dword ptr [ESP + 0x384]
0045676a  8a 03                    MOV AL,byte ptr [EBX]
0045676c  3c 19                    CMP AL,0x19
0045676e  8b 8c 24 88 03 00 00     MOV ECX,dword ptr [ESP + 0x388]
00456775  0f 85 f8 01 00 00        JNZ 0x00456973
0045677b  83 f9 02                 CMP ECX,0x2
0045677e  0f 87 ef 01 00 00        JA 0x00456973
00456784  8b 85 bc 03 00 00        MOV EAX,dword ptr [EBP + 0x3bc]
0045678a  33 ff                    XOR EDI,EDI
0045678c  85 c0                    TEST EAX,EAX
0045678e  76 46                    JBE 0x004567d6
00456790  8d 34 cd 00 00 00 00     LEA ESI,[ECX*0x8 + 0x0]
00456797  eb 07                    JMP 0x004567a0
00456799  8d a4 24 00 00 00 00     ; alignment pad
004567a0  8b 95 b8 03 00 00        MOV EDX,dword ptr [EBP + 0x3b8]
004567a6  8b 0c ba                 MOV ECX,dword ptr [EDX + EDI*0x4]
004567a9  8b 5c 24 10              MOV EBX,dword ptr [ESP + 0x10]
004567ad  8b 01                    MOV EAX,dword ptr [ECX]
004567af  83 ec 08                 SUB ESP,0x8
004567b2  8b d4                    MOV EDX,ESP
004567b4  89 1a                    MOV dword ptr [EDX],EBX
004567b6  66 8b 5c 24 1c           MOV BX,word ptr [ESP + 0x1c]
004567bb  66 89 5a 04              MOV word ptr [EDX + 0x4],BX
004567bf  8b 94 24 8c 03 00 00     MOV EDX,dword ptr [ESP + 0x38c]
004567c6  56                       PUSH ESI
004567c7  52                       PUSH EDX
004567c8  ff 50 20                 CALL dword ptr [EAX + 0x20]
004567cb  8b 85 bc 03 00 00        MOV EAX,dword ptr [EBP + 0x3bc]
004567d1  47                       INC EDI
004567d2  3b f8                    CMP EDI,EAX
004567d4  72 ca                    JC 0x004567a0
004567d6  8d 8d c4 03 00 00        LEA ECX,[EBP + 0x3c4]
004567dc  e8 ff a2 ff ff           CALL 0x00450ae0
004567e1  8b d8                    MOV EBX,EAX
004567e3  85 db                    TEST EBX,EBX
004567e5  89 5c 24 20              MOV dword ptr [ESP + 0x20],EBX
004567e9  8b fb                    MOV EDI,EBX
004567eb  0f 84 f1 09 00 00        JZ 0x004571e2
004567f1  8d 44 24 10              LEA EAX,[ESP + 0x10]
004567f5  50                       PUSH EAX
004567f6  8b cf                    MOV ECX,EDI
004567f8  e8 c3 86 ff ff           CALL 0x0044eec0
004567fd  84 c0                    TEST AL,AL
004567ff  0f 84 42 01 00 00        JZ 0x00456947
00456805  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
00456809  66 8b 44 24 14           MOV AX,word ptr [ESP + 0x14]
0045680e  6a 01                    PUSH 0x1
00456810  6a 01                    PUSH 0x1
00456812  83 ec 08                 SUB ESP,0x8
00456815  8b cc                    MOV ECX,ESP
00456817  89 11                    MOV dword ptr [ECX],EDX
00456819  66 89 41 04              MOV word ptr [ECX + 0x4],AX
0045681d  8b cd                    MOV ECX,EBP
0045681f  e8 2c d1 ff ff           CALL 0x00453950
00456824  8b f0                    MOV ESI,EAX
00456826  85 f6                    TEST ESI,ESI
00456828  75 27                    JNZ 0x00456851
0045682a  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
0045682e  66 8b 44 24 14           MOV AX,word ptr [ESP + 0x14]
00456833  6a 06                    PUSH 0x6
00456835  83 ec 08                 SUB ESP,0x8
00456838  8b cc                    MOV ECX,ESP
0045683a  89 11                    MOV dword ptr [ECX],EDX
0045683c  66 89 41 04              MOV word ptr [ECX + 0x4],AX
00456840  8b cd                    MOV ECX,EBP
00456842  e8 19 f4 ff ff           CALL 0x00455c60
00456847  8b f0                    MOV ESI,EAX
00456849  85 f6                    TEST ESI,ESI
0045684b  0f 84 c1 00 00 00        JZ 0x00456912
00456851  e8 1a 81 ff ff           CALL 0x0044e970
00456856  8d 8c 24 44 01 00 00     LEA ECX,[ESP + 0x144]
0045685d  8b d8                    MOV EBX,EAX
0045685f  89 54 24 2c              MOV dword ptr [ESP + 0x2c],EDX
00456863  c7 86 b0 0c 00 00 04 00 00 00 MOV dword ptr [ESI + 0xcb0],0x4
0045686d  c6 86 48 07 00 00 01     MOV byte ptr [ESI + 0x748],0x1
00456874  e8 27 70 ff ff           CALL 0x0044d8a0
00456879  6a 01                    PUSH 0x1
0045687b  6a 08                    PUSH 0x8
0045687d  8d 4c 24 20              LEA ECX,[ESP + 0x20]
00456881  51                       PUSH ECX
00456882  8d 8c 24 50 01 00 00     LEA ECX,[ESP + 0x150]
00456889  c7 84 24 80 03 00 00 00 00 00 00 MOV dword ptr [ESP + 0x380],0x0
00456894  c6 44 24 24 0b           MOV byte ptr [ESP + 0x24],0xb
00456899  e8 a2 76 ff ff           CALL 0x0044df40
0045689e  8a 87 16 01 00 00        MOV AL,byte ptr [EDI + 0x116]
004568a4  84 c0                    TEST AL,AL
004568a6  76 14                    JBE 0x004568bc
004568a8  0f b6 d0                 MOVZX EDX,AL
004568ab  52                       PUSH EDX
004568ac  8d 47 16                 LEA EAX,[EDI + 0x16]
004568af  50                       PUSH EAX
004568b0  8d 8c 24 4c 01 00 00     LEA ECX,[ESP + 0x14c]
004568b7  e8 34 77 ff ff           CALL 0x0044dff0
004568bc  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
004568c0  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
004568c4  51                       PUSH ECX
004568c5  66 8b 4c 24 18           MOV CX,word ptr [ESP + 0x18]
004568ca  53                       PUSH EBX
004568cb  6a 00                    PUSH 0x0
004568cd  6a 00                    PUSH 0x0
004568cf  83 ec 08                 SUB ESP,0x8
004568d2  8b d4                    MOV EDX,ESP
004568d4  6a 00                    PUSH 0x0
004568d6  89 02                    MOV dword ptr [EDX],EAX
004568d8  8b 84 24 6c 01 00 00     MOV EAX,dword ptr [ESP + 0x16c]
004568df  6a 08                    PUSH 0x8
004568e1  66 89 4a 04              MOV word ptr [EDX + 0x4],CX
004568e5  8b 94 24 64 01 00 00     MOV EDX,dword ptr [ESP + 0x164]
004568ec  6a 00                    PUSH 0x0
004568ee  52                       PUSH EDX
004568ef  50                       PUSH EAX
004568f0  8b cd                    MOV ECX,EBP
004568f2  e8 c9 d1 ff ff           CALL 0x00453ac0
004568f7  8d 8c 24 44 01 00 00     LEA ECX,[ESP + 0x144]
004568fe  c7 84 24 74 03 00 00 ff ff ff ff MOV dword ptr [ESP + 0x374],0xffffffff
00456909  e8 a2 70 ff ff           CALL 0x0044d9b0
0045690e  8b 5c 24 20              MOV EBX,dword ptr [ESP + 0x20]
00456912  3b fb                    CMP EDI,EBX
00456914  75 1e                    JNZ 0x00456934
00456916  8d b5 c4 03 00 00        LEA ESI,[EBP + 0x3c4]
0045691c  8b ce                    MOV ECX,ESI
0045691e  e8 dd a1 ff ff           CALL 0x00450b00
00456923  8b ce                    MOV ECX,ESI
00456925  e8 b6 a1 ff ff           CALL 0x00450ae0
0045692a  8b d8                    MOV EBX,EAX
0045692c  89 5c 24 20              MOV dword ptr [ESP + 0x20],EBX
00456930  8b fb                    MOV EDI,EBX
00456932  eb 22                    JMP 0x00456956
00456934  8b 0d 3c ac 4c 00        MOV ECX,dword ptr [0x004cac3c]
0045693a  89 0f                    MOV dword ptr [EDI],ECX
0045693c  66 8b 15 40 ac 4c 00     MOV DX,word ptr [0x004cac40]
00456943  66 89 57 04              MOV word ptr [EDI + 0x4],DX
00456947  8d b5 c4 03 00 00        LEA ESI,[EBP + 0x3c4]
0045694d  8b ce                    MOV ECX,ESI
0045694f  e8 8c a1 ff ff           CALL 0x00450ae0
00456954  8b f8                    MOV EDI,EAX
00456956  85 ff                    TEST EDI,EDI
00456958  0f 85 93 fe ff ff        JNZ 0x004567f1
0045695e  85 db                    TEST EBX,EBX
00456960  0f 84 7c 08 00 00        JZ 0x004571e2
00456966  53                       PUSH EBX
00456967  8b ce                    MOV ECX,ESI
00456969  e8 a2 73 ff ff           CALL 0x0044dd10
0045696e  e9 6f 08 00 00           JMP 0x004571e2
00456973  3c 1d                    CMP AL,0x1d
00456975  74 0c                    JZ 0x00456983
00456977  3c 1f                    CMP AL,0x1f
00456979  74 08                    JZ 0x00456983
0045697b  3c 24                    CMP AL,0x24
0045697d  0f 85 2b 02 00 00        JNZ 0x00456bae
00456983  83 f9 02                 CMP ECX,0x2
00456986  0f 87 22 02 00 00        JA 0x00456bae
0045698c  8d b5 c4 03 00 00        LEA ESI,[EBP + 0x3c4]
00456992  8b ce                    MOV ECX,ESI
00456994  e8 47 a1 ff ff           CALL 0x00450ae0
00456999  8b d8                    MOV EBX,EAX
0045699b  85 db                    TEST EBX,EBX
0045699d  8b fb                    MOV EDI,EBX
0045699f  c6 44 24 18 00           MOV byte ptr [ESP + 0x18],0x0
004569a4  0f 84 bc 00 00 00        JZ 0x00456a66
004569aa  8d 9b 00 00 00 00        LEA EBX,[EBX]
004569b0  83 bf 18 01 00 00 01     CMP dword ptr [EDI + 0x118],0x1
004569b7  75 40                    JNZ 0x004569f9
004569b9  8d 44 24 10              LEA EAX,[ESP + 0x10]
004569bd  50                       PUSH EAX
004569be  8b cf                    MOV ECX,EDI
004569c0  e8 fb 84 ff ff           CALL 0x0044eec0
004569c5  84 c0                    TEST AL,AL
004569c7  74 30                    JZ 0x004569f9
004569c9  3b fb                    CMP EDI,EBX
004569cb  c6 44 24 18 01           MOV byte ptr [ESP + 0x18],0x1
004569d0  75 14                    JNZ 0x004569e6
004569d2  8b ce                    MOV ECX,ESI
004569d4  e8 27 a1 ff ff           CALL 0x00450b00
004569d9  8b ce                    MOV ECX,ESI
004569db  e8 00 a1 ff ff           CALL 0x00450ae0
004569e0  8b d8                    MOV EBX,EAX
004569e2  8b fb                    MOV EDI,EBX
004569e4  eb 1c                    JMP 0x00456a02
004569e6  8b 0d 3c ac 4c 00        MOV ECX,dword ptr [0x004cac3c]
004569ec  89 0f                    MOV dword ptr [EDI],ECX
004569ee  66 8b 15 40 ac 4c 00     MOV DX,word ptr [0x004cac40]
004569f5  66 89 57 04              MOV word ptr [EDI + 0x4],DX
004569f9  8b ce                    MOV ECX,ESI
004569fb  e8 e0 a0 ff ff           CALL 0x00450ae0
00456a00  8b f8                    MOV EDI,EAX
00456a02  85 ff                    TEST EDI,EDI
00456a04  75 aa                    JNZ 0x004569b0
00456a06  85 db                    TEST EBX,EBX
00456a08  74 08                    JZ 0x00456a12
00456a0a  53                       PUSH EBX
00456a0b  8b ce                    MOV ECX,ESI
00456a0d  e8 fe 72 ff ff           CALL 0x0044dd10
00456a12  8a 44 24 18              MOV AL,byte ptr [ESP + 0x18]
00456a16  84 c0                    TEST AL,AL
00456a18  74 4c                    JZ 0x00456a66
00456a1a  6a 01                    PUSH 0x1
00456a1c  e8 2f 93 ff ff           CALL 0x0044fd50
00456a21  8b 8c 24 88 03 00 00     MOV ECX,dword ptr [ESP + 0x388]
00456a28  8a 11                    MOV DL,byte ptr [ECX]
00456a2a  8b f8                    MOV EDI,EAX
00456a2c  8b 47 10                 MOV EAX,dword ptr [EDI + 0x10]
00456a2f  88 10                    MOV byte ptr [EAX],DL
00456a31  c7 47 0c 08 00 00 00     MOV dword ptr [EDI + 0xc],0x8
00456a38  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00456a3c  89 47 02                 MOV dword ptr [EDI + 0x2],EAX
00456a3f  66 8b 4c 24 18           MOV CX,word ptr [ESP + 0x18]
00456a44  66 89 4f 06              MOV word ptr [EDI + 0x6],CX
00456a48  8d b5 d0 0d 00 00        LEA ESI,[EBP + 0xdd0]
00456a4e  83 c4 04                 ADD ESP,0x4
00456a51  8b ce                    MOV ECX,ESI
00456a53  66 c7 07 ff ff           MOV word ptr [EDI],0xffff
00456a58  e8 a3 a3 ff ff           CALL 0x00450e00
00456a5d  8b ce                    MOV ECX,ESI
00456a5f  89 38                    MOV dword ptr [EAX],EDI
00456a61  e8 da a3 ff ff           CALL 0x00450e40
00456a66  8b 9c 24 84 03 00 00     MOV EBX,dword ptr [ESP + 0x384]
00456a6d  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00456a71  66 8b 4c 24 14           MOV CX,word ptr [ESP + 0x14]
00456a76  6a 01                    PUSH 0x1
00456a78  6a 01                    PUSH 0x1
00456a7a  83 ec 08                 SUB ESP,0x8
00456a7d  8b d4                    MOV EDX,ESP
00456a7f  89 02                    MOV dword ptr [EDX],EAX
00456a81  66 89 4a 04              MOV word ptr [EDX + 0x4],CX
00456a85  8b cd                    MOV ECX,EBP
00456a87  e8 c4 ce ff ff           CALL 0x00453950
00456a8c  8b f0                    MOV ESI,EAX
00456a8e  85 f6                    TEST ESI,ESI
00456a90  0f 84 2a 04 00 00        JZ 0x00456ec0
00456a96  83 be b0 0c 00 00 07     CMP dword ptr [ESI + 0xcb0],0x7
00456a9d  8b bc 24 88 03 00 00     MOV EDI,dword ptr [ESP + 0x388]
00456aa4  75 25                    JNZ 0x00456acb
00456aa6  83 ff 08                 CMP EDI,0x8
00456aa9  7c 20                    JL 0x00456acb
00456aab  8b d7                    MOV EDX,EDI
00456aad  81 e2 07 00 00 80        AND EDX,0x80000007
00456ab3  79 05                    JNS 0x00456aba
00456ab5  4a                       DEC EDX
00456ab6  83 ca f8                 OR EDX,0xfffffff8
00456ab9  42                       INC EDX
00456aba  75 0f                    JNZ 0x00456acb
00456abc  8d 86 9c 08 00 00        LEA EAX,[ESI + 0x89c]
00456ac2  50                       PUSH EAX
00456ac3  8d 4e 10                 LEA ECX,[ESI + 0x10]
00456ac6  e8 65 45 00 00           CALL 0x0045b030
00456acb  8b 95 0c 0c 00 00        MOV EDX,dword ptr [EBP + 0xc0c]
00456ad1  8d 4c 24 1f              LEA ECX,[ESP + 0x1f]
00456ad5  51                       PUSH ECX
00456ad6  52                       PUSH EDX
00456ad7  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
00456adb  8d 85 b8 03 00 00        LEA EAX,[EBP + 0x3b8]
00456ae1  50                       PUSH EAX
00456ae2  66 8b 44 24 20           MOV AX,word ptr [ESP + 0x20]
00456ae7  83 ec 08                 SUB ESP,0x8
00456aea  8b cc                    MOV ECX,ESP
00456aec  89 11                    MOV dword ptr [ECX],EDX
00456aee  57                       PUSH EDI
00456aef  66 89 41 04              MOV word ptr [ECX + 0x4],AX
00456af3  53                       PUSH EBX
00456af4  8d 4e 10                 LEA ECX,[ESI + 0x10]
00456af7  e8 f4 8c 00 00           CALL 0x0045f7f0
00456afc  84 c0                    TEST AL,AL
00456afe  0f 85 a9 03 00 00        JNZ 0x00456ead
00456b04  8a 03                    MOV AL,byte ptr [EBX]
00456b06  3c 18                    CMP AL,0x18
00456b08  75 09                    JNZ 0x00456b13
00456b0a  83 ff 03                 CMP EDI,0x3
00456b0d  0f 8e cf 06 00 00        JLE 0x004571e2
00456b13  3c 1a                    CMP AL,0x1a
00456b15  75 09                    JNZ 0x00456b20
00456b17  83 ff 03                 CMP EDI,0x3
00456b1a  0f 8e c2 06 00 00        JLE 0x004571e2
00456b20  3c 19                    CMP AL,0x19
00456b22  75 09                    JNZ 0x00456b2d
00456b24  83 ff 02                 CMP EDI,0x2
00456b27  0f 8e b5 06 00 00        JLE 0x004571e2
00456b2d  3c 1d                    CMP AL,0x1d
00456b2f  75 09                    JNZ 0x00456b3a
00456b31  83 ff 02                 CMP EDI,0x2
00456b34  0f 8e a8 06 00 00        JLE 0x004571e2
00456b3a  3c 08                    CMP AL,0x8
00456b3c  74 08                    JZ 0x00456b46
00456b3e  3c 07                    CMP AL,0x7
00456b40  74 04                    JZ 0x00456b46
00456b42  3c 27                    CMP AL,0x27
00456b44  75 09                    JNZ 0x00456b4f
00456b46  83 ff 05                 CMP EDI,0x5
00456b49  0f 83 93 06 00 00        JNC 0x004571e2
00456b4f  3c 37                    CMP AL,0x37
00456b51  75 0c                    JNZ 0x00456b5f
00456b53  81 ff 90 01 00 00        CMP EDI,0x190
00456b59  0f 8c 83 06 00 00        JL 0x004571e2
00456b5f  6a 01                    PUSH 0x1
00456b61  e8 ea 91 ff ff           CALL 0x0044fd50
00456b66  8b f0                    MOV ESI,EAX
00456b68  8b 4e 10                 MOV ECX,dword ptr [ESI + 0x10]
00456b6b  c6 01 26                 MOV byte ptr [ECX],0x26
00456b6e  c7 46 0c 08 00 00 00     MOV dword ptr [ESI + 0xc],0x8
00456b75  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
00456b79  83 c4 04                 ADD ESP,0x4
00456b7c  89 56 02                 MOV dword ptr [ESI + 0x2],EDX
00456b7f  66 8b 44 24 14           MOV AX,word ptr [ESP + 0x14]
00456b84  6a 01                    PUSH 0x1
00456b86  66 89 46 06              MOV word ptr [ESI + 0x6],AX
00456b8a  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
00456b8e  66 8b 44 24 18           MOV AX,word ptr [ESP + 0x18]
00456b93  83 ec 08                 SUB ESP,0x8
00456b96  8b cc                    MOV ECX,ESP
00456b98  89 11                    MOV dword ptr [ECX],EDX
00456b9a  66 89 41 04              MOV word ptr [ECX + 0x4],AX
00456b9e  8b cd                    MOV ECX,EBP
00456ba0  e8 fb cc ff ff           CALL 0x004538a0
00456ba5  66 89 06                 MOV word ptr [ESI],AX
00456ba8  56                       PUSH ESI
00456ba9  e9 2d 06 00 00           JMP 0x004571db
00456bae  3c 18                    CMP AL,0x18
00456bb0  0f 85 b7 fe ff ff        JNZ 0x00456a6d
00456bb6  83 bc 24 88 03 00 00 03  CMP dword ptr [ESP + 0x388],0x3
00456bbe  0f 85 a9 fe ff ff        JNZ 0x00456a6d
00456bc4  66 8b 73 01              MOV SI,word ptr [EBX + 0x1]
00456bc8  e8 63 b2 03 00           CALL 0x00491e30
00456bcd  85 c0                    TEST EAX,EAX
00456bcf  74 5e                    JZ 0x00456c2f
00456bd1  a1 74 c4 4f 00           MOV EAX,[0x004fc474]
00456bd6  8b d7                    MOV EDX,EDI
00456bd8  33 d0                    XOR EDX,EAX
00456bda  a1 38 ac 4c 00           MOV EAX,[0x004cac38]
00456bdf  33 c6                    XOR EAX,ESI
00456be1  66 3b c2                 CMP AX,DX
00456be4  74 49                    JZ 0x00456c2f
00456be6  e8 55 b2 03 00           CALL 0x00491e40
00456beb  85 c0                    TEST EAX,EAX
00456bed  74 19                    JZ 0x00456c08
00456bef  6a 01                    PUSH 0x1
00456bf1  8d 4c 24 14              LEA ECX,[ESP + 0x14]
00456bf5  e8 86 83 ff ff           CALL 0x0044ef80
00456bfa  50                       PUSH EAX
00456bfb  68 74 ac 4b 00           PUSH 0x4bac74
00456c00  e8 9b b3 03 00           CALL 0x00491fa0
00456c05  83 c4 08                 ADD ESP,0x8
00456c08  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
00456c0c  8b 1d 74 c4 4f 00        MOV EBX,dword ptr [0x004fc474]
00456c12  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
00456c16  51                       PUSH ECX
00456c17  33 fb                    XOR EDI,EBX
00456c19  52                       PUSH EDX
00456c1a  c6 44 24 20 1a           MOV byte ptr [ESP + 0x20],0x1a
00456c1f  66 89 7c 24 21           MOV word ptr [ESP + 0x21],DI
00456c24  6a 03                    PUSH 0x3
00456c26  8d 44 24 24              LEA EAX,[ESP + 0x24]
00456c2a  e9 67 02 00 00           JMP 0x00456e96
00456c2f  e8 ec b1 03 00           CALL 0x00491e20
00456c34  8b f8                    MOV EDI,EAX
00456c36  e8 d5 7c ff ff           CALL 0x0044e910
00456c3b  8b f0                    MOV ESI,EAX
00456c3d  a1 1c d7 4e 00           MOV EAX,[0x004ed71c]
00456c42  85 c0                    TEST EAX,EAX
00456c44  74 4c                    JZ 0x00456c92
00456c46  85 ff                    TEST EDI,EDI
00456c48  7e 48                    JLE 0x00456c92
00456c4a  8b d6                    MOV EDX,ESI
00456c4c  2b d0                    SUB EDX,EAX
00456c4e  3b d7                    CMP EDX,EDI
00456c50  73 40                    JNC 0x00456c92
00456c52  a1 28 d7 4e 00           MOV EAX,[0x004ed728]
00456c57  85 c0                    TEST EAX,EAX
00456c59  74 08                    JZ 0x00456c63
00456c5b  8b ce                    MOV ECX,ESI
00456c5d  2b c8                    SUB ECX,EAX
00456c5f  3b cf                    CMP ECX,EDI
00456c61  76 20                    JBE 0x00456c83
00456c63  6a 01                    PUSH 0x1
00456c65  8d 4c 24 14              LEA ECX,[ESP + 0x14]
00456c69  e8 12 83 ff ff           CALL 0x0044ef80
00456c6e  50                       PUSH EAX
00456c6f  57                       PUSH EDI
00456c70  68 18 ac 4b 00           PUSH 0x4bac18
00456c75  e8 26 b3 03 00           CALL 0x00491fa0
00456c7a  83 c4 0c                 ADD ESP,0xc
00456c7d  89 35 28 d7 4e 00        MOV dword ptr [0x004ed728],ESI
00456c83  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
00456c87  89 15 18 d7 4e 00        MOV dword ptr [0x004ed718],EDX
00456c8d  e9 50 05 00 00           JMP 0x004571e2
00456c92  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
00456c96  66 8b 54 24 14           MOV DX,word ptr [ESP + 0x14]
00456c9b  6a 01                    PUSH 0x1
00456c9d  6a 01                    PUSH 0x1
00456c9f  83 ec 08                 SUB ESP,0x8
00456ca2  8b c4                    MOV EAX,ESP
00456ca4  89 08                    MOV dword ptr [EAX],ECX
00456ca6  8b cd                    MOV ECX,EBP
00456ca8  c7 05 18 d7 4e 00 00 00 00 00 MOV dword ptr [0x004ed718],0x0
00456cb2  89 35 1c d7 4e 00        MOV dword ptr [0x004ed71c],ESI
00456cb8  66 89 50 04              MOV word ptr [EAX + 0x4],DX
00456cbc  e8 8f cc ff ff           CALL 0x00453950
00456cc1  8b f0                    MOV ESI,EAX
00456cc3  85 f6                    TEST ESI,ESI
00456cc5  74 53                    JZ 0x00456d1a
00456cc7  80 be 48 07 00 00 01     CMP byte ptr [ESI + 0x748],0x1
00456cce  74 4a                    JZ 0x00456d1a
00456cd0  8b b6 b0 0c 00 00        MOV ESI,dword ptr [ESI + 0xcb0]
00456cd6  83 fe 08                 CMP ESI,0x8
00456cd9  74 0e                    JZ 0x00456ce9
00456cdb  83 fe 01                 CMP ESI,0x1
00456cde  74 09                    JZ 0x00456ce9
00456ce0  83 fe 02                 CMP ESI,0x2
00456ce3  0f 85 84 fd ff ff        JNZ 0x00456a6d
00456ce9  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00456ced  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
00456cf1  50                       PUSH EAX
00456cf2  8b 85 18 0c 00 00        MOV EAX,dword ptr [EBP + 0xc18]
00456cf8  51                       PUSH ECX
00456cf9  6a 02                    PUSH 0x2
00456cfb  8d 54 24 24              LEA EDX,[ESP + 0x24]
00456cff  52                       PUSH EDX
00456d00  50                       PUSH EAX
00456d01  b9 31 63 4f 00           MOV ECX,0x4f6331
00456d06  c6 44 24 2c 1d           MOV byte ptr [ESP + 0x2c],0x1d
00456d0b  c6 44 24 2d 00           MOV byte ptr [ESP + 0x2d],0x0
00456d10  e8 4b bf 00 00           CALL 0x00462c60
00456d15  e9 53 fd ff ff           JMP 0x00456a6d
00456d1a  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
00456d1e  57                       PUSH EDI
00456d1f  8b cd                    MOV ECX,EBP
00456d21  e8 9a 9a ff ff           CALL 0x004507c0
00456d26  66 3d 1e 00              CMP AX,0x1e
00456d2a  76 23                    JBE 0x00456d4f
00456d2c  66 8b 4c 24 14           MOV CX,word ptr [ESP + 0x14]
00456d31  8b 55 00                 MOV EDX,dword ptr [EBP]
00456d34  83 ec 08                 SUB ESP,0x8
00456d37  8b c4                    MOV EAX,ESP
00456d39  89 38                    MOV dword ptr [EAX],EDI
00456d3b  66 89 48 04              MOV word ptr [EAX + 0x4],CX
00456d3f  8b cd                    MOV ECX,EBP
00456d41  ff 92 b8 00 00 00        CALL dword ptr [EDX + 0xb8]
00456d47  50                       PUSH EAX
00456d48  68 e8 ab 4b 00           PUSH 0x4babe8
00456d4d  eb 5d                    JMP 0x00456dac
00456d4f  3b 3d 24 d7 4e 00        CMP EDI,dword ptr [0x004ed724]
00456d55  0f 85 8c 00 00 00        JNZ 0x00456de7
00456d5b  e8 b0 7b ff ff           CALL 0x0044e910
00456d60  2b 05 20 d7 4e 00        SUB EAX,dword ptr [0x004ed720]
00456d66  3d 30 75 00 00           CMP EAX,0x7530
00456d6b  73 76                    JNC 0x00456de3
00456d6d  8b 55 00                 MOV EDX,dword ptr [EBP]
00456d70  8b cd                    MOV ECX,EBP
00456d72  ff 52 40                 CALL dword ptr [EDX + 0x40]
00456d75  0f b7 f8                 MOVZX EDI,AX
00456d78  8b cd                    MOV ECX,EBP
00456d7a  4f                       DEC EDI
00456d7b  e8 00 9a ff ff           CALL 0x00450780
00456d80  0f b7 c0                 MOVZX EAX,AX
00456d83  3b c7                    CMP EAX,EDI
00456d85  75 5c                    JNZ 0x00456de3
00456d87  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
00456d8b  8b 55 00                 MOV EDX,dword ptr [EBP]
00456d8e  83 ec 08                 SUB ESP,0x8
00456d91  8b c4                    MOV EAX,ESP
00456d93  89 08                    MOV dword ptr [EAX],ECX
00456d95  66 8b 4c 24 1c           MOV CX,word ptr [ESP + 0x1c]
00456d9a  66 89 48 04              MOV word ptr [EAX + 0x4],CX
00456d9e  8b cd                    MOV ECX,EBP
00456da0  ff 92 b8 00 00 00        CALL dword ptr [EDX + 0xb8]
00456da6  50                       PUSH EAX
00456da7  68 b8 ab 4b 00           PUSH 0x4babb8
00456dac  e8 ef b1 03 00           CALL 0x00491fa0
00456db1  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
00456db5  66 8b 4c 24 1c           MOV CX,word ptr [ESP + 0x1c]
00456dba  8b 75 00                 MOV ESI,dword ptr [EBP]
00456dbd  83 c4 08                 ADD ESP,0x8
00456dc0  68 c0 d4 01 00           PUSH 0x1d4c0
00456dc5  83 ec 08                 SUB ESP,0x8
00456dc8  8b d4                    MOV EDX,ESP
00456dca  89 02                    MOV dword ptr [EDX],EAX
00456dcc  66 89 4a 04              MOV word ptr [EDX + 0x4],CX
00456dd0  8b cd                    MOV ECX,EBP
00456dd2  ff 96 b8 00 00 00        CALL dword ptr [ESI + 0xb8]
00456dd8  50                       PUSH EAX
00456dd9  8b cd                    MOV ECX,EBP
00456ddb  ff 56 64                 CALL dword ptr [ESI + 0x64]
00456dde  e9 ff 03 00 00           JMP 0x004571e2
00456de3  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
00456de7  85 f6                    TEST ESI,ESI
00456de9  0f 85 86 00 00 00        JNZ 0x00456e75
00456def  66 8b 44 24 14           MOV AX,word ptr [ESP + 0x14]
00456df4  6a 06                    PUSH 0x6
00456df6  83 ec 08                 SUB ESP,0x8
00456df9  8b d4                    MOV EDX,ESP
00456dfb  89 3a                    MOV dword ptr [EDX],EDI
00456dfd  8b cd                    MOV ECX,EBP
00456dff  66 89 42 04              MOV word ptr [EDX + 0x4],AX
00456e03  e8 58 ee ff ff           CALL 0x00455c60
00456e08  85 c0                    TEST EAX,EAX
00456e0a  74 70                    JZ 0x00456e7c
00456e0c  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
00456e10  89 0d 24 d7 4e 00        MOV dword ptr [0x004ed724],ECX
00456e16  e8 f5 7a ff ff           CALL 0x0044e910
00456e1b  6a 01                    PUSH 0x1
00456e1d  a3 20 d7 4e 00           MOV [0x004ed720],EAX
00456e22  e8 29 8f ff ff           CALL 0x0044fd50
00456e27  8b f0                    MOV ESI,EAX
00456e29  8b 56 10                 MOV EDX,dword ptr [ESI + 0x10]
00456e2c  c6 02 18                 MOV byte ptr [EDX],0x18
00456e2f  c7 46 0c 08 00 00 00     MOV dword ptr [ESI + 0xc],0x8
00456e36  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00456e3a  83 c4 04                 ADD ESP,0x4
00456e3d  89 46 02                 MOV dword ptr [ESI + 0x2],EAX
00456e40  66 8b 4c 24 14           MOV CX,word ptr [ESP + 0x14]
00456e45  6a 01                    PUSH 0x1
00456e47  66 89 4e 06              MOV word ptr [ESI + 0x6],CX
00456e4b  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00456e4f  66 8b 4c 24 18           MOV CX,word ptr [ESP + 0x18]
00456e54  83 ec 08                 SUB ESP,0x8
00456e57  8b d4                    MOV EDX,ESP
00456e59  89 02                    MOV dword ptr [EDX],EAX
00456e5b  66 89 4a 04              MOV word ptr [EDX + 0x4],CX
00456e5f  8b cd                    MOV ECX,EBP
00456e61  e8 3a ca ff ff           CALL 0x004538a0
00456e66  56                       PUSH ESI
00456e67  8b cd                    MOV ECX,EBP
00456e69  66 89 06                 MOV word ptr [ESI],AX
00456e6c  e8 0f b4 ff ff           CALL 0x00452280
00456e71  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
00456e75  c6 44 24 18 19           MOV byte ptr [ESP + 0x18],0x19
00456e7a  eb 09                    JMP 0x00456e85
00456e7c  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
00456e80  c6 44 24 18 1f           MOV byte ptr [ESP + 0x18],0x1f
00456e85  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
00456e89  52                       PUSH EDX
00456e8a  c6 44 24 1d 00           MOV byte ptr [ESP + 0x1d],0x0
00456e8f  57                       PUSH EDI
00456e90  6a 02                    PUSH 0x2
00456e92  8d 44 24 24              LEA EAX,[ESP + 0x24]
00456e96  8b 8d 18 0c 00 00        MOV ECX,dword ptr [EBP + 0xc18]
00456e9c  50                       PUSH EAX
00456e9d  51                       PUSH ECX
00456e9e  b9 31 63 4f 00           MOV ECX,0x4f6331
00456ea3  e8 b8 bd 00 00           CALL 0x00462c60
00456ea8  e9 35 03 00 00           JMP 0x004571e2
00456ead  8a 44 24 1f              MOV AL,byte ptr [ESP + 0x1f]
00456eb1  84 c0                    TEST AL,AL
00456eb3  0f 84 29 03 00 00        JZ 0x004571e2
00456eb9  68 60 ea 00 00           PUSH 0xea60
00456ebe  eb 6a                    JMP 0x00456f2a
00456ec0  8b 85 bc 03 00 00        MOV EAX,dword ptr [EBP + 0x3bc]
00456ec6  33 ff                    XOR EDI,EDI
00456ec8  85 c0                    TEST EAX,EAX
00456eca  76 4a                    JBE 0x00456f16
00456ecc  8b b4 24 88 03 00 00     MOV ESI,dword ptr [ESP + 0x388]
00456ed3  c1 e6 03                 SHL ESI,0x3
00456ed6  eb 08                    JMP 0x00456ee0
00456ed8  8d a4 24 00 00 00 00 90  ; alignment pad
00456ee0  8b 5c 24 10              MOV EBX,dword ptr [ESP + 0x10]
00456ee4  8b 8d b8 03 00 00        MOV ECX,dword ptr [EBP + 0x3b8]
00456eea  8b 0c b9                 MOV ECX,dword ptr [ECX + EDI*0x4]
00456eed  8b 11                    MOV EDX,dword ptr [ECX]
00456eef  83 ec 08                 SUB ESP,0x8
00456ef2  8b c4                    MOV EAX,ESP
00456ef4  89 18                    MOV dword ptr [EAX],EBX
00456ef6  66 8b 5c 24 1c           MOV BX,word ptr [ESP + 0x1c]
00456efb  66 89 58 04              MOV word ptr [EAX + 0x4],BX
00456eff  8b 9c 24 8c 03 00 00     MOV EBX,dword ptr [ESP + 0x38c]
00456f06  56                       PUSH ESI
00456f07  53                       PUSH EBX
00456f08  ff 52 20                 CALL dword ptr [EDX + 0x20]
00456f0b  8b 85 bc 03 00 00        MOV EAX,dword ptr [EBP + 0x3bc]
00456f11  47                       INC EDI
00456f12  3b f8                    CMP EDI,EAX
00456f14  72 ca                    JC 0x00456ee0
00456f16  8b 8c 24 88 03 00 00     MOV ECX,dword ptr [ESP + 0x388]
00456f1d  81 f9 00 02 00 00        CMP ECX,0x200
00456f23  7e 2f                    JLE 0x00456f54
00456f25  68 10 27 00 00           PUSH 0x2710
00456f2a  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
00456f2e  66 8b 44 24 18           MOV AX,word ptr [ESP + 0x18]
00456f33  8b 75 00                 MOV ESI,dword ptr [EBP]
00456f36  83 ec 08                 SUB ESP,0x8
00456f39  8b cc                    MOV ECX,ESP
00456f3b  89 11                    MOV dword ptr [ECX],EDX
00456f3d  66 89 41 04              MOV word ptr [ECX + 0x4],AX
00456f41  8b cd                    MOV ECX,EBP
00456f43  ff 96 b8 00 00 00        CALL dword ptr [ESI + 0xb8]
00456f49  50                       PUSH EAX
00456f4a  8b cd                    MOV ECX,EBP
00456f4c  ff 56 64                 CALL dword ptr [ESI + 0x64]
00456f4f  e9 8e 02 00 00           JMP 0x004571e2
00456f54  8a 03                    MOV AL,byte ptr [EBX]
00456f56  3c 08                    CMP AL,0x8
00456f58  74 08                    JZ 0x00456f62
00456f5a  3c 07                    CMP AL,0x7
00456f5c  0f 85 8e 01 00 00        JNZ 0x004570f0
00456f62  83 f9 05                 CMP ECX,0x5
00456f65  0f 85 85 01 00 00        JNZ 0x004570f0
00456f6b  3c 07                    CMP AL,0x7
00456f6d  74 0f                    JZ 0x00456f7e
00456f6f  8b cd                    MOV ECX,EBP
00456f71  e8 ca 99 ff ff           CALL 0x00450940
00456f76  84 c0                    TEST AL,AL
00456f78  0f 84 64 02 00 00        JZ 0x004571e2
00456f7e  6a 00                    PUSH 0x0
00456f80  6a 05                    PUSH 0x5
00456f82  53                       PUSH EBX
00456f83  8d 8c 24 64 02 00 00     LEA ECX,[ESP + 0x264]
00456f8a  e8 a1 69 ff ff           CALL 0x0044d930
00456f8f  6a 08                    PUSH 0x8
00456f91  8d 8c 24 5c 02 00 00     LEA ECX,[ESP + 0x25c]
00456f98  c7 84 24 78 03 00 00 01 00 00 00 MOV dword ptr [ESP + 0x378],0x1
00456fa3  e8 58 6d ff ff           CALL 0x0044dd00
00456fa8  6a 01                    PUSH 0x1
00456faa  6a 20                    PUSH 0x20
00456fac  8d 4c 24 28              LEA ECX,[ESP + 0x28]
00456fb0  51                       PUSH ECX
00456fb1  8d 8c 24 64 02 00 00     LEA ECX,[ESP + 0x264]
00456fb8  e8 b3 6a ff ff           CALL 0x0044da70
00456fbd  8d 4c 24 30              LEA ECX,[ESP + 0x30]
00456fc1  e8 da 68 ff ff           CALL 0x0044d8a0
00456fc6  6a 01                    PUSH 0x1
00456fc8  6a 08                    PUSH 0x8
00456fca  8d 54 24 20              LEA EDX,[ESP + 0x20]
00456fce  52                       PUSH EDX
00456fcf  8d 4c 24 3c              LEA ECX,[ESP + 0x3c]
00456fd3  c6 84 24 80 03 00 00 02  MOV byte ptr [ESP + 0x380],0x2
00456fdb  c6 44 24 24 27           MOV byte ptr [ESP + 0x24],0x27
00456fe0  e8 5b 6f ff ff           CALL 0x0044df40
00456fe5  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
00456fe9  6a 01                    PUSH 0x1
00456feb  6a 20                    PUSH 0x20
00456fed  8d 4c 24 2c              LEA ECX,[ESP + 0x2c]
00456ff1  51                       PUSH ECX
00456ff2  8d 4c 24 3c              LEA ECX,[ESP + 0x3c]
00456ff6  89 44 24 30              MOV dword ptr [ESP + 0x30],EAX
00456ffa  e8 41 6f ff ff           CALL 0x0044df40
00456fff  8d b5 4c 03 00 00        LEA ESI,[EBP + 0x34c]
00457005  8b ce                    MOV ECX,ESI
00457007  e8 94 b9 00 00           CALL 0x004629a0
0045700c  8b 95 20 01 00 00        MOV EDX,dword ptr [EBP + 0x120]
00457012  8b 85 2c 01 00 00        MOV EAX,dword ptr [EBP + 0x12c]
00457018  83 c2 07                 ADD EDX,0x7
0045701b  c1 fa 03                 SAR EDX,0x3
0045701e  52                       PUSH EDX
0045701f  50                       PUSH EAX
00457020  8d 4c 24 38              LEA ECX,[ESP + 0x38]
00457024  e8 c7 6f ff ff           CALL 0x0044dff0
00457029  8b ce                    MOV ECX,ESI
0045702b  e8 80 b9 00 00           CALL 0x004629b0
00457030  8b 85 bc 03 00 00        MOV EAX,dword ptr [EBP + 0x3bc]
00457036  33 f6                    XOR ESI,ESI
00457038  85 c0                    TEST EAX,EAX
0045703a  76 41                    JBE 0x0045707d
0045703c  8d 64 24 00              LEA ESP,[ESP]
00457040  8b 85 b8 03 00 00        MOV EAX,dword ptr [EBP + 0x3b8]
00457046  8b 0c b0                 MOV ECX,dword ptr [EAX + ESI*0x4]
00457049  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
0045704d  8b 11                    MOV EDX,dword ptr [ECX]
0045704f  83 ec 08                 SUB ESP,0x8
00457052  8b c4                    MOV EAX,ESP
00457054  89 38                    MOV dword ptr [EAX],EDI
00457056  66 8b 7c 24 1c           MOV DI,word ptr [ESP + 0x1c]
0045705b  66 89 78 04              MOV word ptr [EAX + 0x4],DI
0045705f  8b 44 24 38              MOV EAX,dword ptr [ESP + 0x38]
00457063  83 c0 07                 ADD EAX,0x7
00457066  c1 f8 03                 SAR EAX,0x3
00457069  50                       PUSH EAX
0045706a  8b 44 24 48              MOV EAX,dword ptr [ESP + 0x48]
0045706e  50                       PUSH EAX
0045706f  ff 52 1c                 CALL dword ptr [EDX + 0x1c]
00457072  8b 85 bc 03 00 00        MOV EAX,dword ptr [EBP + 0x3bc]
00457078  46                       INC ESI
00457079  3b f0                    CMP ESI,EAX
0045707b  72 c3                    JC 0x00457040
0045707d  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
00457081  8b 74 24 30              MOV ESI,dword ptr [ESP + 0x30]
00457085  8b 55 00                 MOV EDX,dword ptr [EBP]
00457088  8b 7c 24 3c              MOV EDI,dword ptr [ESP + 0x3c]
0045708c  51                       PUSH ECX
0045708d  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
00457091  83 ec 08                 SUB ESP,0x8
00457094  8b c4                    MOV EAX,ESP
00457096  89 08                    MOV dword ptr [EAX],ECX
00457098  66 8b 4c 24 20           MOV CX,word ptr [ESP + 0x20]
0045709d  66 89 48 04              MOV word ptr [EAX + 0x4],CX
004570a1  83 c6 07                 ADD ESI,0x7
004570a4  8b cd                    MOV ECX,EBP
004570a6  c1 fe 03                 SAR ESI,0x3
004570a9  ff 92 b8 00 00 00        CALL dword ptr [EDX + 0xb8]
004570af  8b 95 18 0c 00 00        MOV EDX,dword ptr [EBP + 0xc18]
004570b5  50                       PUSH EAX
004570b6  56                       PUSH ESI
004570b7  57                       PUSH EDI
004570b8  52                       PUSH EDX
004570b9  b9 31 63 4f 00           MOV ECX,0x4f6331
004570be  e8 1d bc 00 00           CALL 0x00462ce0
004570c3  8d 4c 24 30              LEA ECX,[ESP + 0x30]
004570c7  c6 84 24 74 03 00 00 01  MOV byte ptr [ESP + 0x374],0x1
004570cf  e8 dc 68 ff ff           CALL 0x0044d9b0
004570d4  8d 8c 24 58 02 00 00     LEA ECX,[ESP + 0x258]
004570db  c7 84 24 74 03 00 00 ff ff ff ff MOV dword ptr [ESP + 0x374],0xffffffff
004570e6  e8 c5 68 ff ff           CALL 0x0044d9b0
004570eb  e9 f2 00 00 00           JMP 0x004571e2
004570f0  3c 27                    CMP AL,0x27
004570f2  75 6d                    JNZ 0x00457161
004570f4  83 f9 05                 CMP ECX,0x5
004570f7  72 68                    JC 0x00457161
004570f9  81 f9 95 01 00 00        CMP ECX,0x195
004570ff  73 60                    JNC 0x00457161
00457101  8b b4 24 88 03 00 00     MOV ESI,dword ptr [ESP + 0x388]
00457108  56                       PUSH ESI
00457109  e8 42 8c ff ff           CALL 0x0044fd50
0045710e  8b d8                    MOV EBX,EAX
00457110  8b 7b 10                 MOV EDI,dword ptr [EBX + 0x10]
00457113  8b ce                    MOV ECX,ESI
00457115  8b b4 24 88 03 00 00     MOV ESI,dword ptr [ESP + 0x388]
0045711c  8b c1                    MOV EAX,ECX
0045711e  c1 e9 02                 SHR ECX,0x2
00457121  f3 a5                    MOVSD.REP ES:EDI,ESI
00457123  8b c8                    MOV ECX,EAX
00457125  83 e1 03                 AND ECX,0x3
00457128  f3 a4                    MOVSB.REP ES:EDI,ESI
0045712a  8b c8                    MOV ECX,EAX
0045712c  8d 14 cd 00 00 00 00     LEA EDX,[ECX*0x8 + 0x0]
00457133  89 53 0c                 MOV dword ptr [EBX + 0xc],EDX
00457136  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0045713a  83 c4 04                 ADD ESP,0x4
0045713d  89 43 02                 MOV dword ptr [EBX + 0x2],EAX
00457140  66 8b 4c 24 14           MOV CX,word ptr [ESP + 0x14]
00457145  6a 01                    PUSH 0x1
00457147  66 89 4b 06              MOV word ptr [EBX + 0x6],CX
0045714b  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0045714f  66 8b 4c 24 18           MOV CX,word ptr [ESP + 0x18]
00457154  83 ec 08                 SUB ESP,0x8
00457157  8b d4                    MOV EDX,ESP
00457159  89 02                    MOV dword ptr [EDX],EAX
0045715b  66 89 4a 04              MOV word ptr [EDX + 0x4],CX
0045715f  eb 6f                    JMP 0x004571d0
00457161  3c 37                    CMP AL,0x37
00457163  75 7d                    JNZ 0x004571e2
00457165  83 f9 02                 CMP ECX,0x2
00457168  7c 78                    JL 0x004571e2
0045716a  81 f9 92 01 00 00        CMP ECX,0x192
00457170  7d 70                    JGE 0x004571e2
00457172  8b b4 24 88 03 00 00     MOV ESI,dword ptr [ESP + 0x388]
00457179  56                       PUSH ESI
0045717a  e8 d1 8b ff ff           CALL 0x0044fd50
0045717f  8b d8                    MOV EBX,EAX
00457181  8b 7b 10                 MOV EDI,dword ptr [EBX + 0x10]
00457184  8b ce                    MOV ECX,ESI
00457186  8b b4 24 88 03 00 00     MOV ESI,dword ptr [ESP + 0x388]
0045718d  8b d1                    MOV EDX,ECX
0045718f  c1 e9 02                 SHR ECX,0x2
00457192  f3 a5                    MOVSD.REP ES:EDI,ESI
00457194  8b ca                    MOV ECX,EDX
00457196  83 e1 03                 AND ECX,0x3
00457199  f3 a4                    MOVSB.REP ES:EDI,ESI
0045719b  8b c2                    MOV EAX,EDX
0045719d  8d 0c c5 00 00 00 00     LEA ECX,[EAX*0x8 + 0x0]
004571a4  89 4b 0c                 MOV dword ptr [EBX + 0xc],ECX
004571a7  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
004571ab  83 c4 04                 ADD ESP,0x4
004571ae  89 53 02                 MOV dword ptr [EBX + 0x2],EDX
004571b1  66 8b 44 24 14           MOV AX,word ptr [ESP + 0x14]
004571b6  6a 01                    PUSH 0x1
004571b8  66 89 43 06              MOV word ptr [EBX + 0x6],AX
004571bc  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
004571c0  66 8b 44 24 18           MOV AX,word ptr [ESP + 0x18]
004571c5  83 ec 08                 SUB ESP,0x8
004571c8  8b cc                    MOV ECX,ESP
004571ca  89 11                    MOV dword ptr [ECX],EDX
004571cc  66 89 41 04              MOV word ptr [ECX + 0x4],AX
004571d0  8b cd                    MOV ECX,EBP
004571d2  e8 c9 c6 ff ff           CALL 0x004538a0
004571d7  66 89 03                 MOV word ptr [EBX],AX
004571da  53                       PUSH EBX
004571db  8b cd                    MOV ECX,EBP
004571dd  e8 9e b0 ff ff           CALL 0x00452280
004571e2  8b 8c 24 6c 03 00 00     MOV ECX,dword ptr [ESP + 0x36c]
004571e9  5f                       POP EDI
004571ea  5e                       POP ESI
004571eb  5d                       POP EBP
004571ec  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
004571f3  5b                       POP EBX
004571f4  81 c4 68 03 00 00        ADD ESP,0x368
004571fa  c2 14 00                 RET 0x14
