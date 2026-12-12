; __getextendedkeycode @ 0x004b094a, 173 bytes
004b094a  8b 54 24 04              MOV EDX,dword ptr [ESP + 0x4]
004b094e  53                       PUSH EBX
004b094f  8b 5a 0c                 MOV EBX,dword ptr [EDX + 0xc]
004b0952  f6 c7 01                 TEST BH,0x1
004b0955  56                       PUSH ESI
004b0956  74 54                    JZ 0x004b09ac
004b0958  66 8b 52 08              MOV DX,word ptr [EDX + 0x8]
004b095c  33 c0                    XOR EAX,EAX
004b095e  33 c9                    XOR ECX,ECX
004b0960  33 f6                    XOR ESI,ESI
004b0962  66 39 96 98 53 4c 00     CMP word ptr [ESI + 0x4c5398],DX
004b0969  74 0b                    JZ 0x004b0976
004b096b  83 c6 0a                 ADD ESI,0xa
004b096e  41                       INC ECX
004b096f  83 fe 78                 CMP ESI,0x78
004b0972  72 ee                    JC 0x004b0962
004b0974  eb 7e                    JMP 0x004b09f4
004b0976  f6 c3 03                 TEST BL,0x3
004b0979  8d 04 89                 LEA EAX,[ECX + ECX*0x4]
004b097c  74 09                    JZ 0x004b0987
004b097e  8d 04 45 a0 53 4c 00     LEA EAX,[EAX*0x2 + 0x4c53a0]
004b0985  eb 6d                    JMP 0x004b09f4
004b0987  f6 c3 0c                 TEST BL,0xc
004b098a  74 09                    JZ 0x004b0995
004b098c  8d 04 45 9e 53 4c 00     LEA EAX,[EAX*0x2 + 0x4c539e]
004b0993  eb 5f                    JMP 0x004b09f4
004b0995  f6 c3 10                 TEST BL,0x10
004b0998  74 09                    JZ 0x004b09a3
004b099a  8d 04 45 9c 53 4c 00     LEA EAX,[EAX*0x2 + 0x4c539c]
004b09a1  eb 51                    JMP 0x004b09f4
004b09a3  8d 04 45 9a 53 4c 00     LEA EAX,[EAX*0x2 + 0x4c539a]
004b09aa  eb 48                    JMP 0x004b09f4
004b09ac  f6 c3 03                 TEST BL,0x3
004b09af  0f b7 42 08              MOVZX EAX,word ptr [EDX + 0x8]
004b09b3  74 09                    JZ 0x004b09be
004b09b5  8d 04 c5 16 54 4c 00     LEA EAX,[EAX*0x8 + 0x4c5416]
004b09bc  eb 23                    JMP 0x004b09e1
004b09be  f6 c3 0c                 TEST BL,0xc
004b09c1  74 09                    JZ 0x004b09cc
004b09c3  8d 04 c5 14 54 4c 00     LEA EAX,[EAX*0x8 + 0x4c5414]
004b09ca  eb 15                    JMP 0x004b09e1
004b09cc  f6 c3 10                 TEST BL,0x10
004b09cf  74 09                    JZ 0x004b09da
004b09d1  8d 04 c5 12 54 4c 00     LEA EAX,[EAX*0x8 + 0x4c5412]
004b09d8  eb 07                    JMP 0x004b09e1
004b09da  8d 04 c5 10 54 4c 00     LEA EAX,[EAX*0x8 + 0x4c5410]
004b09e1  8a 08                    MOV CL,byte ptr [EAX]
004b09e3  84 c9                    TEST CL,CL
004b09e5  74 05                    JZ 0x004b09ec
004b09e7  80 f9 e0                 CMP CL,0xe0
004b09ea  75 06                    JNZ 0x004b09f2
004b09ec  80 78 01 00              CMP byte ptr [EAX + 0x1],0x0
004b09f0  75 02                    JNZ 0x004b09f4
004b09f2  33 c0                    XOR EAX,EAX
004b09f4  5e                       POP ESI
004b09f5  5b                       POP EBX
004b09f6  c3                       RET
