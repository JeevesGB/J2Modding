// FUN_008ba172 at 008ba172

undefined1 __thiscall FUN_008ba172(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 uVar2;
  
  uVar2 = 0;
  iVar1 = (**(code **)(*param_1 + 0x28))(param_2);
  if (iVar1 != 0) {
    iVar1 = (**(code **)(*param_1 + 0x2c))(param_2);
    uVar2 = *(undefined1 *)(iVar1 + 6);
  }
  return uVar2;
}

