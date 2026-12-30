// FUN_008b557f at 008b557f

undefined4 FUN_008b557f(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_1 == 0) {
    uVar2 = 0x8000ffff;
  }
  else {
    iVar1 = FUN_008b5516(param_1);
    if (iVar1 == 0) {
      uVar2 = 0x8007000e;
    }
  }
  return uVar2;
}

