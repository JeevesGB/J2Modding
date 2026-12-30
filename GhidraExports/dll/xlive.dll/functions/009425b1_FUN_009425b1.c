// FUN_009425b1 at 009425b1

int FUN_009425b1(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_2;
  if (param_2 == 0) {
    iVar2 = -0x7ff8ffa9;
  }
  else {
    *(undefined4 *)(param_2 + 8) = 0;
    iVar2 = FUN_009424db(param_1,param_2);
    if ((-1 < iVar2) && (*(int *)(iVar1 + 8) == 0)) {
      param_2 = param_1;
      FUN_00938ce7(param_1,&param_2);
      while (((param_2 != 0 && (iVar2 = FUN_009424db(param_2,iVar1), -1 < iVar2)) &&
             (*(int *)(iVar1 + 8) == 0))) {
        FUN_00938ce7(param_2,&param_2);
      }
    }
  }
  return iVar2;
}

