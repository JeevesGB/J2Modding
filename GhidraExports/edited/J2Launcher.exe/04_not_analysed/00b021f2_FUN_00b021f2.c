// FUN_00b021f2 at 00b021f2

void __thiscall FUN_00b021f2(int param_1,int *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_00aef723();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_3 - *(int *)(param_1 + 4) >> 3;
  }
  FUN_00b01fe2(param_3,1,param_4);
  *param_2 = *(int *)(param_1 + 4) + iVar1 * 8;
  return;
}

