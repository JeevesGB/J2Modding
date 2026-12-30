// FUN_00699ee0 at 00699ee0

void FUN_00699ee0(int *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  
  uVar6 = param_2;
  if (param_2 == 0) {
    FUN_0069a100(param_1);
    return;
  }
  if ((uint)param_1[2] < param_2) {
    piVar3 = FUN_00571db0();
    iVar5 = FUN_0056e300(param_2 * 0x54,0x10,0,0,piVar3);
    uVar2 = (param_1[1] - *param_1) / 0x54;
    if (*param_1 != 0) {
      iVar1 = iVar5;
      uVar7 = uVar2;
      if (param_2 <= uVar2) {
        uVar7 = param_2;
      }
      for (; uVar7 != 0; uVar7 = uVar7 - 1) {
        if (iVar1 != 0) {
          FUN_00699e30();
        }
        iVar1 = iVar1 + 0x54;
      }
      iVar1 = param_1[1] - *param_1 >> 0x1f;
      uVar7 = 0;
      if ((param_1[1] - *param_1) / 0x54 + iVar1 != iVar1) {
        param_2 = 0;
        do {
          iVar1 = *param_1;
          piVar3 = *(int **)(param_2 + 0x10 + iVar1);
          if (piVar3 != (int *)0x0) {
            uVar4 = InterlockedDecrement(piVar3 + 1);
            if ((uVar4 & 0x3fff) == 0) {
              if (0x4000 < (uVar4 & 0x7ffc000)) {
                (**(code **)(*piVar3 + 0xc))();
              }
              FUN_0056f130();
            }
            *(undefined4 *)(param_2 + 0x10 + iVar1) = 0;
          }
          param_2 = param_2 + 0x54;
          uVar7 = uVar7 + 1;
        } while (uVar7 < (uint)((param_1[1] - *param_1) / 0x54));
      }
      FUN_0056e3b0(*param_1);
    }
    *param_1 = iVar5;
    param_1[1] = uVar2 * 0x54 + iVar5;
    param_1[2] = uVar6;
  }
  else {
    if (param_2 < (uint)((param_1[1] - *param_1) / 0x54)) {
      iVar5 = param_2 * 0x54;
      do {
        iVar1 = *param_1;
        piVar3 = *(int **)(iVar1 + 0x10 + iVar5);
        if (piVar3 != (int *)0x0) {
          uVar2 = InterlockedDecrement(piVar3 + 1);
          if ((uVar2 & 0x3fff) == 0) {
            if (0x4000 < (uVar2 & 0x7ffc000)) {
              (**(code **)(*piVar3 + 0xc))();
            }
            FUN_0056f130();
          }
          *(undefined4 *)(iVar1 + 0x10 + iVar5) = 0;
        }
        uVar6 = uVar6 + 1;
        iVar5 = iVar5 + 0x54;
      } while (uVar6 < (uint)((param_1[1] - *param_1) / 0x54));
    }
    if (param_2 < (uint)((param_1[1] - *param_1) / 0x54)) {
      param_1[1] = param_2 * 0x54 + *param_1;
      return;
    }
  }
  return;
}

