
void processEntry entry(ulong *param_1,ulong param_2)

{
  undefined8 in_XMM0_Qa;
  undefined8 in_XMM1_Qa;
  ulong *in_XMM2_Qa;
  undefined8 in_XMM3_Qa;
  undefined8 in_XMM4_Qa;
  undefined8 in_XMM5_Qa;
  undefined8 in_XMM6_Qa;
  undefined8 in_XMM7_Qa;
  undefined1 auStack_8 [8];
  
  FUN_00403f70(in_XMM0_Qa,in_XMM1_Qa,in_XMM2_Qa,in_XMM3_Qa,in_XMM4_Qa,in_XMM5_Qa,in_XMM6_Qa,
               in_XMM7_Qa,&LAB_00401779,param_2,(long *)&stack0x00000008,(undefined *)0x0,
               (ulong *)0x0,param_1,auStack_8);
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}


/* WARNING: Removing unreachable block (ram,0x00404168) */
/* WARNING: Removing unreachable block (ram,0x00403fe9) */
/* WARNING: Removing unreachable block (ram,0x004040d3) */

void FUN_00403f70(undefined8 param_1,undefined8 param_2,ulong *param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined *param_9,ulong param_10,long *param_11,undefined *param_12,
                 ulong *param_13,ulong *param_14,undefined8 param_15)

{
  uint *puVar1;
  undefined8 *puVar2;
  long *plVar3;
  undefined8 extraout_RDX;
  long lVar4;
  ulong uVar5;
  ulong *puVar6;
  ulong *puVar7;
  ulong *puVar8;
  Elf64_Rela *pEVar9;
  long lVar10;
  long in_FS_OFFSET;
  undefined8 uVar11;
  undefined8 extraout_XMM0_Qa;
  ulong *local_40;
  
  DAT_004b08a0 = (ulong *)(param_11 + (long)(int)(uint)param_10 + 1);
  DAT_004a9018 = param_15;
  puVar8 = DAT_004b08a0;
  do {
    puVar6 = puVar8 + 1;
    uVar5 = *puVar8;
    puVar8 = puVar6;
  } while (uVar5 != 0);
  uVar5 = param_10;
  puVar7 = param_14;
  uVar11 = FUN_0041a600(puVar6);
  puVar8 = DAT_004b08a0;
  FUN_00419680(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,DAT_004b08a0);
  FUN_00402fc0();
  FUN_004019f0();
  pEVar9 = Elf64_Rela_ARRAY_004002c0;
  do {
    puVar2 = (undefined8 *)pEVar9->r_offset;
    if ((int)pEVar9->r_info != 0x25) {
                    /* WARNING: Subroutine does not return */
      FUN_00405170("Unexpected reloc type in static binary.\n");
    }
    uVar11 = (*(code *)pEVar9->r_addend)();
    pEVar9 = pEVar9 + 1;
    *puVar2 = uVar11;
  } while (pEVar9 < (Elf64_Rela *)0x4004d0);
  FUN_004043e0(extraout_XMM0_Qa,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar8,uVar5
               ,extraout_RDX,param_12,param_13,puVar7);
  puVar8 = (ulong *)(ulong)(DAT_004b0a50 & 0x100000);
  local_40 = param_14;
  if ((DAT_004b0a4c & 0x80) != 0) goto LAB_004041e0;
  if ((DAT_004b0a50 & 0x100000) != 0) {
    plVar3 = FUN_0041b280();
    puVar8 = (ulong *)0x1;
    lVar4 = DAT_004b09b8 * 0x38 + DAT_004b09c0;
    lVar10 = DAT_004b09c0;
    if (lVar4 != DAT_004b09c0) goto LAB_0040406d;
  }
LAB_004040ac:
  FUN_0041a4f0((int)puVar8);
  puVar8 = DAT_004a9008;
  *(ulong *)(in_FS_OFFSET + 0x28) = *DAT_004a9008 & 0xffffffffffffff00;
  *(ulong *)(in_FS_OFFSET + 0x30) = puVar8[1];
  if (local_40 != (ulong *)0x0) {
    FUN_00404910((ulong)local_40,0,0,param_12,param_13,puVar7);
  }
  uVar11 = FUN_0041bdb0(1);
  FUN_0041be90(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(uint)param_10,
               param_11,DAT_004b08a0);
  FUN_00404910(0x401af0,0,0,param_12,param_13,puVar7);
  if (DAT_004ab158 != 0) {
    FUN_00404230();
  }
  puVar8 = DAT_004b08a0;
  FUN_00401000();
  local_40 = (ulong *)0x1;
  lVar10 = 0;
  do {
    (*(code *)(&PTR_FUN_004a5f68)[lVar10])(param_10 & 0xffffffff,param_11,puVar8);
    lVar10 = lVar10 + 1;
  } while (lVar10 == 0);
  FUN_004127e0(0,0);
  FUN_00401fb0(param_9,param_10 & 0xffffffff,(ulong)param_11,param_12,param_13,puVar7);
LAB_004041e0:
  plVar3 = FUN_0041b280();
  puVar8 = (ulong *)(ulong)((int)puVar8 != 0 | 2);
  lVar4 = DAT_004b09b8 * 0x38 + DAT_004b09c0;
  lVar10 = DAT_004b09c0;
  if (DAT_004b09c0 != lVar4) goto LAB_0040406d;
  goto LAB_0040409b;
LAB_0040406d:
  do {
    puVar1 = (uint *)(lVar4 + -0x38);
    param_12 = (undefined *)(ulong)*puVar1;
    lVar4 = lVar4 + -0x38;
    if (*puVar1 == 0x6474e553) {
      FUN_00414670(plVar3,0xffffffff,lVar4);
      DAT_004b0c0c = (uint)puVar8 & *(uint *)((long)plVar3 + 0x35c);
      puVar8 = (ulong *)(ulong)DAT_004b0c0c;
      break;
    }
  } while (lVar4 != lVar10);
  if (((ulong)puVar8 & 2) != 0) {
LAB_0040409b:
    syscall();
  }
  goto LAB_004040ac;
}


