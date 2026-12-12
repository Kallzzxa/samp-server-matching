; FUN_0044d8d0 @ 0x0044d8d0, 86 bytes
0044d8d0  56                       PUSH ESI
0044d8d1  57                       PUSH EDI
0044d8d2  8b 7c 24 0c              MOV EDI,dword ptr [ESP + 0xc]
0044d8d6  81 ff 00 01 00 00        CMP EDI,0x100
0044d8dc  8b f1                    MOV ESI,ECX
0044d8de  c7 06 00 00 00 00        MOV dword ptr [ESI],0x0
0044d8e4  c7 46 08 00 00 00 00     MOV dword ptr [ESI + 0x8],0x0
0044d8eb  7f 18                    JG 0x0044d905
0044d8ed  8d 46 11                 LEA EAX,[ESI + 0x11]
0044d8f0  89 46 0c                 MOV dword ptr [ESI + 0xc],EAX
0044d8f3  5f                       POP EDI
0044d8f4  c7 46 04 00 08 00 00     MOV dword ptr [ESI + 0x4],0x800
0044d8fb  c6 46 10 01              MOV byte ptr [ESI + 0x10],0x1
0044d8ff  8b c6                    MOV EAX,ESI
0044d901  5e                       POP ESI
0044d902  c2 04 00                 RET 0x4
0044d905  57                       PUSH EDI
0044d906  e8 49 1d 05 00           CALL 0x0049f654
0044d90b  83 c4 04                 ADD ESP,0x4
0044d90e  8d 0c fd 00 00 00 00     LEA ECX,[EDI*0x8 + 0x0]
0044d915  89 46 0c                 MOV dword ptr [ESI + 0xc],EAX
0044d918  5f                       POP EDI
0044d919  89 4e 04                 MOV dword ptr [ESI + 0x4],ECX
0044d91c  c6 46 10 01              MOV byte ptr [ESI + 0x10],0x1
0044d920  8b c6                    MOV EAX,ESI
0044d922  5e                       POP ESI
0044d923  c2 04 00                 RET 0x4
