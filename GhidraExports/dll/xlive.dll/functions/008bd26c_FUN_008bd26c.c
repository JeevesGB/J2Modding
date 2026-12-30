// FUN_008bd26c at 008bd26c

undefined4 __thiscall FUN_008bd26c(int param_1,uint param_2)

{
  undefined4 uVar1;
  
  if ((param_2 < *(uint *)(param_1 + 0x260)) && (param_2 < 4)) {
    uVar1 = *(undefined4 *)(param_1 + 0x290 + param_2 * 4);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

