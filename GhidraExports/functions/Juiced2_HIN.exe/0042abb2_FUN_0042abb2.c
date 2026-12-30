// FUN_0042abb2 at 0042abb2

void FUN_0042abb2(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int *unaff_ESI;
  undefined4 *local_c;
  undefined4 *local_8;
  
  puVar1 = param_1;
  if (param_1 == (undefined4 *)0x0) {
    param_1 = (undefined4 *)((unaff_ESI[1] - *unaff_ESI) / 0xa0);
    if (param_1 != (undefined4 *)0x0) {
      iVar4 = 0;
      do {
        FUN_0042a282(iVar4 + 0x90 + *unaff_ESI);
        iVar4 = iVar4 + 0xa0;
        param_1 = (undefined4 *)((int)param_1 + -1);
      } while (param_1 != (undefined4 *)0x0);
    }
    puVar2 = (undefined4 *)*unaff_ESI;
  }
  else {
    if (param_1 <= (undefined4 *)unaff_ESI[2]) {
      local_8 = param_1;
      if (param_1 < (undefined4 *)((unaff_ESI[1] - *unaff_ESI) / 0xa0)) {
        iVar4 = (int)param_1 * 0xa0;
        do {
          FUN_0042a282(iVar4 + 0x90 + *unaff_ESI);
          local_8 = (undefined4 *)((int)local_8 + 1);
          iVar4 = iVar4 + 0xa0;
        } while (local_8 < (undefined4 *)((unaff_ESI[1] - *unaff_ESI) / 0xa0));
      }
      if ((undefined4 *)((unaff_ESI[1] - *unaff_ESI) / 0xa0) <= param_1) {
        return;
      }
      unaff_ESI[1] = (int)param_1 * 0xa0 + *unaff_ESI;
      return;
    }
    puVar2 = (undefined4 *)FUN_00401086((int)param_1 * 0xa0);
    puVar3 = (undefined4 *)((unaff_ESI[1] - *unaff_ESI) / 0xa0);
    if (*unaff_ESI != 0) {
      local_c = puVar3;
      if (param_1 <= puVar3) {
        local_c = param_1;
      }
      if (local_c != (undefined4 *)0x0) {
        local_8 = (undefined4 *)0x0;
        param_1 = puVar2;
        do {
          if (param_1 != (undefined4 *)0x0) {
            FUN_0042a91f(param_1,(undefined4 *)(*unaff_ESI + (int)local_8));
          }
          local_8 = (undefined4 *)((int)local_8 + 0xa0);
          param_1 = param_1 + 0x28;
          local_c = (undefined4 *)((int)local_c - 1);
        } while (local_c != (undefined4 *)0x0);
      }
      local_8 = (undefined4 *)0x0;
      if ((unaff_ESI[1] - *unaff_ESI) / 0xa0 != 0) {
        param_1 = (undefined4 *)0x0;
        do {
          FUN_0042a282((int)param_1 + *unaff_ESI + 0x90);
          local_8 = (undefined4 *)((int)local_8 + 1);
          param_1 = param_1 + 0x28;
        } while (local_8 < (uint)((unaff_ESI[1] - *unaff_ESI) / 0xa0));
      }
      FUN_0056e3b0(*unaff_ESI);
    }
    *unaff_ESI = (int)puVar2;
    puVar2 = puVar2 + (int)puVar3 * 0x28;
    unaff_ESI[2] = (int)puVar1;
  }
  unaff_ESI[1] = (int)puVar2;
  return;
}

