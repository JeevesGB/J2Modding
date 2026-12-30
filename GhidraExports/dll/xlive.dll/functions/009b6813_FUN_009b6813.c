// FUN_009b6813 at 009b6813

undefined4 * __thiscall FUN_009b6813(int param_1,int param_2)

{
  undefined4 *puVar1;
  
  for (puVar1 = *(undefined4 **)(param_1 + 0x14);
      (puVar1 != (undefined4 *)(param_1 + 0x14) && (puVar1 != (undefined4 *)0x0));
      puVar1 = (undefined4 *)*puVar1) {
    if (puVar1[3] == param_2) {
      return puVar1;
    }
  }
  return (undefined4 *)0x0;
}

