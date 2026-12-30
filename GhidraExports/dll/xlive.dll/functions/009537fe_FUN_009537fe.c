// FUN_009537fe at 009537fe

undefined4 __thiscall FUN_009537fe(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  FUN_0095369c();
  puVar2 = (undefined4 *)(param_1 + 0xa4);
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *param_2 = *puVar2;
    puVar2 = puVar2 + 1;
    param_2 = param_2 + 1;
  }
  return 0;
}

