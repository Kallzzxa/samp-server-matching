; FUN_00414930 @ 0x00414930, 81 bytes
00414930  55                       PUSH EBP
00414931  8b 6c 24 08              MOV EBP,dword ptr [ESP + 0x8]
00414935  56                       PUSH ESI
00414936  8b 77 04                 MOV ESI,dword ptr [EDI + 0x4]
00414939  8b 46 44                 MOV EAX,dword ptr [ESI + 0x44]
0041493c  85 c0                    TEST EAX,EAX
0041493e  74 10                    JZ 0x00414950
00414940  39 68 04                 CMP dword ptr [EAX + 0x4],EBP
00414943  75 04                    JNZ 0x00414949
00414945  39 38                    CMP dword ptr [EAX],EDI
00414947  74 2b                    JZ 0x00414974
00414949  8b 40 0c                 MOV EAX,dword ptr [EAX + 0xc]
0041494c  85 c0                    TEST EAX,EAX
0041494e  75 f0                    JNZ 0x00414940
00414950  b8 10 00 00 00           MOV EAX,0x10
00414955  e8 a6 df ff ff           CALL 0x00412900
0041495a  85 c0                    TEST EAX,EAX
0041495c  75 08                    JNZ 0x00414966
0041495e  5e                       POP ESI
0041495f  b8 07 00 00 00           MOV EAX,0x7
00414964  5d                       POP EBP
00414965  c3                       RET
00414966  89 68 04                 MOV dword ptr [EAX + 0x4],EBP
00414969  89 38                    MOV dword ptr [EAX],EDI
0041496b  8b 4e 44                 MOV ECX,dword ptr [ESI + 0x44]
0041496e  89 48 0c                 MOV dword ptr [EAX + 0xc],ECX
00414971  89 46 44                 MOV dword ptr [ESI + 0x44],EAX
00414974  3a 58 08                 CMP BL,byte ptr [EAX + 0x8]
00414977  76 03                    JBE 0x0041497c
00414979  88 58 08                 MOV byte ptr [EAX + 0x8],BL
0041497c  5e                       POP ESI
0041497d  33 c0                    XOR EAX,EAX
0041497f  5d                       POP EBP
00414980  c3                       RET
