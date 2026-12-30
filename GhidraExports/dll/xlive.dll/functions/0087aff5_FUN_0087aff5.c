// FUN_0087aff5 at 0087aff5

int FUN_0087aff5(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  *param_2 = 0;
  iVar1 = FUN_00543191(0xb918);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_0087bf65();
  }
  if (iVar1 == 0) {
    iVar2 = -0x7ff8fff2;
  }
  else {
    *(undefined4 *)(iVar1 + 4) = param_1;
    iVar2 = FUN_0087ce8b();
    if (iVar2 < 0) {
      FUN_0087aa9a(iVar1);
    }
    else {
      *param_2 = iVar1;
      iVar2 = 0;
    }
  }
  return iVar2;
}

