; FUN_0040ec20 @ 0x0040ec20, 50 bytes
0040ec20  85 f6                    TEST ESI,ESI
0040ec22  74 27                    JZ 0x0040ec4b
0040ec24  53                       PUSH EBX
0040ec25  8a 5a 15                 MOV BL,byte ptr [EDX + 0x15]
0040ec28  80 fb 08                 CMP BL,0x8
0040ec2b  73 1d                    JNC 0x0040ec4a
0040ec2d  33 c0                    XOR EAX,EAX
0040ec2f  8d 4a 60                 LEA ECX,[EDX + 0x60]
0040ec32  39 71 10                 CMP dword ptr [ECX + 0x10],ESI
0040ec35  74 15                    JZ 0x0040ec4c
0040ec37  40                       INC EAX
0040ec38  83 c1 18                 ADD ECX,0x18
0040ec3b  83 f8 0a                 CMP EAX,0xa
0040ec3e  7c f2                    JL 0x0040ec32
0040ec40  0f b6 c3                 MOVZX EAX,BL
0040ec43  89 74 82 18              MOV dword ptr [EDX + EAX*0x4 + 0x18],ESI
0040ec47  fe 42 15                 INC byte ptr [EDX + 0x15]
0040ec4a  5b                       POP EBX
0040ec4b  c3                       RET
0040ec4c  c6 41 08 01              MOV byte ptr [ECX + 0x8],0x1
0040ec50  5b                       POP EBX
0040ec51  c3                       RET
