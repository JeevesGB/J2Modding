// FUN_00910431 at 00910431

undefined4 __thiscall FUN_00910431(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (-1 < param_2) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x1c0) + 0x3c);
    FUN_0090fda5(*(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 0x14),iVar1 + 0x18,iVar1 + 0x24)
    ;
    FUN_00910075();
  }
  puVar2 = *(undefined4 **)(param_1 + 0x1c0);
  if (puVar2 != (undefined4 *)0x0) {
    (**(code **)*puVar2)(1);
  }
  *(int *)(param_1 + 0x1c0) = 0;
  return 0;
}

