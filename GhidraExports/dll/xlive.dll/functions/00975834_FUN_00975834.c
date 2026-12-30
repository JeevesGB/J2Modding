// FUN_00975834 at 00975834

undefined4 FUN_00975834(ushort *param_1,ushort *param_2)

{
  ushort uVar1;
  
  uVar1 = *param_2;
  if (uVar1 != 0) {
    if ((uint)param_1[1] < (uint)*param_1 + (uint)uVar1) {
      return 0xc0000023;
    }
    memmove((void *)(*(int *)(param_1 + 2) + (uint)*param_1),*(void **)(param_2 + 2),(uint)uVar1);
    *param_1 = *param_1 + uVar1;
  }
  return 0;
}

