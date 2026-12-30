// FUN_00494ebe at 00494ebe

int * __thiscall FUN_00494ebe(void *this,int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)((int)this + 0xc) + param_2 * 4);
  if (iVar1 != 0) {
    FUN_0056f0c0();
  }
  if (*(int *)(iVar1 + 8) == 0) {
    *param_1 = iVar1;
    FUN_0056f0c0();
  }
  else {
    *param_1 = 0;
  }
  FUN_0056f0d0();
  return param_1;
}

