// FUN_00982886 at 00982886

undefined4 __thiscall FUN_00982886(int param_1,int param_2)

{
  undefined4 uVar1;
  
  param_2 = *(int *)(param_1 + 0xc) + param_2;
  if (param_2 < 0) {
    uVar1 = 0x80004005;
  }
  else if (*(int *)(param_1 + 8) < param_2) {
    uVar1 = 0x80182001;
  }
  else {
    *(int *)(param_1 + 0xc) = param_2;
    uVar1 = 0;
  }
  return uVar1;
}

