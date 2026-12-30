// FUN_009537dd at 009537dd

undefined4 __thiscall FUN_009537dd(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  FUN_0095369c();
  puVar2 = (undefined4 *)(param_1 + 100);
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *param_2 = *puVar2;
    puVar2 = puVar2 + 1;
    param_2 = param_2 + 1;
  }
  return 0;
}

