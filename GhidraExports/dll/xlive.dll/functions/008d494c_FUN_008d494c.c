// FUN_008d494c at 008d494c

undefined4 * __fastcall FUN_008d494c(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)*param_1;
  if (puVar1 != (undefined4 *)0x0) {
    iVar2 = (**(code **)*puVar1)();
    *param_1 = iVar2;
    if (iVar2 == 0) {
      param_1[1] = 0;
    }
  }
  return puVar1;
}

