// FUN_0091a3eb at 0091a3eb

void __thiscall FUN_0091a3eb(int param_1,uint param_2)

{
  short *psVar1;
  
  for (psVar1 = *(short **)(param_1 + 0x4c + (param_2 & 0x1f) * 4);
      (psVar1 != (short *)0x0 && (*psVar1 != (short)param_2)); psVar1 = *(short **)(psVar1 + 0x24))
  {
  }
  return;
}

