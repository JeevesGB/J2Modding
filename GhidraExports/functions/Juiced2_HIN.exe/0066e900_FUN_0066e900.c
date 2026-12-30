// FUN_0066e900 at 0066e900

void FUN_0066e900(int *param_1,uint param_2)

{
  uint *Addend;
  int iVar1;
  uint uVar2;
  code *pcVar3;
  int *piVar4;
  int *piVar5;
  LONG LVar6;
  uint uVar7;
  int iVar8;
  uint local_c;
  
  piVar4 = param_1;
  if (param_2 == 0) {
    FUN_0066d450(param_1);
    return;
  }
  if ((uint)param_1[2] < param_2) {
    piVar5 = FUN_00571db0();
    iVar8 = FUN_0056e300(param_2 * 0x34,0x10,0,0,piVar5);
    uVar7 = (param_1[1] - *param_1) / 0x34;
    if (*param_1 != 0) {
      iVar1 = iVar8;
      uVar2 = uVar7;
      if (param_2 <= uVar7) {
        uVar2 = param_2;
      }
      for (; uVar2 != 0; uVar2 = uVar2 - 1) {
        if (iVar1 != 0) {
          FUN_0066db90();
        }
        iVar1 = iVar1 + 0x34;
      }
      iVar1 = param_1[1] - *param_1 >> 0x1f;
      local_c = 0;
      if ((param_1[1] - *param_1) / 0x34 + iVar1 != iVar1) {
        param_1 = (int *)0x0;
        do {
          iVar1 = *piVar4;
          piVar5 = *(int **)(iVar1 + (int)param_1);
          if (piVar5 != (int *)0x0) {
            Addend = (uint *)(piVar5 + 1);
            LVar6 = InterlockedExchangeAdd((LONG *)Addend,-0x4000);
            if ((LVar6 - 0x4000U & 0x7ffffff) == 0) {
              uVar2 = *Addend;
              pcVar3 = *(code **)(*piVar5 + 8);
              *Addend = 0xd0d0d0d0;
              (*pcVar3)(~(uVar2 >> 0x1f) & 1);
            }
            *(int *)(iVar1 + (int)param_1) = 0;
          }
          local_c = local_c + 1;
          param_1 = param_1 + 0xd;
        } while (local_c < (uint)((piVar4[1] - *piVar4) / 0x34));
      }
      FUN_0056e3b0(*piVar4);
    }
    *piVar4 = iVar8;
    piVar4[1] = uVar7 * 0x34 + iVar8;
    piVar4[2] = param_2;
  }
  else {
    if (param_2 < (uint)((param_1[1] - *param_1) / 0x34)) {
      iVar8 = param_2 * 0x34;
      uVar7 = param_2;
      do {
        iVar1 = *param_1;
        if (*(int *)(iVar1 + iVar8) != 0) {
          FUN_0056f130();
          *(undefined4 *)(iVar1 + iVar8) = 0;
        }
        uVar7 = uVar7 + 1;
        iVar8 = iVar8 + 0x34;
      } while (uVar7 < (uint)((param_1[1] - *param_1) / 0x34));
    }
    if (param_2 < (uint)((param_1[1] - *param_1) / 0x34)) {
      param_1[1] = param_2 * 0x34 + *param_1;
      return;
    }
  }
  return;
}

