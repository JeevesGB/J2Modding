// FUN_004c337d at 004c337d

void FUN_004c337d(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  uint *puVar6;
  int iVar7;
  uint local_18;
  uint local_c;
  
  uVar4 = FUN_004c32e9();
  if (DAT_007a09f4 == 0) {
    piVar5 = (int *)FUN_00516b31(-1);
    DAT_007a9350._0_4_ = *piVar5;
    DAT_007a9350._4_4_ = (int)DAT_007a9350 >> 0x1f;
    DAT_007a9348._4_4_ = 1;
    DAT_007a9348._0_4_ = uVar4;
    DAT_007a9358._0_4_ = FUN_004c32e9();
    DAT_007a9360._4_4_ = DAT_007988ec >> 0x1f;
    DAT_007a9358._4_4_ = 1;
    DAT_007a9360._0_4_ = DAT_007988ec;
    local_18 = FUN_004c32e9();
    local_c = 0;
    puVar6 = &DAT_007a9368;
    DAT_007a0a30 = 3;
    uVar4 = DAT_007988f0;
  }
  else {
    DAT_007a9350._0_4_ = DAT_0077d84c + 100;
    DAT_007a9348._4_4_ = 1;
    DAT_007a9350._4_4_ = 0;
    DAT_007a9348._0_4_ = uVar4;
    DAT_007a9358._0_4_ = FUN_004c32e9();
    DAT_007a9360._4_4_ = DAT_0077d878 >> 0x1f;
    DAT_007a9358._4_4_ = 1;
    DAT_007a9360._0_4_ = DAT_0077d878;
    DAT_007a9368 = FUN_004c32e9();
    DAT_007a936c = 1;
    DAT_007a9370 = DAT_007988f0;
    DAT_007a9374 = 0;
    FUN_004c2296((int)DAT_0077d898);
    DAT_007a9378 = FUN_004c32e9();
    DAT_007a937c = 3;
    DAT_007a9384 = 0;
    DAT_007a9380 = extraout_EDX;
    FUN_004c2223((int)DAT_0077d898);
    DAT_007a9388 = FUN_004c32e9();
    DAT_007a938c = 3;
    DAT_007a9394 = 0;
    DAT_007a9390 = extraout_EDX_00;
    local_18 = FUN_004c32e9();
    local_c = (int)DAT_0077d89a >> 0x1f;
    puVar6 = &DAT_007a9398;
    DAT_007a0a30 = 6;
    uVar4 = (int)DAT_0077d89a;
  }
  *puVar6 = local_18;
  puVar6[1] = 1;
  puVar6[2] = uVar4;
  puVar6[3] = local_c;
  uVar4 = FUN_004c32e9();
  iVar3 = DAT_007a0a30;
  bVar1 = 0 < DAT_0079880c;
  iVar7 = DAT_007a0a30 * 0x10;
  iVar2 = DAT_007a0a30 * 2;
  DAT_007a0a30 = DAT_007a0a30 + 1;
  *(uint *)(&DAT_007a9348 + iVar2) = uVar4;
  *(undefined4 *)((int)&DAT_007a9348 + iVar7 + 4) = 1;
  *(uint *)(&DAT_007a9350 + iVar3 * 2) = (uint)bVar1;
  *(undefined4 *)((int)&DAT_007a9350 + iVar7 + 4) = 0;
  return;
}

