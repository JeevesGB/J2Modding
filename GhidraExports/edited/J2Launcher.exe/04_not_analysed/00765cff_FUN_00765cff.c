// FUN_00765cff at 00765cff

undefined4 * FUN_00765cff(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)FUN_007635ad(0x14,s___crypto_stack_stack_c_00c7f510,0x7d);
  if (puVar1 != (undefined4 *)0x0) {
    iVar2 = FUN_007635ad(0x10,s___crypto_stack_stack_c_00c7f510,0x7f);
    puVar1[1] = iVar2;
    if (iVar2 != 0) {
      iVar2 = 0;
      do {
        *(undefined4 *)(iVar2 + puVar1[1]) = 0;
        iVar2 = iVar2 + 4;
      } while (iVar2 < 0x10);
      *puVar1 = 0;
      puVar1[2] = 0;
      puVar1[4] = param_1;
      puVar1[3] = 4;
      return puVar1;
    }
    FUN_0076374b(puVar1);
  }
  return (undefined4 *)0x0;
}

