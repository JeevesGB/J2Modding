// FUN_0092bcef at 0092bcef

int FUN_0092bcef(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *local_8;
  
  local_8 = (int *)0x0;
  iVar1 = FUN_00920283(param_1,&local_8);
  if (-1 < iVar1) {
    if ((local_8 == (int *)0x0) || (iVar2 = (**(code **)(*local_8 + 8))(local_8), iVar2 == 0)) {
      iVar1 = -0x7fffbffb;
    }
    else {
      FUN_00927a52(param_2);
      param_1 = 0;
      iVar3 = 0;
      iVar2 = param_2;
      while (iVar2 != 0) {
        if ((*(byte *)(iVar2 + 8) & 4) == 0) {
          iVar1 = FUN_0092970f(iVar3,local_8,iVar2,&param_1);
          if (iVar1 < 0) break;
          iVar3 = iVar3 + 1;
          iVar2 = param_1;
        }
        else {
          iVar2 = *(int *)(iVar2 + 0x18);
        }
      }
      if (local_8 != (int *)0x0) {
        (**(code **)(*local_8 + 4))(local_8);
      }
    }
  }
  return iVar1;
}

