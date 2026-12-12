; FUN_0040c520 @ 0x0040c520, 48 bytes
0040c520  55                       PUSH EBP
0040c521  8b 6c 24 08              MOV EBP,dword ptr [ESP + 0x8]
0040c525  8b 45 00                 MOV EAX,dword ptr [EBP]
0040c528  57                       PUSH EDI
0040c529  33 ff                    XOR EDI,EDI
0040c52b  85 c0                    TEST EAX,EAX
0040c52d  7e 1e                    JLE 0x0040c54d
0040c52f  53                       PUSH EBX
0040c530  56                       PUSH ESI
0040c531  8d 5d 04                 LEA EBX,[EBP + 0x4]
0040c534  8b 33                    MOV ESI,dword ptr [EBX]
0040c536  ff 4e 0c                 DEC dword ptr [ESI + 0xc]
0040c539  75 05                    JNZ 0x0040c540
0040c53b  e8 60 fd ff ff           CALL 0x0040c2a0
0040c540  8b 45 00                 MOV EAX,dword ptr [EBP]
0040c543  47                       INC EDI
0040c544  83 c3 04                 ADD EBX,0x4
0040c547  3b f8                    CMP EDI,EAX
0040c549  7c e9                    JL 0x0040c534
0040c54b  5e                       POP ESI
0040c54c  5b                       POP EBX
0040c54d  5f                       POP EDI
0040c54e  5d                       POP EBP
0040c54f  c3                       RET
