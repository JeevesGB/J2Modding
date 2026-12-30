// FUN_0069c370 at 0069c370

byte __fastcall FUN_0069c370(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  void *pvVar4;
  uint local_8;
  
  local_8 = 0xffff;
  if (param_1[3] - 5U < 0xffff) {
    local_8 = param_1[3] - 5U;
  }
  do {
    uVar3 = param_1[0x1b];
    if (uVar3 < 2) {
      FUN_0069c210();
      uVar3 = param_1[0x1b];
      if (uVar3 == 0) {
        if (param_2 == 0) {
          return 0;
        }
        iVar2 = param_1[0x15];
        if (iVar2 < 0) {
          pvVar4 = (void *)0x0;
        }
        else {
          pvVar4 = (void *)(param_1[0xc] + iVar2);
        }
        FUN_0069e940(pvVar4,param_1[0x19] - iVar2);
        param_1[0x15] = param_1[0x19];
        FUN_0069bd60();
        if (*(int *)(*param_1 + 0x10) != 0) {
          return (param_2 == 4) * '\x02' + 1;
        }
        return (param_2 != 4) - 1U & 2;
      }
    }
    piVar1 = param_1 + 0x19;
    *piVar1 = *piVar1 + uVar3;
    iVar2 = param_1[0x15];
    param_1[0x1b] = 0;
    uVar3 = iVar2 + local_8;
    if ((*piVar1 == 0) || (uVar3 <= (uint)param_1[0x19])) {
      param_1[0x1b] = param_1[0x19] - uVar3;
      param_1[0x19] = uVar3;
      if (iVar2 < 0) {
        pvVar4 = (void *)0x0;
      }
      else {
        pvVar4 = (void *)(param_1[0xc] + iVar2);
      }
      FUN_0069e940(pvVar4,uVar3 - iVar2);
      iVar2 = *param_1;
      param_1[0x15] = param_1[0x19];
      uVar3 = *(uint *)(*(int *)(iVar2 + 0x1c) + 0x14);
      if (*(uint *)(iVar2 + 0x10) < uVar3) {
        uVar3 = *(uint *)(iVar2 + 0x10);
      }
      if (uVar3 != 0) {
        _memcpy(*(void **)(iVar2 + 0xc),*(void **)(*(int *)(iVar2 + 0x1c) + 0x10),uVar3);
        *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + uVar3;
        piVar1 = (int *)(*(int *)(iVar2 + 0x1c) + 0x10);
        *piVar1 = *piVar1 + uVar3;
        *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + uVar3;
        *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) - uVar3;
        piVar1 = (int *)(*(int *)(iVar2 + 0x1c) + 0x14);
        *piVar1 = *piVar1 - uVar3;
        iVar2 = *(int *)(iVar2 + 0x1c);
        if (*(int *)(iVar2 + 0x14) == 0) {
          *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(iVar2 + 8);
        }
      }
      if (*(int *)(*param_1 + 0x10) == 0) {
        return 0;
      }
    }
    iVar2 = param_1[0x15];
    if (param_1[9] - 0x106U <= (uint)(param_1[0x19] - iVar2)) {
      if (iVar2 < 0) {
        pvVar4 = (void *)0x0;
      }
      else {
        pvVar4 = (void *)(param_1[0xc] + iVar2);
      }
      FUN_0069e940(pvVar4,param_1[0x19] - iVar2);
      iVar2 = *param_1;
      param_1[0x15] = param_1[0x19];
      uVar3 = *(uint *)(*(int *)(iVar2 + 0x1c) + 0x14);
      if (*(uint *)(iVar2 + 0x10) < uVar3) {
        uVar3 = *(uint *)(iVar2 + 0x10);
      }
      if (uVar3 != 0) {
        _memcpy(*(void **)(iVar2 + 0xc),*(void **)(*(int *)(iVar2 + 0x1c) + 0x10),uVar3);
        *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + uVar3;
        piVar1 = (int *)(*(int *)(iVar2 + 0x1c) + 0x10);
        *piVar1 = *piVar1 + uVar3;
        *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + uVar3;
        *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) - uVar3;
        piVar1 = (int *)(*(int *)(iVar2 + 0x1c) + 0x14);
        *piVar1 = *piVar1 - uVar3;
        iVar2 = *(int *)(iVar2 + 0x1c);
        if (*(int *)(iVar2 + 0x14) == 0) {
          *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(iVar2 + 8);
        }
      }
      if (*(int *)(*param_1 + 0x10) == 0) {
        return 0;
      }
    }
  } while( true );
}