/* WARNING: Removing unreachable block (ram,0x0041a79d) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00419680(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 *param_9)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  byte *pbVar4;
  long lVar5;
  ulong uVar6;
  byte *pbVar7;
  long lVar8;
  char *pcVar9;
  int iVar10;
  byte *pbVar11;
  undefined8 extraout_XMM0_Qa;
  undefined8 extraout_XMM0_Qa_00;
  byte *local_50;
  undefined1 local_48 [16];
  
  if (DAT_004ab158 == 0) {
LAB_004196c0:
    if (param_9 != (undefined8 *)0x0) {
LAB_004196c9:
      pbVar2 = (byte *)*param_9;
      if (pbVar2 != (byte *)0x0) {
        param_9 = param_9 + 1;
        if (*pbVar2 != 0x3d) goto code_r0x004196e5;
        lVar5 = 0;
        goto LAB_00419709;
      }
    }
  }
  return;
code_r0x004196e5:
  if (*pbVar2 != 0) {
    lVar8 = 1;
    do {
      lVar5 = lVar8;
      if (pbVar2[lVar5] == 0) goto LAB_004196c9;
      lVar8 = lVar5 + 1;
    } while (pbVar2[lVar5] != 0x3d);
LAB_00419709:
    pbVar1 = pbVar2 + lVar5 + 1;
    uVar6 = 0x47;
    pcVar9 = "GLIBC_TUNABLES";
    pbVar11 = pbVar2;
    do {
      bVar3 = *pbVar11;
      if ((bVar3 != (byte)uVar6) || (bVar3 == 0)) goto LAB_0041973f;
      pbVar4 = (byte *)(pcVar9 + 1);
      uVar6 = (ulong)*pbVar4;
      pcVar9 = pcVar9 + 1;
      pbVar11 = pbVar11 + 1;
    } while (*pbVar4 != 0);
    if (*pbVar11 != 0x3d) {
LAB_0041973f:
      pbVar11 = &DAT_004a7aa9;
      iVar10 = 0;
      do {
        if ((pbVar11[-1] == 0) && (bVar3 = *pbVar11, pbVar4 = pbVar2, pbVar7 = pbVar11, bVar3 != 0))
        {
          do {
            if ((*pbVar4 != bVar3) || (*pbVar4 == 0)) goto LAB_00419750;
            bVar3 = pbVar7[1];
            pbVar7 = pbVar7 + 1;
            pbVar4 = pbVar4 + 1;
          } while (bVar3 != 0);
          if (*pbVar4 == 0x3d) goto code_r0x004197a2;
        }
LAB_00419750:
        iVar10 = iVar10 + 1;
        pbVar11 = pbVar11 + 0x88;
        if (iVar10 == 0x29) goto LAB_004196c0;
      } while( true );
    }
    FUN_00419290(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,pbVar1,pcVar9,uVar6
                 ,(ulong)bVar3);
    param_1 = extraout_XMM0_Qa_00;
    goto LAB_004196c0;
  }
  goto LAB_004196c9;
code_r0x004197a2:
  lVar8 = 0;
  bVar3 = *pbVar1;
  while (bVar3 != 0) {
    lVar8 = lVar8 + 1;
    bVar3 = pbVar1[lVar8];
  }
  local_48 = (undefined1  [16])0x0;
  if ((&DAT_004a7a70)[(long)iVar10 * 0x22] == 3) {
    local_48._8_8_ = lVar8;
    local_48._0_8_ = pbVar1;
  }
  else {
    local_50 = (byte *)0x0;
    uVar6 = FUN_00417040((char *)pbVar1,&local_50);
    param_1 = extraout_XMM0_Qa;
    if (local_50 != pbVar1 + lVar8) goto LAB_004196c0;
    local_48._0_8_ = uVar6;
  }
  param_1 = FUN_00419180((long)(pbVar11 + -0x69),(ulong *)local_48,(ulong *)0x0,(ulong *)0x0);
  if (param_9 == (undefined8 *)0x0) {
    return;
  }
  goto LAB_004196c9;
}


void FUN_0041a600(ulong *param_1)

{
  ulong *puVar1;
  ulong uVar2;
  long lVar3;
  ulong *puVar4;
  ulong local_1a8 [3];
  Elf64_Phdr *local_190;
  undefined8 local_180;
  undefined8 local_178;
  undefined8 local_130;
  undefined8 local_128;
  undefined4 local_120;
  undefined8 local_118;
  undefined4 local_f0;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_a0;
  undefined8 local_10;
  
  lVar3 = 0x34;
  puVar4 = local_1a8;
  while( true ) {
    if (lVar3 == 0) break;
    lVar3 = lVar3 + -1;
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  local_178 = 0x1000;
  uVar2 = *param_1;
  local_118 = 0x37f;
  puVar4 = param_1;
  if (uVar2 == 0) {
    local_118._0_2_ = 0x37f;
    local_178 = 0x1000;
    local_10 = 0;
  }
  else {
    do {
      while( true ) {
        if (uVar2 < 0x34) break;
        uVar2 = puVar4[2];
        puVar4 = puVar4 + 2;
        if (uVar2 == 0) goto LAB_0041a694;
      }
      puVar1 = puVar4 + 1;
      puVar4 = puVar4 + 2;
      local_1a8[uVar2] = *puVar1;
      uVar2 = *puVar4;
    } while (uVar2 != 0);
  }
LAB_0041a694:
  DAT_004aab98 = local_178;
  _DAT_004aab8c = (undefined2)local_118;
  DAT_004ab158 = local_f0;
  DAT_004b09f0 = local_10;
  DAT_004b0c48 = local_130;
  DAT_004a9008 = local_e0;
  DAT_004b09b0 = local_128;
  DAT_004b0930 = local_a0;
  DAT_004b09a8 = local_d8;
  DAT_004b09c0 = local_190;
  _DAT_004b09a0 = local_c0;
  DAT_004b09b8 = local_180;
  _DAT_004b0998 = local_b8;
  DAT_004b0920 = local_120;
  if (local_190 == (Elf64_Phdr *)0x0) {
    DAT_004b09c0 = Elf64_Phdr_ARRAY_00400040;
    DAT_004b09b8 = 10;
  }
  DAT_004b09c8 = param_1;
  return;
}

                             LAB_00401779                                    XREF[1]:     entry:004019d8(*)  
        00401779 f3 0f 1e fa     ENDBR64
        0040177d 41 56           PUSH       R14
        0040177f 31 c9           XOR        ECX,ECX
        00401781 31 f6           XOR        ESI,ESI
        00401783 31 ff           XOR        EDI,EDI
        00401785 41 55           PUSH       R13
        00401787 31 c0           XOR        EAX,EAX
        00401789 ba 01 00        MOV        EDX,0x1
                 00 00
        0040178e 41 54           PUSH       R12
        00401790 55              PUSH       RBP
        00401791 53              PUSH       RBX
        00401792 48 83 ec 50     SUB        RSP,0x50
        00401796 e8 b5 07        CALL       FUN_00411f50                                     undefined8 FUN_00411f50(int para
                 01 00
        0040179b 48 85 c0        TEST       RAX,RAX
        0040179e 79 0a           JNS        LAB_004017aa
        004017a0 c7 05 c6        MOV        dword ptr [DAT_004abb70],0x1                     = ??
                 a3 0a 00 
                 01 00 00 00
                             LAB_004017aa                                    XREF[1]:     0040179e(j)  
        004017aa 48 8d 74        LEA        RSI,[RSP + 0x8]
                 24 08
        004017af bf 01 00        MOV        EDI,0x1
                 00 00
        004017b4 e8 c7 fc        CALL       FUN_00411480                                     undefined8 FUN_00411480(void)
                 00 00
        004017b9 31 c0           XOR        EAX,EAX
        004017bb 89 44 24 04     MOV        dword ptr [RSP + 0x4],EAX
        004017bf b8 64 00        MOV        EAX,0x64
                 00 00
                             LAB_004017c4                                    XREF[1]:     004017d0(j)  
        004017c4 8b 54 24 04     MOV        EDX,dword ptr [RSP + 0x4]
        004017c8 ff c2           INC        EDX
        004017ca 89 54 24 04     MOV        dword ptr [RSP + 0x4],EDX
        004017ce ff c8           DEC        EAX
        004017d0 75 f2           JNZ        LAB_004017c4
        004017d2 48 8d 5c        LEA        RBX,[RSP + 0x18]
                 24 18
        004017d7 bf 01 00        MOV        EDI,0x1
                 00 00
        004017dc 48 89 de        MOV        RSI,RBX
        004017df e8 9c fc        CALL       FUN_00411480                                     undefined8 FUN_00411480(void)
                 00 00
        004017e4 48 8b 44        MOV        RAX,qword ptr [RSP + 0x18]
                 24 18
        004017e9 48 2b 44        SUB        RAX,qword ptr [RSP + 0x8]
                 24 08
        004017ee 48 69 c0        IMUL       RAX,RAX,0x3b9aca00
                 00 ca 9a 3b
        004017f5 48 03 44        ADD        RAX,qword ptr [RSP + 0x20]
                 24 20
        004017fa 48 2b 44        SUB        RAX,qword ptr [RSP + 0x10]
                 24 10
        004017ff 48 3d 40        CMP        RAX,0xf4240
                 42 0f 00
        00401805 7e 0a           JLE        LAB_00401811
        00401807 c7 05 5f        MOV        dword ptr [DAT_004abb70],0x1                     = ??
                 a3 0a 00 
                 01 00 00 00
                             s_ABCDEFG_004815fd                              XREF[1]:     00401997(*)  
        004815fd 41 42 43        ds         "ABCDEFG"
                 44 45 46 
                 47 00
        00481605 00              ??         00h
        00481606 00              ??         00h
        00481607 00              ??         00h



void FUN_00476d80(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,ulong param_10,undefined8 param_11,undefined8 param_12,ulong *param_13,
                 ulong *param_14)

{
  char in_AL;
  long in_FS_OFFSET;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined1 *local_d0;
  undefined1 *local_c8;
  long local_c0;
  undefined1 local_b8 [16];
  undefined8 local_a8;
  undefined8 local_a0;
  ulong *local_98;
  ulong *local_90;
  undefined8 local_88;
  undefined8 local_78;
  undefined8 local_68;
  undefined8 local_58;
  undefined8 local_48;
  undefined8 local_38;
  undefined8 local_28;
  undefined8 local_18;
  
  if (in_AL != '\0') {
    local_88 = param_1;
    local_78 = param_2;
    local_68 = param_3;
    local_58 = param_4;
    local_48 = param_5;
    local_38 = param_6;
    local_28 = param_7;
    local_18 = param_8;
  }
  local_c0 = *(long *)(in_FS_OFFSET + 0x28);
  local_d0 = &stack0x00000008;
  local_c8 = local_b8;
  local_d8 = 0x10;
  local_d4 = 0x30;
  local_a8 = param_11;
  local_a0 = param_12;
  local_98 = param_13;
  local_90 = param_14;
  FUN_00421590((uint *)PTR_DAT_004ab730,param_10,(ulong ****)&local_d8,(uint)(0 < param_9) * 2,
               param_13,param_14);
  if (local_c0 == *(long *)(in_FS_OFFSET + 0x28)) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00412740();
}


undefined8
UndefinedFunction_00401779
          (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined1 auVar1 [16];
  int iVar2;
  long lVar3;
  ulong *puVar4;
  ulong *puVar5;
  ulong *puVar6;
  ulong *puVar7;
  byte bVar8;
  uint uVar9;
  long lVar10;
  ulong uVar11;
  undefined8 extraout_RDX;
  undefined8 extraout_RDX_00;
  undefined8 extraout_RDX_01;
  undefined8 extraout_RDX_02;
  long lVar13;
  undefined8 uVar14;
  undefined8 extraout_RDX_03;
  long *plVar15;
  undefined **ppuVar16;
  ulong uVar17;
  byte bVar18;
  ulong in_R8;
  uint uVar19;
  ulong *in_R9;
  undefined8 extraout_XMM0_Qa;
  undefined8 uVar20;
  long lStack_70;
  long lStack_68;
  long alStack_60 [7];
  ulong uVar12;
  
  bVar8 = 0;
  puVar7 = (ulong *)0x0;
  lVar3 = FUN_00411f50(0);
  if (lVar3 < 0) {
    DAT_004abb70 = 1;
  }
  FUN_00411480();
  iVar2 = 100;
  do {
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  plVar15 = alStack_60;
  FUN_00411480();
  if (1000000 < ((alStack_60[0] - lStack_70) * 1000000000 + alStack_60[1]) - lStack_68) {
    DAT_004abb70 = 1;
  }
  if (DAT_004abb70 == 0) {
    puVar4 = FUN_00409b00((long *)0x32,plVar15,extraout_RDX,puVar7,in_R8,in_R9);
    puVar5 = FUN_00409b00((long *)0x32,plVar15,extraout_RDX_00,puVar7,in_R8,in_R9);
    puVar6 = FUN_00409b00((long *)0x32,plVar15,extraout_RDX_01,puVar7,in_R8,in_R9);
    puVar7 = FUN_00409b00((long *)0x31,plVar15,extraout_RDX_02,puVar7,in_R8,in_R9);
    if ((((puVar4 != (ulong *)0x0) && (puVar5 != (ulong *)0x0)) && (puVar6 != (ulong *)0x0)) &&
       (puVar7 != (ulong *)0x0)) {
      lVar13 = 0;
      ppuVar16 = &PTR_DAT_0047f000;
      plVar15 = alStack_60;
      for (lVar3 = 0xe; iVar2 = 0, lVar3 != 0; lVar3 = lVar3 + -1) {
        *(undefined4 *)plVar15 = *(undefined4 *)ppuVar16;
        ppuVar16 = (undefined **)((long)ppuVar16 + ((ulong)bVar8 * -2 + 1) * 4);
        plVar15 = (long *)((long)plVar15 + (ulong)bVar8 * -8 + 4);
      }
      do {
        lVar3 = 0;
        do {
          if ((int)lVar13 < (int)(&DAT_0047f070)[lVar3]) {
            lVar10 = (long)iVar2;
            iVar2 = iVar2 + 1;
            *(undefined1 *)((long)puVar7 + lVar10) = *(undefined1 *)(alStack_60[lVar3] + lVar13);
          }
          lVar3 = lVar3 + 1;
        } while (lVar3 != 7);
        lVar13 = lVar13 + 1;
      } while (lVar13 != 7);
      lVar3 = 0;
      alStack_60[0] = 0x123456789abcdef;
      do {
        bVar8 = (&DAT_004aa100)[lVar3] ^ *(byte *)((long)alStack_60 + (ulong)((uint)lVar3 & 7));
        *(byte *)((long)puVar5 + lVar3) = (char)lVar3 * '\x11' ^ (bVar8 << 3 | bVar8 >> 5);
        lVar3 = lVar3 + 1;
      } while (lVar3 != 0x31);
      uVar11 = 0;
      do {
        bVar8 = (byte)(uVar11 >> 4) ^ (byte)uVar11 ^
                (&DAT_004aa0c0)[uVar11] - (char)(0xdeadbeefcafebabe >> ((byte)uVar11 & 0x3f));
        *(byte *)((long)puVar6 + uVar11) = bVar8 >> 2 | bVar8 << 6;
        uVar11 = uVar11 + 1;
      } while (uVar11 != 0x31);
      alStack_60[0] = 0x409071ae6ee9506b;
      uVar11 = 0;
      do {
        uVar9 = (uint)uVar11;
        uVar17 = uVar11 + 1;
        uVar19 = (uint)CONCAT71((int7)((ulong)in_R9 >> 8),
                                *(undefined1 *)((long)alStack_60 + (ulong)(uVar9 & 7)));
        iVar2 = ((uint)CONCAT71((int7)((ulong)plVar15 >> 8),*(undefined1 *)((long)puVar7 + uVar11))
                 ^ uVar9 ^ (uint)(0x409071ae6ee9506b >> (sbyte)((uVar9 & 7) << 3))) -
                uVar19 * (int)uVar17;
        auVar1._8_8_ = 0;
        auVar1._0_8_ = uVar11;
        uVar14 = SUB168(auVar1 % ZEXT816(7),0);
        uVar9 = SUB164(auVar1 % ZEXT816(7),0) + 1;
        uVar12 = (ulong)uVar9;
        bVar8 = (byte)uVar9 & 7;
        bVar18 = (byte)iVar2;
        uVar9 = CONCAT31((int3)((uint)iVar2 >> 8),bVar18 >> bVar8 | bVar18 << 8 - bVar8);
        plVar15 = (long *)(ulong)uVar9;
        uVar19 = uVar19 ^ uVar9;
        in_R9 = (ulong *)(ulong)uVar19;
        *(char *)((long)puVar4 + uVar11) = (char)uVar19;
        uVar11 = uVar17;
        uVar20 = extraout_XMM0_Qa;
      } while (uVar17 != 0x31);
      do {
        uVar20 = FUN_00476d80(uVar20,param_2,param_3,param_4,param_5,param_6,param_7,param_8,2,
                              0x4815fd,uVar14,uVar12,puVar7,in_R9);
        uVar14 = extraout_RDX_03;
      } while( true );
    }
  }
  else {
    FUN_00476b50("Debug detected! Exiting...");
  }
  return 1;
}

/* WARNING: Removing unreachable block (ram,0x00411ff0) */

