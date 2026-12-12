; FUN_00466da0 @ 0x00466da0, 70 bytes
00466da0  0f b7 44 24 04           MOVZX EAX,word ptr [ESP + 0x4]
00466da5  8d 84 81 00 20 00 00     LEA EAX,[ECX + EAX*0x4 + 0x2000]
00466dac  8b 08                    MOV ECX,dword ptr [EAX]
00466dae  80 21 fd                 AND byte ptr [ECX],0xfd
00466db1  8b 08                    MOV ECX,dword ptr [EAX]
00466db3  80 21 f7                 AND byte ptr [ECX],0xf7
00466db6  8b 08                    MOV ECX,dword ptr [EAX]
00466db8  80 21 fb                 AND byte ptr [ECX],0xfb
00466dbb  8a 4c 24 08              MOV CL,byte ptr [ESP + 0x8]
00466dbf  80 f9 01                 CMP CL,0x1
00466dc2  75 08                    JNZ 0x00466dcc
00466dc4  8b 00                    MOV EAX,dword ptr [EAX]
00466dc6  80 08 02                 OR byte ptr [EAX],0x2
00466dc9  c2 08 00                 RET 0x8
00466dcc  80 f9 02                 CMP CL,0x2
00466dcf  75 08                    JNZ 0x00466dd9
00466dd1  8b 00                    MOV EAX,dword ptr [EAX]
00466dd3  80 08 08                 OR byte ptr [EAX],0x8
00466dd6  c2 08 00                 RET 0x8
00466dd9  80 f9 03                 CMP CL,0x3
00466ddc  75 05                    JNZ 0x00466de3
00466dde  8b 00                    MOV EAX,dword ptr [EAX]
00466de0  80 08 04                 OR byte ptr [EAX],0x4
00466de3  c2 08 00                 RET 0x8
