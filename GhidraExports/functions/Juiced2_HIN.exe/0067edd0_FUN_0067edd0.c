// FUN_0067edd0 at 0067edd0

void FUN_0067edd0(double *param_1,int param_2,float param_3)

{
  int *piVar1;
  uint uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  float10 extraout_ST0;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  FUN_0067f880(param_1);
  piVar1 = *(int **)(param_1 + 4);
  if (piVar1 != (int *)0x0) {
    InterlockedIncrement(piVar1 + 1);
  }
  if ((piVar1 != (int *)0x0) && (uVar2 = InterlockedDecrement(piVar1 + 1), (uVar2 & 0x3fff) == 0)) {
    if (0x4000 < (uVar2 & 0x7ffc000)) {
      (**(code **)(*piVar1 + 0xc))();
    }
    FUN_0056f130();
  }
  if ((piVar1 != (int *)0x0) &&
     (uVar2 = 0, *(int *)((int)param_1 + 0x2c) - *(int *)(param_1 + 5) >> 3 != 0)) {
    do {
      piVar1 = (int *)(*(int *)(param_1 + 5) + uVar2 * 8);
      puVar3 = (undefined8 *)(*(int *)(*(int *)(param_1 + 5) + uVar2 * 8) * 0x30 + param_2);
      local_68 = 0x3f800000;
      uStack_60 = *puVar3;
      uStack_58 = puVar3[1];
      uStack_50 = puVar3[2];
      uStack_48 = puVar3[3];
      uStack_40 = puVar3[4];
      uStack_38 = puVar3[5];
      uStack_7c = 0x3f800000;
      uStack_90 = 0x3f800000;
      uStack_70 = 0;
      uStack_80 = 0;
      uStack_6c = 0;
      uStack_8c = 0;
      uStack_78 = 0;
      uStack_88 = 0;
      uStack_64 = 0;
      uStack_74 = 0;
      uStack_84 = 0;
      if ((*(uint *)(piVar1[1] + 0x18) & DAT_007a0fd8) == 0) {
        FUN_0067fe40((float)extraout_ST0,(undefined8 *)&uStack_90);
        puVar3 = (undefined8 *)FUN_0067eb10(&uStack_60,param_3);
        puVar4 = (undefined8 *)(*piVar1 * 0x30 + param_2);
        *puVar4 = *puVar3;
        puVar4[1] = puVar3[1];
        puVar4[2] = puVar3[2];
        puVar4[3] = puVar3[3];
        puVar4[4] = puVar3[4];
        puVar4[5] = puVar3[5];
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)(*(int *)((int)param_1 + 0x2c) - *(int *)(param_1 + 5) >> 3));
  }
  return;
}

