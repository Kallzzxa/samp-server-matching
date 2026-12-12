; __write_lk @ 0x004a35e7, 462 bytes
004a35e7  55                       PUSH EBP
004a35e8  8d ac 24 60 fc ff ff     LEA EBP,[ESP + 0xfffffc60]
004a35ef  81 ec 20 04 00 00        SUB ESP,0x420
004a35f5  a1 b4 c7 4e 00           MOV EAX,[0x004ec7b4]
004a35fa  57                       PUSH EDI
004a35fb  33 ff                    XOR EDI,EDI
004a35fd  39 bd b0 03 00 00        CMP dword ptr [EBP + 0x3b0],EDI
004a3603  89 85 9c 03 00 00        MOV dword ptr [EBP + 0x39c],EAX
004a3609  89 7d 88                 MOV dword ptr [EBP + -0x78],EDI
004a360c  89 7d 84                 MOV dword ptr [EBP + -0x7c],EDI
004a360f  75 07                    JNZ 0x004a3618
004a3611  33 c0                    XOR EAX,EAX
004a3613  e9 89 01 00 00           JMP 0x004a37a1
004a3618  8b 85 a8 03 00 00        MOV EAX,dword ptr [EBP + 0x3a8]
004a361e  53                       PUSH EBX
004a361f  8b 9d a8 03 00 00        MOV EBX,dword ptr [EBP + 0x3a8]
004a3625  83 e0 1f                 AND EAX,0x1f
004a3628  c1 fb 05                 SAR EBX,0x5
004a362b  56                       PUSH ESI
004a362c  8d 34 c0                 LEA ESI,[EAX + EAX*0x8]
004a362f  8d 1c 9d 40 c9 51 00     LEA EBX,[EBX*0x4 + 0x51c940]
004a3636  8b 03                    MOV EAX,dword ptr [EBX]
004a3638  c1 e6 02                 SHL ESI,0x2
004a363b  f6 44 30 04 20           TEST byte ptr [EAX + ESI*0x1 + 0x4],0x20
004a3640  74 12                    JZ 0x004a3654
004a3642  6a 02                    PUSH 0x2
004a3644  57                       PUSH EDI
004a3645  57                       PUSH EDI
004a3646  ff b5 a8 03 00 00        PUSH dword ptr [EBP + 0x3a8]
004a364c  e8 d2 89 00 00           CALL 0x004ac023
004a3651  83 c4 10                 ADD ESP,0x10
004a3654  8b 03                    MOV EAX,dword ptr [EBX]
004a3656  03 c6                    ADD EAX,ESI
004a3658  f6 40 04 80              TEST byte ptr [EAX + 0x4],0x80
004a365c  0f 84 cd 00 00 00        JZ 0x004a372f
004a3662  39 bd b0 03 00 00        CMP dword ptr [EBP + 0x3b0],EDI
004a3668  8b 85 ac 03 00 00        MOV EAX,dword ptr [EBP + 0x3ac]
004a366e  89 45 8c                 MOV dword ptr [EBP + -0x74],EAX
004a3671  89 7d 94                 MOV dword ptr [EBP + -0x6c],EDI
004a3674  0f 86 f3 00 00 00        JBE 0x004a376d
004a367a  8b 4d 8c                 MOV ECX,dword ptr [EBP + -0x74]
004a367d  2b 8d ac 03 00 00        SUB ECX,dword ptr [EBP + 0x3ac]
004a3683  8d 45 98                 LEA EAX,[EBP + -0x68]
004a3686  89 7d 90                 MOV dword ptr [EBP + -0x70],EDI
004a3689  3b 8d b0 03 00 00        CMP ECX,dword ptr [EBP + 0x3b0]
004a368f  73 27                    JNC 0x004a36b8
004a3691  8b 55 8c                 MOV EDX,dword ptr [EBP + -0x74]
004a3694  ff 45 8c                 INC dword ptr [EBP + -0x74]
004a3697  8a 12                    MOV DL,byte ptr [EDX]
004a3699  41                       INC ECX
004a369a  80 fa 0a                 CMP DL,0xa
004a369d  75 0a                    JNZ 0x004a36a9
004a369f  ff 45 84                 INC dword ptr [EBP + -0x7c]
004a36a2  c6 00 0d                 MOV byte ptr [EAX],0xd
004a36a5  40                       INC EAX
004a36a6  ff 45 90                 INC dword ptr [EBP + -0x70]
004a36a9  88 10                    MOV byte ptr [EAX],DL
004a36ab  40                       INC EAX
004a36ac  ff 45 90                 INC dword ptr [EBP + -0x70]
004a36af  81 7d 90 00 04 00 00     CMP dword ptr [EBP + -0x70],0x400
004a36b6  7c d1                    JL 0x004a3689
004a36b8  8b f8                    MOV EDI,EAX
004a36ba  8d 45 98                 LEA EAX,[EBP + -0x68]
004a36bd  2b f8                    SUB EDI,EAX
004a36bf  6a 00                    PUSH 0x0
004a36c1  8d 45 80                 LEA EAX,[EBP + -0x80]
004a36c4  50                       PUSH EAX
004a36c5  57                       PUSH EDI
004a36c6  8d 45 98                 LEA EAX,[EBP + -0x68]
004a36c9  50                       PUSH EAX
004a36ca  8b 03                    MOV EAX,dword ptr [EBX]
004a36cc  ff 34 30                 PUSH dword ptr [EAX + ESI*0x1]
004a36cf  ff 15 70 20 4b 00        CALL dword ptr [0x004b2070]
004a36d5  85 c0                    TEST EAX,EAX
004a36d7  74 1f                    JZ 0x004a36f8
004a36d9  8b 45 80                 MOV EAX,dword ptr [EBP + -0x80]
004a36dc  01 45 88                 ADD dword ptr [EBP + -0x78],EAX
004a36df  3b c7                    CMP EAX,EDI
004a36e1  7c 1e                    JL 0x004a3701
004a36e3  8b 45 8c                 MOV EAX,dword ptr [EBP + -0x74]
004a36e6  2b 85 ac 03 00 00        SUB EAX,dword ptr [EBP + 0x3ac]
004a36ec  33 ff                    XOR EDI,EDI
004a36ee  3b 85 b0 03 00 00        CMP EAX,dword ptr [EBP + 0x3b0]
004a36f4  72 84                    JC 0x004a367a
004a36f6  eb 0b                    JMP 0x004a3703
004a36f8  ff 15 68 20 4b 00        CALL dword ptr [0x004b2068]
004a36fe  89 45 94                 MOV dword ptr [EBP + -0x6c],EAX
004a3701  33 ff                    XOR EDI,EDI
004a3703  8b 45 88                 MOV EAX,dword ptr [EBP + -0x78]
004a3706  3b c7                    CMP EAX,EDI
004a3708  0f 85 8e 00 00 00        JNZ 0x004a379c
004a370e  39 7d 94                 CMP dword ptr [EBP + -0x6c],EDI
004a3711  74 5a                    JZ 0x004a376d
004a3713  6a 05                    PUSH 0x5
004a3715  5e                       POP ESI
004a3716  39 75 94                 CMP dword ptr [EBP + -0x6c],ESI
004a3719  75 47                    JNZ 0x004a3762
004a371b  e8 7b 28 00 00           CALL 0x004a5f9b
004a3720  c7 00 09 00 00 00        MOV dword ptr [EAX],0x9
004a3726  e8 79 28 00 00           CALL 0x004a5fa4
004a372b  89 30                    MOV dword ptr [EAX],ESI
004a372d  eb 68                    JMP 0x004a3797
004a372f  57                       PUSH EDI
004a3730  8d 4d 80                 LEA ECX,[EBP + -0x80]
004a3733  51                       PUSH ECX
004a3734  ff b5 b0 03 00 00        PUSH dword ptr [EBP + 0x3b0]
004a373a  ff b5 ac 03 00 00        PUSH dword ptr [EBP + 0x3ac]
004a3740  ff 30                    PUSH dword ptr [EAX]
004a3742  ff 15 70 20 4b 00        CALL dword ptr [0x004b2070]
004a3748  85 c0                    TEST EAX,EAX
004a374a  74 0b                    JZ 0x004a3757
004a374c  8b 45 80                 MOV EAX,dword ptr [EBP + -0x80]
004a374f  89 7d 94                 MOV dword ptr [EBP + -0x6c],EDI
004a3752  89 45 88                 MOV dword ptr [EBP + -0x78],EAX
004a3755  eb ac                    JMP 0x004a3703
004a3757  ff 15 68 20 4b 00        CALL dword ptr [0x004b2068]
004a375d  89 45 94                 MOV dword ptr [EBP + -0x6c],EAX
004a3760  eb a1                    JMP 0x004a3703
004a3762  ff 75 94                 PUSH dword ptr [EBP + -0x6c]
004a3765  e8 43 28 00 00           CALL 0x004a5fad
004a376a  59                       POP ECX
004a376b  eb 2a                    JMP 0x004a3797
004a376d  8b 03                    MOV EAX,dword ptr [EBX]
004a376f  f6 44 30 04 40           TEST byte ptr [EAX + ESI*0x1 + 0x4],0x40
004a3774  74 0f                    JZ 0x004a3785
004a3776  8b 85 ac 03 00 00        MOV EAX,dword ptr [EBP + 0x3ac]
004a377c  80 38 1a                 CMP byte ptr [EAX],0x1a
004a377f  75 04                    JNZ 0x004a3785
004a3781  33 c0                    XOR EAX,EAX
004a3783  eb 1a                    JMP 0x004a379f
004a3785  e8 11 28 00 00           CALL 0x004a5f9b
004a378a  c7 00 1c 00 00 00        MOV dword ptr [EAX],0x1c
004a3790  e8 0f 28 00 00           CALL 0x004a5fa4
004a3795  89 38                    MOV dword ptr [EAX],EDI
004a3797  83 c8 ff                 OR EAX,0xffffffff
004a379a  eb 03                    JMP 0x004a379f
004a379c  2b 45 84                 SUB EAX,dword ptr [EBP + -0x7c]
004a379f  5e                       POP ESI
004a37a0  5b                       POP EBX
004a37a1  8b 8d 9c 03 00 00        MOV ECX,dword ptr [EBP + 0x39c]
004a37a7  5f                       POP EDI
004a37a8  e8 90 67 00 00           CALL 0x004a9f3d
004a37ad  81 c5 a0 03 00 00        ADD EBP,0x3a0
004a37b3  c9                       LEAVE
004a37b4  c3                       RET
