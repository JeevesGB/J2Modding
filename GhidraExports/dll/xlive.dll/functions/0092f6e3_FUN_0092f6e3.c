// FUN_0092f6e3 at 0092f6e3

undefined4 FUN_0092f6e3(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  uVar1 = 0;
  if ((param_1 == 0) || (param_2 == (undefined4 *)0x0)) {
    uVar1 = 0x80000006;
  }
  else if (*(int *)(param_1 + 0x10) == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    puVar3 = (undefined4 *)(param_1 + 0x150);
    for (iVar2 = 0x40; iVar2 != 0; iVar2 = iVar2 + -1) {
      *param_2 = *puVar3;
      puVar3 = puVar3 + 1;
      param_2 = param_2 + 1;
    }
  }
  return uVar1;
}

