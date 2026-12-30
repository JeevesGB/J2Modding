// FUN_0093e55d at 0093e55d

undefined4 FUN_0093e55d(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if ((param_1 == (undefined4 *)0x0) || (param_2 == (undefined4 *)0x0)) {
    uVar1 = 0x80070057;
  }
  else {
    puVar3 = param_2;
    for (iVar2 = 10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = *param_1;
      param_1 = param_1 + 1;
      puVar3 = puVar3 + 1;
    }
    *param_2 = 0x28;
    uVar1 = 0;
  }
  return uVar1;
}

