// FUN_0093d89f at 0093d89f

undefined4 __thiscall FUN_0093d89f(undefined4 *param_1,uint param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *local_8;
  
  local_8 = param_1;
  iVar1 = (**(code **)*param_1)(&local_8);
  if ((param_2 < *(uint *)(iVar1 + 4)) || (*(uint *)((int)local_8 * 0x34 + -0x30 + iVar1) < param_2)
     ) {
    uVar2 = 0x80300009;
  }
  else {
    *param_3 = *(int *)((param_2 - *(uint *)(iVar1 + 4)) * 0x34 + 8 + iVar1) + (int)param_1;
    uVar2 = 0;
  }
  return uVar2;
}

