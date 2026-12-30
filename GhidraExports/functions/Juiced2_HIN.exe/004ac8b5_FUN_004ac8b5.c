// FUN_004ac8b5 at 004ac8b5

undefined4 * __fastcall FUN_004ac8b5(int param_1)

{
  undefined4 *puVar1;
  
  if (*(int *)(DAT_007a08e8 + 0x428) != 0) {
    puVar1 = FUN_004ace01();
    return puVar1 + 3;
  }
  if ((*(int *)(param_1 + 0x2c) != 0) ||
     (puVar1 = *(undefined4 **)(param_1 + 0x88), puVar1 == (undefined4 *)0x0)) {
    if ((*(int *)(param_1 + 0x4c) - *(int *)(param_1 + 0x48) & 0xfffffffcU) != 0) {
      return *(undefined4 **)(*(int *)(param_1 + 0x48) + *(int *)(param_1 + 0x14) * 4);
    }
    puVar1 = (undefined4 *)0x0;
  }
  return puVar1;
}

