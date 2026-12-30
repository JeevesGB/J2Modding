// FUN_00518771 at 00518771

void FUN_00518771(int param_1)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar4;
  int *piVar5;
  float local_2c;
  float local_28;
  float local_24;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  int local_c [2];
  
  pfVar1 = (float *)(*(int *)(param_1 + 0x878) * 0x1b0 + param_1);
  piVar5 = (int *)(param_1 + 0x89c);
  param_1 = 3;
  do {
    if (*piVar5 != 0) {
      if (*(int *)(DAT_007a08e8 + 0x4c) != 0) {
        iVar3 = *(int *)(*piVar5 + 0x1a8);
        if (iVar3 != 0) {
          FUN_0056f0c0();
        }
        local_c[0] = iVar3;
        FUN_00666aa0((void *)0x1,
                     *(int *)(*(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x4c) + 8) + 8) + 0x30),
                     local_c);
        if (iVar3 != 0) {
          FUN_0056f0d0();
        }
      }
      FUN_0051802f();
      FUN_00518067();
      local_10 = pfVar1[7];
      iVar3 = *piVar5;
      local_1c = local_10 * 0.01;
      local_18 = pfVar1[8] * 0.01;
      local_14 = pfVar1[9] * 0.01;
      pfVar2 = (float *)FUN_0040e057(*(int *)(iVar3 + 0x1a8));
      uVar4 = extraout_ECX;
      if (local_10 == *pfVar2) {
        iVar3 = FUN_0040e057(*(int *)(iVar3 + 0x1a8));
        uVar4 = extraout_ECX_00;
        if (pfVar1[9] != *(float *)(iVar3 + 8)) goto LAB_0051886a;
      }
      else {
LAB_0051886a:
        local_2c = local_1c;
        local_28 = local_18;
        local_24 = local_14;
        FUN_0065ed80(uVar4,&local_2c);
        FUN_0065ee80(*(int *)(*piVar5 + 0x1a8));
        *(undefined4 *)(*(int *)(*piVar5 + 0x1a8) + 0x1088) = 0x3f800000;
        *(undefined4 *)(*(int *)(*piVar5 + 0x1a8) + 0x108c) = 0x3f800000;
      }
      FUN_00458247();
      FUN_0065f7d0();
      *(undefined4 *)(*(int *)(*piVar5 + 0x1a8) + 0x1090) = 0;
    }
    piVar5 = piVar5 + 1;
    param_1 = param_1 + -1;
    pfVar1 = pfVar1 + 7;
    if (param_1 == 0) {
      return;
    }
  } while( true );
}

