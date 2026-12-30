// FUN_008d07eb at 008d07eb

int __thiscall FUN_008d07eb(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = FUN_009c84cf(param_2,param_3);
  if ((-1 < iVar1) && (*param_3 == 0)) {
    if ((*param_2 == 3) && (*(int *)(param_1 + 0x78) != 0)) {
      iVar1 = FUN_008d075b();
      *param_3 = 1;
    }
    else {
      if ((*param_2 == 2) && (*(int *)(param_1 + 0x78) != 0)) {
        iVar1 = FUN_00942c3e(*(undefined4 *)(param_1 + 4),1);
      }
      else {
        iVar1 = 0;
      }
      *param_3 = 0;
    }
  }
  return iVar1;
}

