// FUN_009c007f at 009c007f

undefined4 __thiscall FUN_009c007f(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if ((param_2 < 0) || (*(int *)(param_1 + 0x14) <= param_2)) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x10) + param_2 * 4);
  }
  return uVar1;
}

