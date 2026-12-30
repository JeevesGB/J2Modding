// FUN_009c3b38 at 009c3b38

undefined4 __thiscall FUN_009c3b38(int param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = Remove(&param_2);
  if (iVar1 == 0) {
    Remove(&param_2);
    param_2[9] = 1;
  }
  else {
    (**(code **)(*param_2 + 4))();
  }
  FUN_009c3a76();
  if (*(int *)(param_1 + 0x14) == 0) {
    FUN_0094a4af(*(undefined4 *)(param_1 + 4),0);
  }
  return 0;
}

