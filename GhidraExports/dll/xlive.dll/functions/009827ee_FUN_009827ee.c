// FUN_009827ee at 009827ee

undefined4 __thiscall FUN_009827ee(int param_1,uint param_2)

{
  undefined4 uVar1;
  
  if ((*(uint *)(param_1 + 4) < param_2) ||
     (*(uint *)(param_1 + 4) - *(int *)(param_1 + 8) < param_2)) {
    uVar1 = 0x8007007a;
  }
  else {
    *(uint *)(param_1 + 8) = *(int *)(param_1 + 8) + param_2;
    uVar1 = 0;
  }
  return uVar1;
}

