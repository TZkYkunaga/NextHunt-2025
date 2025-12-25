
void processEntry entry(undefined8 param_1,undefined8 param_2)

{
  undefined1 auStack_8 [8];
  
  __libc_start_main(FUN_004013df,param_2,&stack0x00000008,0,0,param_1,auStack_8);
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}


void FUN_00401080(char *param_1,int param_2,FILE *param_3)

{
  fgets(param_1,param_2,param_3);
  return;
}


uint FUN_00401176(void)

{
  ulong local_20;
  ulong local_18;
  uint local_c;
  
  local_c = 0;
  for (local_18 = 0; local_18 < 0x10; local_18 = local_18 + 1) {
    local_c = local_c ^ (uint)(byte)(&DAT_00402080)[local_18] << ((byte)local_18 & 7);
  }
  for (local_20 = 0; local_20 < 0x18; local_20 = local_20 + 1) {
    local_c = local_c + (uint)(byte)(&DAT_00402090)[local_20] * ((int)local_20 + 3);
  }
  return local_c ^ 0xdeadbeef;
}


byte FUN_00401201(byte param_1,char param_2)

{
  byte bVar1;
  
  bVar1 = param_1 ^ param_1 << 3;
  return bVar1 ^ bVar1 >> 5 ^ param_2 * '=';
}

byte FUN_00401239(int param_1)

{
  byte bVar1;
  undefined *local_48 [5];
  int local_1c;
  undefined *local_18;
  int local_10;
  byte local_9;
  
  local_9 = 0;
  local_48[0] = &DAT_00402020;
  local_48[1] = &DAT_00402027;
  local_48[2] = &DAT_0040202e;
  local_48[3] = &DAT_00402035;
  local_48[4] = &DAT_0040203c;
  for (local_10 = 0; local_10 < 5; local_10 = local_10 + 1) {
    local_18 = local_48[local_10];
    local_1c = (local_10 * local_10 + (local_10 + 1) * param_1 + 3) % 7;
    local_9 = (local_9 ^ local_18[local_1c]) >> 7 | (local_9 ^ local_18[local_1c]) * '\x02';
  }
  bVar1 = FUN_00401201(local_9,(char)param_1);
  return bVar1;
}



undefined8 FUN_0040132a(char *param_1)

