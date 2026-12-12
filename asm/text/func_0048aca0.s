; FUN_0048aca0 @ 0x0048aca0, 65 bytes
0048aca0  56                       PUSH ESI
0048aca1  8b 74 24 08              MOV ESI,dword ptr [ESP + 0x8]
0048aca5  8b 4e 58                 MOV ECX,dword ptr [ESI + 0x58]
0048aca8  33 d2                    XOR EDX,EDX
0048acaa  3b ca                    CMP ECX,EDX
0048acac  57                       PUSH EDI
0048acad  8b 7e 24                 MOV EDI,dword ptr [ESI + 0x24]
0048acb0  76 04                    JBE 0x0048acb6
0048acb2  33 c0                    XOR EAX,EAX
0048acb4  f3 ab                    STOSD.REP ES:EDI
0048acb6  8b 46 34                 MOV EAX,dword ptr [ESI + 0x34]
0048acb9  89 06                    MOV dword ptr [ESI],EAX
0048acbb  8b 46 18                 MOV EAX,dword ptr [ESI + 0x18]
0048acbe  89 46 0c                 MOV dword ptr [ESI + 0xc],EAX
0048acc1  89 46 04                 MOV dword ptr [ESI + 0x4],EAX
0048acc4  39 54 24 10              CMP dword ptr [ESP + 0x10],EDX
0048acc8  89 56 14                 MOV dword ptr [ESI + 0x14],EDX
0048accb  89 56 5c                 MOV dword ptr [ESI + 0x5c],EDX
0048acce  88 56 1c                 MOV byte ptr [ESI + 0x1c],DL
0048acd1  74 05                    JZ 0x0048acd8
0048acd3  e8 98 fb ff ff           CALL 0x0048a870
0048acd8  5f                       POP EDI
0048acd9  8b c6                    MOV EAX,ESI
0048acdb  5e                       POP ESI
0048acdc  e9 6f ff ff ff           JMP 0x0048ac50
