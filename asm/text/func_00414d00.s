; FUN_00414d00 @ 0x00414d00, 74 bytes
00414d00  56                       PUSH ESI
00414d01  8b 77 10                 MOV ESI,dword ptr [EDI + 0x10]
00414d04  57                       PUSH EDI
00414d05  e8 46 85 ff ff           CALL 0x0040d250
00414d0a  83 c4 04                 ADD ESP,0x4
00414d0d  b9 40 00 00 00           MOV ECX,0x40
00414d12  e8 19 dc ff ff           CALL 0x00412930
00414d17  89 47 24                 MOV dword ptr [EDI + 0x24],EAX
00414d1a  8a 4e 1e                 MOV CL,byte ptr [ESI + 0x1e]
00414d1d  84 c9                    TEST CL,CL
00414d1f  74 08                    JZ 0x00414d29
00414d21  66 c7 47 1c 01 00        MOV word ptr [EDI + 0x1c],0x1
00414d27  5e                       POP ESI
00414d28  c3                       RET
00414d29  8b d0                    MOV EDX,EAX
00414d2b  8b ce                    MOV ECX,ESI
00414d2d  e8 7e 33 ff ff           CALL 0x004080b0
00414d32  50                       PUSH EAX
00414d33  8b 47 24                 MOV EAX,dword ptr [EDI + 0x24]
00414d36  8b d6                    MOV EDX,ESI
00414d38  e8 23 5f ff ff           CALL 0x0040ac60
00414d3d  83 c4 04                 ADD ESP,0x4
00414d40  89 07                    MOV dword ptr [EDI],EAX
00414d42  66 c7 47 1c 20 00        MOV word ptr [EDI + 0x1c],0x20
00414d48  5e                       POP ESI
00414d49  c3                       RET
