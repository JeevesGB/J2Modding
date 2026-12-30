// FUN_00b79d3a at 00b79d3a

void FUN_00b79d3a(uint param_1)

{
  InterlockedIncrement
            ((LONG *)(*(int *)(&DAT_0045bd40 + ((int)param_1 >> 5) * 4) + 0xc +
                     (param_1 & 0x1f) * 0x24));
  return;
}

