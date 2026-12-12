; FUN_00469a80 @ 0x00469a80, 115 bytes
00469a80  55                       PUSH EBP
00469a81  8b ec                    MOV EBP,ESP
00469a83  6a ff                    PUSH -0x1
00469a85  68 60 15 4b 00           PUSH 0x4b1560
00469a8a  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
00469a90  50                       PUSH EAX
00469a91  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
00469a98  83 ec 0c                 SUB ESP,0xc
00469a9b  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
00469a9e  53                       PUSH EBX
00469a9f  56                       PUSH ESI
00469aa0  8b d8                    MOV EBX,EAX
00469aa2  83 cb 0f                 OR EBX,0xf
00469aa5  83 fb fe                 CMP EBX,-0x2
00469aa8  57                       PUSH EDI
00469aa9  8b f1                    MOV ESI,ECX
00469aab  89 65 f0                 MOV dword ptr [EBP + -0x10],ESP
00469aae  89 75 ec                 MOV dword ptr [EBP + -0x14],ESI
00469ab1  76 04                    JBE 0x00469ab7
00469ab3  8b d8                    MOV EBX,EAX
00469ab5  eb 22                    JMP 0x00469ad9
00469ab7  8b 7e 18                 MOV EDI,dword ptr [ESI + 0x18]
00469aba  b8 ab aa aa aa           MOV EAX,0xaaaaaaab
00469abf  f7 e3                    MUL EBX
00469ac1  8b cf                    MOV ECX,EDI
00469ac3  d1 e9                    SHR ECX,0x1
00469ac5  d1 ea                    SHR EDX,0x1
00469ac7  3b d1                    CMP EDX,ECX
00469ac9  73 0e                    JNC 0x00469ad9
00469acb  b8 fe ff ff ff           MOV EAX,0xfffffffe
00469ad0  2b c1                    SUB EAX,ECX
00469ad2  3b f8                    CMP EDI,EAX
00469ad4  77 03                    JA 0x00469ad9
00469ad6  8d 1c 39                 LEA EBX,[ECX + EDI*0x1]
00469ad9  8d 4b 01                 LEA ECX,[EBX + 0x1]
00469adc  51                       PUSH ECX
00469add  c7 45 fc 00 00 00 00     MOV dword ptr [EBP + -0x4],0x0
00469ae4  e8 08 78 03 00           CALL 0x004a12f1
00469ae9  8b d0                    MOV EDX,EAX
00469aeb  83 c4 04                 ADD ESP,0x4
00469aee  89 55 08                 MOV dword ptr [EBP + 0x8],EDX
00469af1  eb 29                    JMP 0x00469b1c
; batch17 r3 tail extension 115->320 bytes (orig .text)
00469af3  8b 45 08 89 45 e8 40 89 65 f0 50 c6 45 fc 02 e8 
00469b03  ea 77 03 00 89 45 08 83 c4 04 b8 13 9b 46 00 c3 
00469b13  8b 5d e8 8b 75 ec 8b 55 08 8b 4d 0c 85 c9 76 24 
00469b23  83 7e 18 10 72 05 8b 76 04 eb 03 83 c6 04 8b c1 
00469b33  c1 e9 02 8b fa f3 a5 8b c8 83 e1 03 f3 a4 8b 75 
00469b43  ec 8b 4d 0c 83 7e 18 10 72 12 8b 4e 04 51 e8 12 
00469b53  78 03 00 8b 55 08 8b 4d 0c 83 c4 04 83 fb 10 8d 
00469b63  46 04 c6 00 00 89 10 89 5e 18 89 4e 14 72 02 8b 
00469b73  c2 5f c6 04 08 00 8b 4d f4 5e 64 89 0d 00 00 00 
00469b83  00 5b 8b e5 5d c2 08 00 8b 75 ec 83 7e 18 10 72 
00469b93  0c 8b 56 04 52 e8 cb 77 03 00 83 c4 04 6a 00 c7 
00469ba3  46 18 0f 00 00 00 c7 46 14 00 00 00 00 6a 00 c6 
00469bb3  46 04 00 e8 45 87 03 00 cc cc cc cc cc 
