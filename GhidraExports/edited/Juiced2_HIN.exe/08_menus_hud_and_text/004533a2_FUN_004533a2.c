// FUN_004533a2 at 004533a2

void FUN_004533a2(int param_1,int param_2,int param_3,int *param_4,int param_5)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  float10 fVar4;
  undefined1 local_198 [176];
  int local_e8 [48];
  float local_28;
  float local_24;
  undefined4 local_20;
  float local_1c;
  float local_18;
  float local_14;
  undefined4 local_10;
  float local_c;
  
  FUN_004534f0();
  piVar3 = (int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x3c8) + 0xc) + 0xf4);
  if (*piVar3 != 0) {
    iVar2 = *(int *)(*piVar3 + 0x24);
    fVar4 = FUN_005eee50();
    FUN_005af390(iVar2,(float)fVar4);
    iVar2 = param_3 * 0x28 + param_1;
    FUN_0040e148(*(int *)(*(int *)(iVar2 + 0xc) + 0x2c));
    local_24 = local_14 + DAT_0078b798;
    local_20 = local_10;
    local_28 = local_18;
    local_1c = 1.0;
    FUN_005b1140(local_198,&local_18,*(int **)(DAT_007a08e8 + 0x3c8));
    if (local_c <= 0.0) {
      *(undefined4 *)(iVar2 + 0x14) = 1;
    }
    else {
      fVar1 = *(float *)(param_2 + 0xe4);
      local_1c = *(float *)(param_2 + 0xe8);
      fVar4 = (float10)(**(code **)(*param_4 + 0x24))();
      (**(code **)(*param_4 + 0x10))
                ((float)((float10)(local_18 / fVar1) - fVar4 * (float10)0.5),
                 local_14 / local_1c - (float)param_5 * 0.01);
      *(undefined4 *)(iVar2 + 0x14) = 0;
    }
  }
  FUN_0040c332(local_e8);
  return;
}

