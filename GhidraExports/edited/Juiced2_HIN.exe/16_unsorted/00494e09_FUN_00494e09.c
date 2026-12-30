// FUN_00494e09 at 00494e09

undefined4 * __thiscall FUN_00494e09(void *this,undefined4 *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  void *local_8;
  
  puVar1 = param_1;
  iVar3 = DAT_007a08e8;
  param_1[1] = 0x4001;
  *param_1 = CHumanDNA::vftable;
  param_1[2] = 0x3f000000;
  param_1[4] = 0;
  param_1[3] = 0;
  param_1[5] = 0;
  param_1 = (undefined4 *)0x0;
  iVar3 = *(int *)(*(int *)(iVar3 + 0x39c) + 0x14) - *(int *)(*(int *)(iVar3 + 0x39c) + 0x10) >> 2;
  local_8 = this;
  if (0 < iVar3) {
    do {
      piVar2 = FUN_00497026((int *)&local_8,(char)param_1);
      FUN_00498fa7(piVar2);
      if (local_8 != (void *)0x0) {
        FUN_0056f0d0();
        local_8 = (void *)0x0;
      }
      param_1 = (undefined4 *)((int)param_1 + 1);
    } while ((int)param_1 < iVar3);
  }
  return puVar1;
}

