// FUN_006a2440 at 006a2440

int FUN_006a2440(int *param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  if (param_2 == 0) {
    iVar1 = FUN_006a2610();
    return iVar1;
  }
  if ((uint)param_1[2] < param_2) {
    piVar2 = FUN_00571db0();
    iVar1 = FUN_0056e300(param_2 * 0x1c,0x10,0,0,piVar2);
    uVar5 = (param_1[1] - *param_1) / 0x1c;
    if (*param_1 != 0) {
      iVar3 = iVar1;
      uVar4 = uVar5;
      if (param_2 <= uVar5) {
        uVar4 = param_2;
      }
      for (; uVar4 != 0; uVar4 = uVar4 - 1) {
        if (iVar3 != 0) {
          FUN_006a1460();
        }
        iVar3 = iVar3 + 0x1c;
      }
      iVar3 = param_1[1] - *param_1 >> 0x1f;
      uVar4 = 0;
      if ((param_1[1] - *param_1) / 0x1c + iVar3 != iVar3) {
        iVar3 = 0;
        do {
          FUN_006a14e0((int *)(*param_1 + iVar3));
          uVar4 = uVar4 + 1;
          iVar3 = iVar3 + 0x1c;
        } while (uVar4 < (uint)((param_1[1] - *param_1) / 0x1c));
      }
      FUN_0056e3b0(*param_1);
    }
    *param_1 = iVar1;
    param_1[1] = iVar1 + uVar5 * 0x1c;
    param_1[2] = param_2;
  }
  else {
    if (param_2 < (uint)((param_1[1] - *param_1) / 0x1c)) {
      iVar1 = param_2 * 0x1c;
      uVar5 = param_2;
      do {
        FUN_006a14e0((int *)(*param_1 + iVar1));
        uVar5 = uVar5 + 1;
        iVar1 = iVar1 + 0x1c;
      } while (uVar5 < (uint)((param_1[1] - *param_1) / 0x1c));
    }
    iVar3 = param_1[1] - *param_1;
    iVar1 = iVar3 * -0x6db6db6d;
    if (param_2 < (uint)(iVar3 / 0x1c)) {
      iVar1 = *param_1 + param_2 * 0x1c;
      param_1[1] = iVar1;
      return iVar1;
    }
  }
  return iVar1;
}

