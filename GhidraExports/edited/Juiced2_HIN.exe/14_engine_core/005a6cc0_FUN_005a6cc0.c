// FUN_005a6cc0 at 005a6cc0

void FUN_005a6cc0(int *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  
  piVar3 = param_1;
  if (param_2 == 0) {
    FUN_005a70c0(param_1);
    return;
  }
  if ((uint)param_1[2] < param_2) {
    piVar4 = FUN_00571db0();
    iVar7 = FUN_0056e300(param_2 * 100,0x10,0,0,piVar4);
    uVar8 = (param_1[1] - *param_1) / 100;
    if (*param_1 != 0) {
      iVar1 = iVar7;
      uVar6 = uVar8;
      if (param_2 <= uVar8) {
        uVar6 = param_2;
      }
      for (; uVar6 != 0; uVar6 = uVar6 - 1) {
        if (iVar1 != 0) {
          FUN_005a6920();
        }
        iVar1 = iVar1 + 100;
      }
      iVar1 = param_1[1] - *param_1 >> 0x1f;
      uVar6 = 0;
      if ((param_1[1] - *param_1) / 100 + iVar1 != iVar1) {
        param_1 = (int *)0x0;
        do {
          iVar1 = *piVar3;
          piVar4 = *(int **)((int)param_1 + iVar1 + 0x5c);
          if (piVar4 != (int *)0x0) {
            uVar5 = InterlockedDecrement(piVar4 + 1);
            if ((uVar5 & 0x3fff) == 0) {
              if (0x4000 < (uVar5 & 0x7ffc000)) {
                (**(code **)(*piVar4 + 0xc))();
              }
              FUN_0056f130();
            }
            *(undefined4 *)((int)param_1 + iVar1 + 0x5c) = 0;
          }
          iVar2 = *(int *)((int)param_1 + iVar1 + 0x58);
          if (iVar2 != 0) {
            piVar4 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
            uVar5 = InterlockedDecrement(piVar4 + 1);
            if ((uVar5 & 0x3fff) == 0) {
              if (0x4000 < (uVar5 & 0x7ffc000)) {
                (**(code **)(*piVar4 + 0xc))();
              }
              FUN_0056f130();
            }
            *(undefined4 *)((int)param_1 + iVar1 + 0x58) = 0;
          }
          param_1 = param_1 + 0x19;
          uVar6 = uVar6 + 1;
        } while (uVar6 < (uint)((piVar3[1] - *piVar3) / 100));
      }
      FUN_0056e3b0(*piVar3);
    }
    *piVar3 = iVar7;
    piVar3[1] = uVar8 * 100 + iVar7;
    piVar3[2] = param_2;
  }
  else {
    if (param_2 < (uint)((param_1[1] - *param_1) / 100)) {
      iVar7 = param_2 * 100;
      uVar8 = param_2;
      do {
        FUN_005a4520(*param_1 + iVar7);
        uVar8 = uVar8 + 1;
        iVar7 = iVar7 + 100;
      } while (uVar8 < (uint)((param_1[1] - *param_1) / 100));
    }
    if (param_2 < (uint)((param_1[1] - *param_1) / 100)) {
      param_1[1] = param_2 * 100 + *param_1;
      return;
    }
  }
  return;
}