undefined8 FUN_00411f50(int param_1)

{
  undefined8 uVar1;
  long in_FS_OFFSET;
  undefined8 local_60;
  
  syscall();
  uVar1 = 0x65;
  if (param_1 - 1U < 3) {
    *(undefined4 *)(in_FS_OFFSET + -0x40) = 0;
    uVar1 = local_60;
  }
  if (*(long *)(in_FS_OFFSET + 0x28) != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    FUN_00412740();
  }
  return uVar1;
}


ulong * FUN_00409b00(long *param_1,undefined8 param_2,undefined8 param_3,ulong *param_4,
                    ulong param_5,ulong *param_6)

{
  ushort uVar1;
  ulong *puVar2;
  ulong *puVar3;
  ulong *puVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 extraout_RDX;
  long extraout_RDX_00;
  undefined8 extraout_RDX_01;
  undefined8 extraout_RDX_02;
  undefined8 extraout_RDX_03;
  undefined8 extraout_RDX_04;
  undefined8 extraout_RDX_05;
  long *plVar7;
  ulong uVar8;
  long in_FS_OFFSET;
  bool bVar9;
  
  plVar7 = param_1;
  if (DAT_004b0880 == '\0') {
    FUN_00406790();
  }
  if ((long)param_1 < 0) {
    *(undefined4 *)(in_FS_OFFSET + -0x40) = 0xc;
    return (ulong *)0x0;
  }
  uVar8 = 0;
  if (0x1f < (long)param_1 + 0x17U) {
    uVar8 = ((long)param_1 + 0x17U & 0xfffffffffffffff0) - 0x11 >> 4;
  }
  lVar5 = *(long *)(in_FS_OFFSET + -0x38);
  if (lVar5 == 0) {
    if (((*(char *)(in_FS_OFFSET + -0x30) == '\0') &&
        (FUN_00409290(plVar7,param_2,0,param_4,param_5,param_6), lVar5 = extraout_RDX_00,
        uVar8 < DAT_004aa208)) && (lVar5 = *(long *)(in_FS_OFFSET + -0x38), lVar5 != 0))
    goto LAB_00409c48;
  }
  else if (uVar8 < DAT_004aa208) {
LAB_00409c48:
    uVar1 = *(ushort *)(lVar5 + uVar8 * 2);
    param_4 = (ulong *)(ulong)uVar1;
    if (uVar1 != 0) {
      puVar3 = *(ulong **)(lVar5 + (uVar8 + 0x10) * 8);
      if (((ulong)puVar3 & 0xf) == 0) {
        *(ulong *)(lVar5 + (uVar8 + 0x10) * 8) = (ulong)puVar3 >> 0xc ^ *puVar3;
        *(ushort *)(lVar5 + uVar8 * 2) = uVar1 - 1;
        puVar3[1] = 0;
        return puVar3;
      }
                    /* WARNING: Subroutine does not return */
      FUN_00405480("malloc(): unaligned tcache chunk detected",param_2,lVar5,param_4,param_5,param_6
                  );
    }
  }
  if (DAT_004aaad8 != '\0') {
    puVar3 = FUN_004079e0((ulong *)&DAT_004aa240,(ulong)param_1,lVar5,param_4,param_5,param_6);
    if (puVar3 == (ulong *)0x0) {
      return (ulong *)0x0;
    }
    if ((puVar3[-1] & 2) != 0) {
      return puVar3;
    }
    if ((puVar3[-1] & 4) == 0) {
      return puVar3;
    }
    uVar8 = DAT_004aa1d0 * -4;
    if (DAT_004aa1d0 == 0) {
      uVar8 = 0xfffffffffc000000;
    }
    if (*(undefined4 **)(uVar8 & (ulong)(puVar3 + -2)) == &DAT_004aa240) {
      return puVar3;
    }
                    /* WARNING: Subroutine does not return */
    FUN_004046a0("!victim || chunk_is_mmapped (mem2chunk (victim)) || &main_arena == arena_for_chunk  (mem2chunk (victim))"
                 ,"malloc.c",0xd01,"__libc_malloc",param_5,param_6);
  }
  puVar3 = *(ulong **)(in_FS_OFFSET + -0x28);
  if (puVar3 == (ulong *)0x0) {
    puVar3 = (ulong *)FUN_00405740(plVar7);
    uVar6 = extraout_RDX_01;
    if (puVar3 != (ulong *)0x0) goto LAB_00409b94;
    puVar3 = (ulong *)FUN_00407300((long)param_1,(int *)0x0,extraout_RDX_01,param_4,param_5,param_6)
    ;
    puVar2 = FUN_004079e0(puVar3,(ulong)param_1,extraout_RDX_02,param_4,param_5,param_6);
    if (puVar2 != (ulong *)0x0) goto LAB_00409d92;
    uVar6 = extraout_RDX_03;
    if (puVar3 != (ulong *)0x0) goto code_r0x00409d79;
  }
  else {
    uVar6 = 1;
    LOCK();
    bVar9 = (int)*puVar3 == 0;
    if (bVar9) {
      *(int *)puVar3 = 1;
    }
    UNLOCK();
    if (!bVar9) {
      FUN_00405190((int *)puVar3);
      uVar6 = extraout_RDX_05;
    }
LAB_00409b94:
    puVar2 = FUN_004079e0(puVar3,(ulong)param_1,uVar6,param_4,param_5,param_6);
    uVar6 = extraout_RDX;
    if (puVar2 != (ulong *)0x0) {
      LOCK();
      uVar8 = *puVar3;
      *(undefined4 *)puVar3 = 0;
      UNLOCK();
      if (1 < (int)uVar8) {
        FUN_00405250();
      }
      goto LAB_00409bb7;
    }
code_r0x00409d79:
    puVar3 = (ulong *)FUN_004077d0((int *)puVar3,(long)param_1,uVar6,param_4,param_5,param_6);
    puVar2 = FUN_004079e0(puVar3,(ulong)param_1,extraout_RDX_04,param_4,param_5,param_6);
LAB_00409d92:
    if (puVar3 != (ulong *)0x0) {
      LOCK();
      uVar8 = *puVar3;
      *(int *)puVar3 = 0;
      UNLOCK();
      if (1 < (int)uVar8) {
        FUN_00405250();
      }
    }
  }
  if (puVar2 == (ulong *)0x0) {
    return (ulong *)0x0;
  }
LAB_00409bb7:
  if ((puVar2[-1] & 2) == 0) {
    puVar4 = (ulong *)&DAT_004aa240;
    if ((puVar2[-1] & 4) != 0) {
      uVar8 = DAT_004aa1d0 * -4;
      if (DAT_004aa1d0 == 0) {
        uVar8 = 0xfffffffffc000000;
      }
      puVar4 = *(ulong **)(uVar8 & (ulong)(puVar2 + -2));
    }
    if (puVar4 != puVar3) {
                    /* WARNING: Subroutine does not return */
      FUN_004046a0("!victim || chunk_is_mmapped (mem2chunk (victim)) || ar_ptr == arena_for_chunk (m em2chunk (victim))"
                   ,"malloc.c",0xd17,"__libc_malloc",param_5,param_6);
    }
  }
  return puVar2;
}


