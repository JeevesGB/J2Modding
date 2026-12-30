// FUN_009c073b at 009c073b

undefined4 __thiscall FUN_009c073b(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if ((param_2 < 0) || (*(int *)(param_1 + 0x1c) <= param_2)) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x18) + param_2 * 4);
  }
  return uVar1;
}

