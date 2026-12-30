// FUN_00955025 at 00955025

undefined4 __thiscall FUN_00955025(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_2 + 4);
  if (iVar3 == 0x24) {
    iVar3 = FUN_0093a0ae(*(undefined1 *)(*(int *)(param_2 + 0x10) + 0xc));
    if (iVar3 == 0) {
      uVar2 = param_1[1];
      uVar1 = FUN_0093eb98(*param_1);
      FUN_00954ec5(uVar1,param_2,uVar2);
    }
    else {
      *(undefined4 *)(param_2 + 8) = 1;
    }
  }
  else {
    if (iVar3 == 0x30) {
      uVar2 = FUN_0096c1a3(param_2);
      return uVar2;
    }
    if (iVar3 == 0x7d6) {
      *(undefined4 *)(param_2 + 8) = 1;
      uVar2 = *(undefined4 *)(param_2 + 0x10);
      uVar1 = FUN_0093eb98(*param_1);
      uVar1 = FUN_0088a81b(uVar1);
      FUN_00954f87(*param_1,uVar2,uVar1);
    }
  }
  return 0;
}

