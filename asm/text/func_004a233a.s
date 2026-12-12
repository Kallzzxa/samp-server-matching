; _fgets @ 0x004a233a, 123 bytes
004a233a  6a 18                    PUSH 0x18
004a233c  68 a8 05 4c 00           PUSH 0x4c05a8
004a2341  e8 5a 17 00 00           CALL 0x004a3aa0
004a2346  8b 5d 08                 MOV EBX,dword ptr [EBP + 0x8]
004a2349  8b fb                    MOV EDI,EBX
004a234b  89 5d e4                 MOV dword ptr [EBP + -0x1c],EBX
004a234e  83 7d 0c 00              CMP dword ptr [EBP + 0xc],0x0
004a2352  7f 04                    JG 0x004a2358
004a2354  33 c0                    XOR EAX,EAX
004a2356  eb 57                    JMP 0x004a23af
004a2358  8b 75 10                 MOV ESI,dword ptr [EBP + 0x10]
004a235b  89 75 e0                 MOV dword ptr [EBP + -0x20],ESI
004a235e  56                       PUSH ESI
004a235f  e8 e6 d0 ff ff           CALL 0x0049f44a
004a2364  59                       POP ECX
004a2365  83 65 fc 00              AND dword ptr [EBP + -0x4],0x0
004a2369  ff 4d 0c                 DEC dword ptr [EBP + 0xc]
004a236c  74 32                    JZ 0x004a23a0
004a236e  ff 4e 04                 DEC dword ptr [ESI + 0x4]
004a2371  78 0a                    JS 0x004a237d
004a2373  8b 0e                    MOV ECX,dword ptr [ESI]
004a2375  0f b6 01                 MOVZX EAX,byte ptr [ECX]
004a2378  41                       INC ECX
004a2379  89 0e                    MOV dword ptr [ESI],ECX
004a237b  eb 07                    JMP 0x004a2384
004a237d  56                       PUSH ESI
004a237e  e8 f3 37 00 00           CALL 0x004a5b76
004a2383  59                       POP ECX
004a2384  89 45 dc                 MOV dword ptr [EBP + -0x24],EAX
004a2387  83 f8 ff                 CMP EAX,-0x1
004a238a  75 0a                    JNZ 0x004a2396
004a238c  3b fb                    CMP EDI,EBX
004a238e  75 10                    JNZ 0x004a23a0
004a2390  83 65 e4 00              AND dword ptr [EBP + -0x1c],0x0
004a2394  eb 0d                    JMP 0x004a23a3
004a2396  88 07                    MOV byte ptr [EDI],AL
004a2398  47                       INC EDI
004a2399  89 7d d8                 MOV dword ptr [EBP + -0x28],EDI
004a239c  3c 0a                    CMP AL,0xa
004a239e  75 c9                    JNZ 0x004a2369
004a23a0  c6 07 00                 MOV byte ptr [EDI],0x0
004a23a3  83 4d fc ff              OR dword ptr [EBP + -0x4],0xffffffff
004a23a7  e8 0c 00 00 00           CALL 0x004a23b8
004a23ac  8b 45 e4                 MOV EAX,dword ptr [EBP + -0x1c]
004a23af  e8 27 17 00 00           CALL 0x004a3adb
004a23b4  c3                       RET
