; FUN_0048f120 @ 0x0048f120, 65 bytes
0048f120  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
0048f124  8d 48 28                 LEA ECX,[EAX + 0x28]
0048f127  51                       PUSH ECX
0048f128  8d 50 24                 LEA EDX,[EAX + 0x24]
0048f12b  52                       PUSH EDX
0048f12c  8d 48 20                 LEA ECX,[EAX + 0x20]
0048f12f  51                       PUSH ECX
0048f130  8d 50 18                 LEA EDX,[EAX + 0x18]
0048f133  52                       PUSH EDX
0048f134  8d 48 14                 LEA ECX,[EAX + 0x14]
0048f137  51                       PUSH ECX
0048f138  8d 50 10                 LEA EDX,[EAX + 0x10]
0048f13b  52                       PUSH EDX
0048f13c  8d 48 08                 LEA ECX,[EAX + 0x8]
0048f13f  51                       PUSH ECX
0048f140  8d 50 04                 LEA EDX,[EAX + 0x4]
0048f143  52                       PUSH EDX
0048f144  50                       PUSH EAX
0048f145  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
0048f149  8b 48 0c                 MOV ECX,dword ptr [EAX + 0xc]
0048f14c  8b 50 08                 MOV EDX,dword ptr [EAX + 0x8]
0048f14f  51                       PUSH ECX
0048f150  8b 48 04                 MOV ECX,dword ptr [EAX + 0x4]
0048f153  52                       PUSH EDX
0048f154  8b 10                    MOV EDX,dword ptr [EAX]
0048f156  51                       PUSH ECX
0048f157  52                       PUSH EDX
0048f158  e8 a3 fe ff ff           CALL 0x0048f000
0048f15d  83 c4 34                 ADD ESP,0x34
0048f160  c3                       RET
