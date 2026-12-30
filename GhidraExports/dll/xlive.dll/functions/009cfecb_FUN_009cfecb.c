// FUN_009cfecb at 009cfecb

undefined4 __thiscall FUN_009cfecb(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = (**(code **)(*param_1 + 0x28))(param_2);
  if (iVar1 != 0) {
    iVar1 = (**(code **)(*param_1 + 0x2c))(param_2);
    uVar2 = *(undefined4 *)(iVar1 + 8);
  }
  return uVar2;
}

