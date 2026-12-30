// FUN_008ba19f at 008ba19f

undefined1 __thiscall FUN_008ba19f(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 uVar2;
  
  uVar2 = 0;
  iVar1 = (**(code **)(*param_1 + 0x28))(param_2);
  if (iVar1 != 0) {
    iVar1 = (**(code **)(*param_1 + 0x2c))(param_2);
    uVar2 = *(undefined1 *)(iVar1 + 0x3d);
  }
  return uVar2;
}