{
  byte bVar1;
  size_t sVar2;
  undefined8 uVar3;
  ulong local_10;
  
  sVar2 = strlen(param_1);
  if (sVar2 == 0x20) {
    FUN_00401176();
    for (local_10 = 0; local_10 < 0x20; local_10 = local_10 + 1) {
      bVar1 = FUN_00401239((uint)local_10);
      if ((byte)(param_1[local_10] ^ bVar1) != (&DAT_00402060)[local_10]) {
        if (((uint)local_10 & 3) == 1) {
          return 0;
        }
        return 0;
      }
    }
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}


undefined8 FUN_004013df(void)

{
  long lVar1;
  undefined8 uVar2;
  char local_98 [136];
  char *local_10;
  
  puts("The trail twists again.");
  puts("What once was simple is now layered and shifting.");
  puts(&DAT_004020f8);
  puts("");
  puts("Speak what the forest now demands:");
  lVar1 = FUN_00401080(local_98,0x80,stdin);
  if (lVar1 == 0) {
    puts("The wind swallows your answer.");
    uVar2 = 1;
  }
  else {
    for (local_10 = local_98; *local_10 != '\0'; local_10 = local_10 + 1) {
      if ((*local_10 == '\n') || (*local_10 == '\r')) {
        *local_10 = '\0';
        break;
      }
    }
    uVar2 = FUN_0040132a(local_98);
    if ((int)uVar2 == 0) {
      puts("The forest remains closed to you.");
    }
    else {
      puts("You adapt. The hunt continues.");
    }
    uVar2 = 0;
  }
  return uVar2;
}

                             DAT_00402060                                    XREF[2]:     FUN_0040132a:00401392(*), 
                                                                                          FUN_0040132a:004013a0(*)  
        00402060 f8              ??         F8h
        00402061 98              ??         98h
        00402062 76              ??         76h    v
        00402063 fb              ??         FBh
        00402064 c9              ??         C9h
        00402065 0a              ??         0Ah
        00402066 03              ??         03h
        00402067 0d              ??         0Dh
        00402068 44              ??         44h    D
        00402069 3d              ??         3Dh    =
        0040206a 6b              ??         6Bh    k
        0040206b a6              ??         A6h
        0040206c c3              ??         C3h
        0040206d 25              ??         25h    %
        0040206e a8              ??         A8h
        0040206f 60              ??         60h    `
        00402070 fb              ??         FBh
        00402071 57              ??         57h    W
        00402072 6c              ??         6Ch    l
        00402073 f3              ??         F3h
        00402074 a1              ??         A1h
        00402075 f0              ??         F0h
        00402076 cf              ??         CFh
        00402077 61              ??         61h    a
        00402078 e6              ??         E6h
        00402079 e4              ??         E4h
        0040207a 45              ??         45h    E
        0040207b 16              ??         16h
        0040207c 0e              ??         0Eh
        0040207d 18              ??         18h
        0040207e 3e              ??         3Eh    >
        0040207f 27              ??         27h    '
                             DAT_00402020                                    XREF[2]:     FUN_00401239:0040124c(*), 
                                                                                          FUN_00401239:00401253(*)  
        00402020 a8              ??         A8h
        00402021 c5              ??         C5h
        00402022 83              ??         83h
        00402023 a0              ??         A0h
        00402024 42              ??         42h    B
        00402025 2c              ??         2Ch    ,
        00402026 01              ??         01h
                             DAT_00402027                                    XREF[2]:     FUN_00401239:00401257(*), 
                                                                                          FUN_00401239:0040125e(*)  
        00402027 cb              ??         CBh
        00402028 32              ??         32h    2
        00402029 20              ??         20h     
        0040202a f3              ??         F3h
        0040202b cf              ??         CFh
        0040202c 65              ??         65h    e
        0040202d bc              ??         BCh
                             DAT_0040202e                                    XREF[2]:     FUN_00401239:00401262(*), 
                                                                                          FUN_00401239:00401269(*)  
        0040202e 13              ??         13h
        0040202f 79              ??         79h    y
        00402030 b2              ??         B2h
        00402031 29              ??         29h    )
        00402032 74              ??         74h    t
        00402033 61              ??         61h    a
        00402034 e7              ??         E7h
                             DAT_00402035                                    XREF[2]:     FUN_00401239:0040126d(*), 
                                                                                          FUN_00401239:00401274(*)  
        00402035 a7              ??         A7h
        00402036 68              ??         68h    h
        00402037 76              ??         76h    v
        00402038 0a              ??         0Ah
        00402039 4e              ??         4Eh    N
        0040203a 39              ??         39h    9
        0040203b 43              ??         43h    C
                             DAT_0040203c                                    XREF[2]:     FUN_00401239:00401278(*), 
                                                                                          FUN_00401239:0040127f(*)  
        0040203c f1              ??         F1h
        0040203d cd              ??         CDh
        0040203e 12              ??         12h
        0040203f b2              ??         B2h
        00402040 7d              ??         7Dh    }
        00402041 0b              ??         0Bh
        00402042 2d              ??         2Dh    -
        00402043 00              ??         00h
        00402044 00              ??         00h
        00402045 00              ??         00h
        00402046 00              ??         00h
        00402047 00              ??         00h
        00402048 00              ??         00h
        00402049 00              ??         00h
        0040204a 00              ??         00h
        0040204b 00              ??         00h
        0040204c 00              ??         00h
        0040204d 00              ??         00h
        0040204e 00              ??         00h
        0040204f 00              ??         00h
        00402050 00              ??         00h
        00402051 00              ??         00h
        00402052 00              ??         00h
        00402053 00              ??         00h
        00402054 00              ??         00h
        00402055 00              ??         00h
        00402056 00              ??         00h
        00402057 00              ??         00h
        00402058 00              ??         00h
        00402059 00              ??         00h
        0040205a 00              ??         00h
        0040205b 00              ??         00h
        0040205c 00              ??         00h
        0040205d 00              ??         00h
        0040205e 00              ??         00h
        0040205f 00              ??         00h
