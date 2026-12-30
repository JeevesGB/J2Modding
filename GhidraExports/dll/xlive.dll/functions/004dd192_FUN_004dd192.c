// FUN_004dd192 at 004dd192

int __thiscall FUN_004dd192(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_008803e8(1);
  if (iVar1 == 0) {
    iVar1 = -1;
  }
  else {
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
    FUN_0095eaa5(*(int *)(param_1 + 8) + -1,param_2);
    iVar1 = *(int *)(param_1 + 8) + -1;
  }
  return iVar1;
}

