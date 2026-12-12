; FUN_00414cb0 @ 0x00414cb0, 71 bytes
00414cb0  66 8b 46 1c              MOV AX,word ptr [ESI + 0x1c]
00414cb4  f6 c4 02                 TEST AH,0x2
00414cb7  75 3b                    JNZ 0x00414cf4
00414cb9  a8 02                    TEST AL,0x2
00414cbb  74 37                    JZ 0x00414cf4
00414cbd  8b 4e 18                 MOV ECX,dword ptr [ESI + 0x18]
00414cc0  83 c1 02                 ADD ECX,0x2
00414cc3  56                       PUSH ESI
00414cc4  b8 01 00 00 00           MOV EAX,0x1
00414cc9  e8 b2 fe ff ff           CALL 0x00414b80
00414cce  83 c4 04                 ADD ESP,0x4
00414cd1  85 c0                    TEST EAX,EAX
00414cd3  74 06                    JZ 0x00414cdb
00414cd5  b8 07 00 00 00           MOV EAX,0x7
00414cda  c3                       RET
00414cdb  8b 46 18                 MOV EAX,dword ptr [ESI + 0x18]
00414cde  8b 4e 14                 MOV ECX,dword ptr [ESI + 0x14]
00414ce1  c6 04 08 00              MOV byte ptr [EAX + ECX*0x1],0x0
00414ce5  8b 56 18                 MOV EDX,dword ptr [ESI + 0x18]
00414ce8  8b 46 14                 MOV EAX,dword ptr [ESI + 0x14]
00414ceb  c6 44 02 01 00           MOV byte ptr [EDX + EAX*0x1 + 0x1],0x0
00414cf0  80 4e 1d 02              OR byte ptr [ESI + 0x1d],0x2
00414cf4  33 c0                    XOR EAX,EAX
00414cf6  c3                       RET
