// FUN_00aef21d at 00aef21d

void __thiscall FUN_00aef21d(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar1 = FUN_00aee6f6();
  uVar2 = FUN_00aee6e3();
  if (uVar1 < uVar2) {
    uVar3 = FUN_00aeedcb(*(undefined4 *)(param_1 + 8),1,param_2);
    *(undefined4 *)(param_1 + 8) = uVar3;
  }
  else {
    FUN_00aef1e0(&param_2,*(undefined4 *)(param_1 + 8),param_2);
  }
  return;
}

