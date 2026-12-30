// FUN_008ba1cc at 008ba1cc

undefined4 __thiscall FUN_008ba1cc(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (**(code **)(*param_1 + 0x28))(param_2);
  if (iVar1 == 0) {
    uVar2 = FUN_008a362d(0x9c);
  }
  else {
    iVar1 = (**(code **)(*param_1 + 0x2c))(param_2);
    uVar2 = *(undefined4 *)(iVar1 + 0x84);
  }
  return uVar2;
}

