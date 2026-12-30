// FUN_008bd3fa at 008bd3fa

undefined4 __thiscall FUN_008bd3fa(int param_1,uint param_2)

{
  undefined4 uVar1;
  
  if ((param_2 < 4) && (*(int *)(param_1 + 0x2a0 + param_2 * 4) != -1)) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

