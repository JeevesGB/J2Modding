// FUN_008dbd32 at 008dbd32

int __thiscall FUN_008dbd32(int *param_1,uint param_2)

{
  int iVar1;
  
  if (param_2 < (uint)param_1[3]) {
    iVar1 = param_2 * 0xa9 + *param_1;
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}

