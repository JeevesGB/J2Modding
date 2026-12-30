// FUN_00939e80 at 00939e80

undefined4 FUN_00939e80(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_008d7f3e(param_1);
  if (iVar1 == 0) {
    uVar2 = 0x80070057;
  }
  else {
    FUN_00937fc7(1);
    uVar2 = 0;
  }
  return uVar2;
}

