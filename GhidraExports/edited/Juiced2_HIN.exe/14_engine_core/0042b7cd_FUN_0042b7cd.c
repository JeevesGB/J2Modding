// FUN_0042b7cd at 0042b7cd

/* WARNING: Removing unreachable block (ram,0x0042b8a1) */

undefined4 * FUN_0042b7cd(undefined4 *param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 in_stack_ffffffac;
  float local_28;
  float local_24;
  float local_20;
  float local_18;
  float local_14;
  float local_10;
  
  iVar2 = param_3;
  param_1[1] = &DAT_0071a938;
  param_1[0x26] = jet::public_interface::IInterface::vftable;
  param_1[0x27] = 0x4001;
  FUN_00418c6a(param_2,param_3);
  *param_1 = CBarrier::vftable;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = CBarrier::vftable;
  param_1[0x25] = 0;
  (**(code **)(**(int **)(iVar2 + 4) + 0x14))(&local_28,&local_18);
  FUN_0059f660(DAT_007733b4,0x40c00000,local_28,local_24,local_20,in_stack_ffffffac,local_18,
               local_14,local_10);
  FUN_0042a213();
  (**(code **)(*(int *)param_1[0x25] + 0x14))(&param_3,param_3,1);
  if (param_3 != 0) {
    FUN_0056f0d0();
  }
  if (DAT_007a4c84 == (undefined4 *)(DAT_007a4c80 + DAT_007a4c88 * 4)) {
    FUN_00431d63();
  }
  puVar1 = DAT_007a4c84;
  DAT_007a4c84 = DAT_007a4c84 + 1;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
  }
  return param_1;
}

