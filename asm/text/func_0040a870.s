; FUN_0040a870 @ 0x0040a870, 44 bytes
0040a870  8b 06                    MOV EAX,dword ptr [ESI]
0040a872  57                       PUSH EDI
0040a873  8b 7e 08                 MOV EDI,dword ptr [ESI + 0x8]
0040a876  33 d2                    XOR EDX,EDX
0040a878  f7 77 18                 DIV dword ptr [EDI + 0x18]
0040a87b  8b 47 1c                 MOV EAX,dword ptr [EDI + 0x1c]
0040a87e  8d 0c 90                 LEA ECX,[EAX + EDX*0x4]
0040a881  8b 01                    MOV EAX,dword ptr [ECX]
0040a883  3b c6                    CMP EAX,ESI
0040a885  74 09                    JZ 0x0040a890
0040a887  8d 48 04                 LEA ECX,[EAX + 0x4]
0040a88a  8b 01                    MOV EAX,dword ptr [ECX]
0040a88c  3b c6                    CMP EAX,ESI
0040a88e  75 f7                    JNZ 0x0040a887
0040a890  8b 11                    MOV EDX,dword ptr [ECX]
0040a892  8b 42 04                 MOV EAX,dword ptr [EDX + 0x4]
0040a895  89 01                    MOV dword ptr [ECX],EAX
0040a897  ff 4f 14                 DEC dword ptr [EDI + 0x14]
0040a89a  5f                       POP EDI
0040a89b  c3                       RET
