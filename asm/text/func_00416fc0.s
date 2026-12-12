; FUN_00416fc0 @ 0x00416fc0, 201 bytes
00416fc0  53                       PUSH EBX
00416fc1  55                       PUSH EBP
00416fc2  8b 6c 24 0c              MOV EBP,dword ptr [ESP + 0xc]
00416fc6  8b 45 18                 MOV EAX,dword ptr [EBP + 0x18]
00416fc9  39 45 14                 CMP dword ptr [EBP + 0x14],EAX
00416fcc  56                       PUSH ESI
00416fcd  0f 8c 89 00 00 00        JL 0x0041705c
00416fd3  8b 4d 00                 MOV ECX,dword ptr [EBP]
00416fd6  8b 31                    MOV ESI,dword ptr [ECX]
00416fd8  8b 5d 1c                 MOV EBX,dword ptr [EBP + 0x1c]
00416fdb  8d 0c 80                 LEA ECX,[EAX + EAX*0x4]
00416fde  c1 e1 04                 SHL ECX,0x4
00416fe1  89 74 24 10              MOV dword ptr [ESP + 0x10],ESI
00416fe5  e8 46 b9 ff ff           CALL 0x00412930
00416fea  85 c0                    TEST EAX,EAX
00416fec  89 45 1c                 MOV dword ptr [EBP + 0x1c],EAX
00416fef  75 1e                    JNZ 0x0041700f
00416ff1  f6 44 24 18 01           TEST byte ptr [ESP + 0x18],0x1
00416ff6  74 0e                    JZ 0x00417006
00416ff8  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
00416ffc  52                       PUSH EDX
00416ffd  56                       PUSH ESI
00416ffe  e8 cd e8 ff ff           CALL 0x004158d0
00417003  83 c4 08                 ADD ESP,0x8
00417006  5e                       POP ESI
00417007  89 5d 1c                 MOV dword ptr [EBP + 0x1c],EBX
0041700a  5d                       POP EBP
0041700b  33 c0                    XOR EAX,EAX
0041700d  5b                       POP EBX
0041700e  c3                       RET
0041700f  8b 4d 14                 MOV ECX,dword ptr [EBP + 0x14]
00417012  8d 0c 89                 LEA ECX,[ECX + ECX*0x4]
00417015  c1 e1 03                 SHL ECX,0x3
00417018  57                       PUSH EDI
00417019  8b f8                    MOV EDI,EAX
0041701b  8b c1                    MOV EAX,ECX
0041701d  c1 e9 02                 SHR ECX,0x2
00417020  8b f3                    MOV ESI,EBX
00417022  f3 a5                    MOVSD.REP ES:EDI,ESI
00417024  8b c8                    MOV ECX,EAX
00417026  83 e1 03                 AND ECX,0x3
00417029  f3 a4                    MOVSB.REP ES:EDI,ESI
0041702b  8d 4d 20                 LEA ECX,[EBP + 0x20]
0041702e  3b d9                    CMP EBX,ECX
00417030  5f                       POP EDI
00417031  74 0e                    JZ 0x00417041
00417033  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
00417037  53                       PUSH EBX
00417038  52                       PUSH EDX
00417039  e8 f2 10 ff ff           CALL 0x00408130
0041703e  83 c4 08                 ADD ESP,0x8
00417041  8b 55 1c                 MOV EDX,dword ptr [EBP + 0x1c]
00417044  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
00417048  e8 63 10 ff ff           CALL 0x004080b0
0041704d  8b c8                    MOV ECX,EAX
0041704f  b8 cd cc cc cc           MOV EAX,0xcccccccd
00417054  f7 e1                    MUL ECX
00417056  c1 ea 05                 SHR EDX,0x5
00417059  89 55 18                 MOV dword ptr [EBP + 0x18],EDX
0041705c  8b 45 14                 MOV EAX,dword ptr [EBP + 0x14]
0041705f  8b 4d 1c                 MOV ECX,dword ptr [EBP + 0x1c]
00417062  8d 14 80                 LEA EDX,[EAX + EAX*0x4]
00417065  8d 0c d1                 LEA ECX,[ECX + EDX*0x8]
00417068  8d 50 01                 LEA EDX,[EAX + 0x1]
0041706b  89 55 14                 MOV dword ptr [EBP + 0x14],EDX
0041706e  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
00417072  5e                       POP ESI
00417073  89 11                    MOV dword ptr [ECX],EDX
00417075  8a 54 24 14              MOV DL,byte ptr [ESP + 0x14]
00417079  89 69 14                 MOV dword ptr [ECX + 0x14],EBP
0041707c  5d                       POP EBP
0041707d  88 51 12                 MOV byte ptr [ECX + 0x12],DL
00417080  c7 41 04 ff ff ff ff     MOV dword ptr [ECX + 0x4],0xffffffff
00417087  5b                       POP EBX
00417088  c3                       RET
