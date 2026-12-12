; FUN_004877e0 @ 0x004877e0, 459 bytes
004877e0  6a ff                    PUSH -0x1
004877e2  68 3b 18 4b 00           PUSH 0x4b183b
004877e7  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
004877ed  50                       PUSH EAX
004877ee  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
004877f5  81 ec 1c 01 00 00        SUB ESP,0x11c
004877fb  53                       PUSH EBX
004877fc  55                       PUSH EBP
004877fd  56                       PUSH ESI
004877fe  8b f1                    MOV ESI,ECX
00487800  57                       PUSH EDI
00487801  8d 4c 24 18              LEA ECX,[ESP + 0x18]
00487805  e8 96 60 fc ff           CALL 0x0044d8a0
0048780a  33 c0                    XOR EAX,EAX
0048780c  66 8b 86 53 2d 00 00     MOV AX,word ptr [ESI + 0x2d53]
00487813  6a 01                    PUSH 0x1
00487815  6a 10                    PUSH 0x10
00487817  8d 4c 24 18              LEA ECX,[ESP + 0x18]
0048781b  51                       PUSH ECX
0048781c  33 ff                    XOR EDI,EDI
0048781e  8d 4c 24 24              LEA ECX,[ESP + 0x24]
00487822  89 bc 24 40 01 00 00     MOV dword ptr [ESP + 0x140],EDI
00487829  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
0048782d  e8 0e 67 fc ff           CALL 0x0044df40
00487832  8a 96 e9 2f 00 00        MOV DL,byte ptr [ESI + 0x2fe9]
00487838  6a 01                    PUSH 0x1
0048783a  6a 08                    PUSH 0x8
0048783c  8d 44 24 1c              LEA EAX,[ESP + 0x1c]
00487840  50                       PUSH EAX
00487841  8d 4c 24 24              LEA ECX,[ESP + 0x24]
00487845  88 54 24 20              MOV byte ptr [ESP + 0x20],DL
00487849  e8 f2 66 fc ff           CALL 0x0044df40
0048784e  8b 8e ea 2f 00 00        MOV ECX,dword ptr [ESI + 0x2fea]
00487854  6a 01                    PUSH 0x1
00487856  6a 20                    PUSH 0x20
00487858  8d 54 24 18              LEA EDX,[ESP + 0x18]
0048785c  89 4c 24 18              MOV dword ptr [ESP + 0x18],ECX
00487860  52                       PUSH EDX
00487861  8d 4c 24 24              LEA ECX,[ESP + 0x24]
00487865  e8 d6 66 fc ff           CALL 0x0044df40
0048786a  8b 86 ee 2f 00 00        MOV EAX,dword ptr [ESI + 0x2fee]
00487870  6a 01                    PUSH 0x1
00487872  6a 20                    PUSH 0x20
00487874  8d 4c 24 18              LEA ECX,[ESP + 0x18]
00487878  51                       PUSH ECX
00487879  8d 4c 24 24              LEA ECX,[ESP + 0x24]
0048787d  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
00487881  e8 ba 66 fc ff           CALL 0x0044df40
00487886  8b 96 fd 2c 00 00        MOV EDX,dword ptr [ESI + 0x2cfd]
0048788c  6a 01                    PUSH 0x1
0048788e  6a 20                    PUSH 0x20
00487890  8d 44 24 18              LEA EAX,[ESP + 0x18]
00487894  50                       PUSH EAX
00487895  8d 4c 24 24              LEA ECX,[ESP + 0x24]
00487899  89 54 24 1c              MOV dword ptr [ESP + 0x1c],EDX
0048789d  e8 9e 66 fc ff           CALL 0x0044df40
004878a2  8b 8e 01 2d 00 00        MOV ECX,dword ptr [ESI + 0x2d01]
004878a8  6a 01                    PUSH 0x1
004878aa  6a 20                    PUSH 0x20
004878ac  8d 54 24 18              LEA EDX,[ESP + 0x18]
004878b0  89 4c 24 18              MOV dword ptr [ESP + 0x18],ECX
004878b4  52                       PUSH EDX
004878b5  8d 4c 24 24              LEA ECX,[ESP + 0x24]
004878b9  e8 82 66 fc ff           CALL 0x0044df40
004878be  8b 86 05 2d 00 00        MOV EAX,dword ptr [ESI + 0x2d05]
004878c4  6a 01                    PUSH 0x1
004878c6  6a 20                    PUSH 0x20
004878c8  8d 4c 24 18              LEA ECX,[ESP + 0x18]
004878cc  51                       PUSH ECX
004878cd  8d 4c 24 24              LEA ECX,[ESP + 0x24]
004878d1  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
004878d5  e8 66 66 fc ff           CALL 0x0044df40
004878da  8b 96 21 2d 00 00        MOV EDX,dword ptr [ESI + 0x2d21]
004878e0  6a 01                    PUSH 0x1
004878e2  6a 20                    PUSH 0x20
004878e4  8d 44 24 18              LEA EAX,[ESP + 0x18]
004878e8  50                       PUSH EAX
004878e9  8d 4c 24 24              LEA ECX,[ESP + 0x24]
004878ed  89 54 24 1c              MOV dword ptr [ESP + 0x1c],EDX
004878f1  e8 4a 66 fc ff           CALL 0x0044df40
004878f6  8b 8e 24 30 00 00        MOV ECX,dword ptr [ESI + 0x3024]
004878fc  6a 01                    PUSH 0x1
004878fe  6a 20                    PUSH 0x20
00487900  8d 54 24 18              LEA EDX,[ESP + 0x18]
00487904  89 4c 24 18              MOV dword ptr [ESP + 0x18],ECX
00487908  52                       PUSH EDX
00487909  8d 4c 24 24              LEA ECX,[ESP + 0x24]
0048790d  e8 2e 66 fc ff           CALL 0x0044df40
00487912  8a 86 20 30 00 00        MOV AL,byte ptr [ESI + 0x3020]
00487918  6a 01                    PUSH 0x1
0048791a  6a 08                    PUSH 0x8
0048791c  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
00487920  51                       PUSH ECX
00487921  8d 4c 24 24              LEA ECX,[ESP + 0x24]
00487925  88 44 24 20              MOV byte ptr [ESP + 0x20],AL
00487929  e8 12 66 fc ff           CALL 0x0044df40
0048792e  6a 16                    PUSH 0x16
00487930  8d 96 cf 2f 00 00        LEA EDX,[ESI + 0x2fcf]
00487936  52                       PUSH EDX
00487937  8d 4c 24 20              LEA ECX,[ESP + 0x20]
0048793b  e8 b0 66 fc ff           CALL 0x0044dff0
00487940  8b ac 24 3c 01 00 00     MOV EBP,dword ptr [ESP + 0x13c]
00487947  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
0048794d  6a 02                    PUSH 0x2
0048794f  55                       PUSH EBP
00487950  8d 44 24 20              LEA EAX,[ESP + 0x20]
00487954  50                       PUSH EAX
00487955  68 40 63 4b 00           PUSH 0x4b6340
0048795a  e8 b1 c2 00 00           CALL 0x00493c10
0048795f  8d 9e 61 2f 00 00        LEA EBX,[ESI + 0x2f61]
00487965  83 3b 00                 CMP dword ptr [EBX],0x0
00487968  74 09                    JZ 0x00487973
0048796a  57                       PUSH EDI
0048796b  55                       PUSH EBP
0048796c  8b ce                    MOV ECX,ESI
0048796e  e8 1d ea ff ff           CALL 0x00486390
00487973  47                       INC EDI
00487974  83 c3 04                 ADD EBX,0x4
00487977  83 ff 0a                 CMP EDI,0xa
0048797a  7c e9                    JL 0x00487965
0048797c  8d 4c 24 18              LEA ECX,[ESP + 0x18]
00487980  c7 84 24 34 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x134],0xffffffff
0048798b  e8 20 60 fc ff           CALL 0x0044d9b0
00487990  8b 8c 24 2c 01 00 00     MOV ECX,dword ptr [ESP + 0x12c]
00487997  5f                       POP EDI
00487998  5e                       POP ESI
00487999  5d                       POP EBP
0048799a  5b                       POP EBX
0048799b  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
004879a2  81 c4 28 01 00 00        ADD ESP,0x128
004879a8  c2 04 00                 RET 0x4
