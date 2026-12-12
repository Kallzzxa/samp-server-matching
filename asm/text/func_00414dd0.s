; FUN_00414dd0 @ 0x00414dd0, 93 bytes
00414dd0  56                       PUSH ESI
00414dd1  8b f0                    MOV ESI,EAX
00414dd3  8b 46 10                 MOV EAX,dword ptr [ESI + 0x10]
00414dd6  57                       PUSH EDI
00414dd7  8b 7e 0c                 MOV EDI,dword ptr [ESI + 0xc]
00414dda  3b c7                    CMP EAX,EDI
00414ddc  7f 11                    JG 0x00414def
00414dde  e8 8d ff ff ff           CALL 0x00414d70
00414de3  85 c0                    TEST EAX,EAX
00414de5  74 08                    JZ 0x00414def
00414de7  5f                       POP EDI
00414de8  b8 01 00 00 00           MOV EAX,0x1
00414ded  5e                       POP ESI
00414dee  c3                       RET
00414def  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
00414df2  8b 4e 14                 MOV ECX,dword ptr [ESI + 0x14]
00414df5  8a 54 24 0c              MOV DL,byte ptr [ESP + 0xc]
00414df9  40                       INC EAX
00414dfa  89 46 0c                 MOV dword ptr [ESI + 0xc],EAX
00414dfd  8d 04 bf                 LEA EAX,[EDI + EDI*0x4]
00414e00  8d 04 81                 LEA EAX,[ECX + EAX*0x4]
00414e03  88 10                    MOV byte ptr [EAX],DL
00414e05  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
00414e09  89 50 04                 MOV dword ptr [EAX + 0x4],EDX
00414e0c  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
00414e10  33 c9                    XOR ECX,ECX
00414e12  89 50 08                 MOV dword ptr [EAX + 0x8],EDX
00414e15  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
00414e19  88 48 03                 MOV byte ptr [EAX + 0x3],CL
00414e1c  89 50 0c                 MOV dword ptr [EAX + 0xc],EDX
00414e1f  89 48 10                 MOV dword ptr [EAX + 0x10],ECX
00414e22  88 48 01                 MOV byte ptr [EAX + 0x1],CL
00414e25  8b c7                    MOV EAX,EDI
00414e27  5f                       POP EDI
00414e28  88 4e 62                 MOV byte ptr [ESI + 0x62],CL
00414e2b  5e                       POP ESI
00414e2c  c3                       RET
