// FUN_00960997 at 00960997

undefined4 __thiscall FUN_00960997(int *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int local_8;
  
  iVar1 = param_3 + param_2;
  if ((((param_2 < 0) || (param_3 < 0)) || (iVar1 < 0)) || (param_1[1] < iVar1)) {
    uVar2 = 0;
  }
  else {
    if (param_2 < iVar1) {
      local_8 = iVar1 - param_2;
      do {
        FUN_00937479(0);
        local_8 = local_8 + -1;
      } while (local_8 != 0);
    }
    memmove((void *)(param_2 * 0xc + *param_1),(void *)(iVar1 * 0xc + *param_1),
            (param_1[1] - iVar1) * 0xc);
    param_1[1] = param_1[1] - param_3;
    uVar2 = 1;
  }
  return uVar2;
}

