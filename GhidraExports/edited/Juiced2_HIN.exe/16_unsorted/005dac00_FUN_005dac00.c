// FUN_005dac00 at 005dac00

void __thiscall FUN_005dac00(void *this,int param_1,undefined4 param_2)

{
  int *piVar1;
  
  if (param_1 != 0) {
    piVar1 = *(int **)(*(int *)(*(int *)(*(int *)((int)this + 0x10) + 0x14) + 0x24) + 8);
    (**(code **)(*piVar1 + 0x68))(piVar1,param_1,param_2);
  }
  return;
}

