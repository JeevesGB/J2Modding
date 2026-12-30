// FUN_0066e4a0 at 0066e4a0

void FUN_0066e4a0(int *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  
  if (param_2 == 0) {
    FUN_0066f680(param_1);
    return;
  }
  if ((uint)param_1[2] < param_2) {
    piVar3 = FUN_00571db0();
    iVar5 = FUN_0056e300(param_2 * 0x28,0x10,0,0,piVar3);
    uVar7 = (param_1[1] - *param_1) / 0x28;
    if (*param_1 != 0) {
      iVar6 = iVar5;
      uVar2 = uVar7;
      if (param_2 <= uVar7) {
        uVar2 = param_2;
      }
      for (; uVar2 != 0; uVar2 = uVar2 - 1) {
        if (iVar6 != 0) {
          FUN_0066db50();
        }
        iVar6 = iVar6 + 0x28;
      }
      iVar6 = param_1[1] - *param_1 >> 0x1f;
      uVar2 = 0;
      if ((param_1[1] - *param_1) / 0x28 + iVar6 != iVar6) {
        iVar6 = 0;
        do {
          iVar1 = *param_1;
          piVar3 = *(int **)(iVar1 + 0x24 + iVar6);
          if (piVar3 != (int *)0x0) {
            uVar4 = InterlockedDecrement(piVar3 + 1);
            if ((uVar4 & 0x3fff) == 0) {
              if (0x4000 < (uVar4 & 0x7ffc000)) {
                (**(code **)(*piVar3 + 0xc))();
              }
              FUN_0056f130();
            }
            *(undefined4 *)(iVar1 + 0x24 + iVar6) = 0;
          }
          uVar2 = uVar2 + 1;
          iVar6 = iVar6 + 0x28;
        } while (uVar2 < (uint)((param_1[1] - *param_1) / 0x28));
      }
      FUN_0056e3b0(*param_1);
    }
    *param_1 = iVar5;
    param_1[1] = iVar5 + uVar7 * 0x28;
    param_1[2] = param_2;
  }
  else {
    if (param_2 < (uint)((param_1[1] - *param_1) / 0x28)) {
      iVar5 = param_2 * 0x28;
      uVar7 = param_2;
      do {
        iVar6 = *param_1;
        piVar3 = *(int **)(iVar6 + 0x24 + iVar5);
        if (piVar3 != (int *)0x0) {
          uVar2 = InterlockedDecrement(piVar3 + 1);
          if ((uVar2 & 0x3fff) == 0) {
            if (0x4000 < (uVar2 & 0x7ffc000)) {
              (**(code **)(*piVar3 + 0xc))();
            }
            FUN_0056f130();
          }
          *(undefined4 *)(iVar6 + 0x24 + iVar5) = 0;
        }
        uVar7 = uVar7 + 1;
        iVar5 = iVar5 + 0x28;
      } while (uVar7 < (uint)((param_1[1] - *param_1) / 0x28));
    }
    if (param_2 < (uint)((param_1[1] - *param_1) / 0x28)) {
      param_1[1] = *param_1 + param_2 * 0x28;
      return;
    }
  }
  return;
}

