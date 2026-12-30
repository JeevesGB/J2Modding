// FUN_00864eb3 at 00864eb3

undefined4 __thiscall FUN_00864eb3(int param_1,undefined4 *param_2,undefined1 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_2 == (undefined4 *)0x0) {
    return 0x80540031;
  }
  puVar2 = (undefined4 *)(param_1 + 8);
  for (iVar1 = 10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_2;
    param_2 = param_2 + 1;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)(param_1 + 0x30) = *param_3;
  *(undefined4 *)(param_1 + 0x60) = 0;
  return 0;
}

