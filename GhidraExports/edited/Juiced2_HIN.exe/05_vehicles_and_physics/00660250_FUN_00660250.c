// FUN_00660250 at 00660250

void __thiscall FUN_00660250(void *this,float param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)((int)this + 0xffc) + 0xd4);
  if (iVar1 == 0) {
    FUN_00671a60(param_1,param_2);
  }
  else {
    if (iVar1 == 1) {
      FUN_00671c30(param_1,param_2);
      return;
    }
    if (iVar1 == 2) {
      FUN_00672030(param_1,param_2);
      return;
    }
  }
  return;
}

