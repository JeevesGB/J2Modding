// FUN_0086d831 at 0086d831

int FUN_0086d831(int param_1,undefined4 param_2,float *param_3,int *param_4)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  float10 extraout_ST0;
  int local_54;
  int local_50;
  int local_34;
  int local_30;
  int local_18;
  int local_14;
  
  local_54 = *(int *)(&DAT_00a68f78 + param_1 * 4);
  iVar1 = *(int *)(&DAT_00a68f58 + param_1 * 4);
  iVar6 = (int)*(short *)(&DAT_00a68fb8 + param_1);
  puVar2 = (&PTR_DAT_00a683bc)[param_1];
  puVar3 = (&PTR_DAT_00a68514)[param_1];
  local_14 = 0;
  iVar8 = 0x20;
  local_34 = 0;
  if (local_54 < 1) {
    *param_4 = 0;
    return 0;
  }
  do {
    uVar7 = 0;
    local_18 = 0;
    local_30 = 0;
    local_50 = iVar1;
    if (0 < iVar1) {
      do {
        iVar4 = FUN_0055efa6();
        if (iVar4 != 0) {
          local_30 = local_30 + 1;
          local_18 = local_18 * 2;
          if (extraout_ST0 < (float10)*param_3) {
            local_18 = local_18 + 1;
          }
          if ((iVar6 < iVar4) || (iVar4 < 0)) {
            iVar4 = iVar6;
          }
        }
        param_3 = param_3 + 1;
        uVar7 = uVar7 * (iVar6 + 1) + iVar4;
        local_50 = local_50 + -1;
      } while (local_50 != 0);
    }
    iVar4 = (*(int *)(puVar2 + ((int)uVar7 >> 3) * 4) >> ((byte)uVar7 & 7) * '\x04' & 0xfU) + 1 +
            local_30;
    local_34 = local_34 + iVar4;
    local_18 = ((*(int *)(puVar3 + ((int)uVar7 >> 1) * 4) >> (sbyte)((uVar7 & 1) << 4) & 0xffffU) <<
               ((byte)local_30 & 0x1f)) + local_18;
    iVar8 = iVar8 - iVar4;
    bVar5 = (byte)iVar8;
    if (iVar8 < 0) {
      iVar8 = iVar8 + 0x20;
      *param_4 = (local_18 >> (-bVar5 & 0x1f)) + local_14;
      local_14 = local_18 << ((byte)iVar8 & 0x1f);
      param_4 = param_4 + 1;
    }
    else {
      local_14 = local_14 + (local_18 << (bVar5 & 0x1f));
    }
    local_54 = local_54 + -1;
  } while (local_54 != 0);
  *param_4 = local_14;
  return local_34;
}

