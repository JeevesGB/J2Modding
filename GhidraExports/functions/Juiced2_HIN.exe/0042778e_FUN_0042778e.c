// FUN_0042778e at 0042778e

undefined4 FUN_0042778e(void)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  float local_44 [8];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  iVar6 = 0;
  iVar5 = 0;
  if (0 < *(int *)(DAT_007992a4 + 4)) {
    do {
      puVar1 = (undefined4 *)FUN_0040e148(*(int *)(iVar6 + 0x34 + DAT_007992a4));
      local_14 = *puVar1;
      local_10 = puVar1[1];
      local_c = puVar1[2];
      piVar2 = FUN_00600c10();
      if (*(int *)(*piVar2 + 0x34c98) == 0) {
        return 1;
      }
      piVar2 = *(int **)(DAT_007a08e8 + 0x3c8);
      local_24 = local_14;
      local_20 = local_10;
      local_1c = local_c;
      local_18 = 0x3f800000;
      piVar3 = FUN_00600c10();
      pfVar4 = FUN_005b1140((void *)(*(int *)(*piVar3 + 0x34c98) * 0x1a4 + 0x304 + *piVar3),local_44
                            ,piVar2);
      if (DAT_007967f8 < pfVar4[3]) {
        return 1;
      }
      iVar5 = iVar5 + 1;
      iVar6 = iVar6 + 0x80;
    } while (iVar5 < *(int *)(DAT_007992a4 + 4));
  }
  return 0;
}

