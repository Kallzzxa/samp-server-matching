; FUN_0040ad40 @ 0x0040ad40, 148 bytes
0040ad40  81 ec a0 00 00 00        SUB ESP,0xa0
0040ad46  53                       PUSH EBX
0040ad47  55                       PUSH EBP
0040ad48  8b ac 24 ac 00 00 00     MOV EBP,dword ptr [ESP + 0xac]
0040ad4f  56                       PUSH ESI
0040ad50  57                       PUSH EDI
0040ad51  33 c0                    XOR EAX,EAX
0040ad53  b9 28 00 00 00           MOV ECX,0x28
0040ad58  8d 7c 24 10              LEA EDI,[ESP + 0x10]
0040ad5c  f3 ab                    STOSD.REP ES:EDI
0040ad5e  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
0040ad61  33 db                    XOR EBX,EBX
0040ad63  3b c3                    CMP EAX,EBX
0040ad65  74 41                    JZ 0x0040ada8
0040ad67  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
0040ad6a  8b 48 08                 MOV ECX,dword ptr [EAX + 0x8]
0040ad6d  89 4d 08                 MOV dword ptr [EBP + 0x8],ECX
0040ad70  39 5c 24 10              CMP dword ptr [ESP + 0x10],EBX
0040ad74  89 58 08                 MOV dword ptr [EAX + 0x8],EBX
0040ad77  74 22                    JZ 0x0040ad9b
0040ad79  8d 7c 24 10              LEA EDI,[ESP + 0x10]
0040ad7d  8b f7                    MOV ESI,EDI
0040ad7f  90                       NOP
0040ad80  8b c8                    MOV ECX,EAX
0040ad82  8b 07                    MOV EAX,dword ptr [EDI]
0040ad84  e8 47 ff ff ff           CALL 0x0040acd0
0040ad89  83 c6 04                 ADD ESI,0x4
0040ad8c  c7 07 00 00 00 00        MOV dword ptr [EDI],0x0
0040ad92  8b 0e                    MOV ECX,dword ptr [ESI]
0040ad94  43                       INC EBX
0040ad95  85 c9                    TEST ECX,ECX
0040ad97  8b fe                    MOV EDI,ESI
0040ad99  75 e5                    JNZ 0x0040ad80
0040ad9b  89 44 9c 10              MOV dword ptr [ESP + EBX*0x4 + 0x10],EAX
0040ad9f  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
0040ada2  33 db                    XOR EBX,EBX
0040ada4  3b c3                    CMP EAX,EBX
0040ada6  75 bf                    JNZ 0x0040ad67
0040ada8  33 c0                    XOR EAX,EAX
0040adaa  33 f6                    XOR ESI,ESI
0040adac  8d 64 24 00              LEA ESP,[ESP]
0040adb0  8b 4c b4 10              MOV ECX,dword ptr [ESP + ESI*0x4 + 0x10]
0040adb4  e8 17 ff ff ff           CALL 0x0040acd0
0040adb9  46                       INC ESI
0040adba  83 fe 28                 CMP ESI,0x28
0040adbd  72 f1                    JC 0x0040adb0
0040adbf  5f                       POP EDI
0040adc0  5e                       POP ESI
0040adc1  89 5d 0c                 MOV dword ptr [EBP + 0xc],EBX
0040adc4  89 45 08                 MOV dword ptr [EBP + 0x8],EAX
0040adc7  c6 45 1a 01              MOV byte ptr [EBP + 0x1a],0x1
0040adcb  5d                       POP EBP
0040adcc  5b                       POP EBX
0040adcd  81 c4 a0 00 00 00        ADD ESP,0xa0
0040add3  c3                       RET
