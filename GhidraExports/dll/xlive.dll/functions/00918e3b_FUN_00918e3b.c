// FUN_00918e3b at 00918e3b

int __thiscall FUN_00918e3b(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_2 != (int *)0x0) {
    *param_2 = 0;
  }
  iVar1 = FUN_00936e15(0x4c);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00918dff();
  }
  if (iVar1 == 0) {
    iVar2 = -0x7ff8fff2;
  }
  else {
    iVar2 = FUN_00918d89(*(int *)(param_1 + 0x30) - *(int *)(param_1 + 0x28));
    if (iVar2 < 0) {
      FUN_00915e43(1);
    }
    else {
      *(int *)(iVar1 + 0x38) = param_1;
      iVar2 = FUN_00918d03(iVar1);
      if (iVar2 < 0) {
        FUN_00915e43(1);
      }
      else {
        if (param_2 != (int *)0x0) {
          *param_2 = iVar1;
        }
        iVar2 = 0;
      }
    }
  }
  return iVar2;
}

