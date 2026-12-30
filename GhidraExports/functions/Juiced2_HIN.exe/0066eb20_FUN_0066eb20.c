// FUN_0066eb20 at 0066eb20

void FUN_0066eb20(int *param_1,uint param_2)

{
  uint *Addend;
  int iVar1;
  uint uVar2;
  code *pcVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  LONG LVar7;
  uint uVar8;
  uint local_c;
  
  piVar4 = param_1;
  if (param_2 == 0) {
    FUN_0066d5b0(param_1);
    return;
  }
  if ((uint)param_1[2] < param_2) {
    piVar5 = FUN_00571db0();
    iVar6 = FUN_0056e300(param_2 * 0x24,0x10,0,0,piVar5);
    uVar8 = (param_1[1] - *param_1) / 0x24;
    if (*param_1 != 0) {
      iVar1 = iVar6;
      uVar2 = uVar8;
      if (param_2 <= uVar8) {
        uVar2 = param_2;
      }
      for (; uVar2 != 0; uVar2 = uVar2 - 1) {
        if (iVar1 != 0) {
          FUN_0066dbe0();
        }
        iVar1 = iVar1 + 0x24;
      }
      iVar1 = param_1[1] - *param_1 >> 0x1f;
      local_c = 0;
      if ((param_1[1] - *param_1) / 0x24 + iVar1 != iVar1) {
        param_1 = (int *)0x0;
        do {
          iVar1 = *piVar4;
          piVar5 = *(int **)(iVar1 + (int)param_1);
          if (piVar5 != (int *)0x0) {
            Addend = (uint *)(piVar5 + 1);
            LVar7 = InterlockedExchangeAdd((LONG *)Addend,-0x4000);
            if ((LVar7 - 0x4000U & 0x7ffffff) == 0) {
              uVar2 = *Addend;
              pcVar3 = *(code **)(*piVar5 + 8);
              *Addend = 0xd0d0d0d0;
              (*pcVar3)(~(uVar2 >> 0x1f) & 1);
            }
            *(int *)(iVar1 + (int)param_1) = 0;
          }
          local_c = local_c + 1;
          param_1 = param_1 + 9;
        } while (local_c < (uint)((piVar4[1] - *piVar4) / 0x24));
      }
      FUN_0056e3b0(*piVar4);
    }
    *piVar4 = iVar6;
    piVar4[1] = iVar6 + uVar8 * 0x24;
    piVar4[2] = param_2;
  }
  else {
    if (param_2 < (uint)((param_1[1] - *param_1) / 0x24)) {
      param_1 = (int *)(param_2 * 0x24);
      uVar8 = param_2;
      do {
        iVar6 = *piVar4;
        if (*(int *)(iVar6 + (int)param_1) != 0) {
          FUN_0056f130();
          *(int *)(iVar6 + (int)param_1) = 0;
        }
        param_1 = param_1 + 9;
        uVar8 = uVar8 + 1;
      } while (uVar8 < (uint)((piVar4[1] - *piVar4) / 0x24));
    }
    if (param_2 < (uint)((piVar4[1] - *piVar4) / 0x24)) {
      piVar4[1] = *piVar4 + param_2 * 0x24;
      return;
    }
  }
  return;
}

