// FUN_005779e0 at 005779e0

void FUN_005779e0(void)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  LARGE_INTEGER local_8;
  
  puVar3 = &DAT_007ad490;
  do {
    puVar1 = puVar3 + 9;
    *puVar1 = *puVar1 >> 1;
    if (*puVar1 != 0) {
      QueryPerformanceCounter(&local_8);
      uVar2 = *puVar3;
      *puVar3 = *puVar3 - local_8._0_4_;
      puVar3[1] = (puVar3[1] - local_8._4_4_) - (uint)(uVar2 < local_8.s.LowPart);
    }
    puVar3 = puVar3 + 0xc;
  } while ((int)puVar3 < 0x7ad760);
  return;
}

