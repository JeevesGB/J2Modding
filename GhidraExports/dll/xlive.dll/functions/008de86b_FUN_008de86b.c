// FUN_008de86b at 008de86b

void __thiscall FUN_008de86b(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  short *psVar1;
  
  psVar1 = (short *)FUN_008de72d(param_2,param_3,param_4);
  if ((psVar1 != (short *)0x0) && (*psVar1 == (short)param_2)) {
    *(undefined4 *)(psVar1 + 0x52) = *(undefined4 *)(param_1 + 0x2c);
    *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1;
  }
  return;
}

