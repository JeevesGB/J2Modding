// FUN_005779a0 at 005779a0

void FUN_005779a0(void)

{
  uint *puVar1;
  uint uVar2;
  int *piVar3;
  LARGE_INTEGER local_8;
  
  piVar3 = &DAT_007ad4b4;
  do {
    if (*piVar3 != 0) {
      QueryPerformanceCounter(&local_8);
      puVar1 = (uint *)(piVar3 + -9);
      uVar2 = *puVar1;
      *puVar1 = *puVar1 + local_8.s.LowPart;
      piVar3[-8] = piVar3[-8] + local_8.s.HighPart + (uint)CARRY4(uVar2,local_8.s.LowPart);
    }
    *piVar3 = *piVar3 << 1;
    piVar3 = piVar3 + 0xc;
  } while ((int)piVar3 < 0x7ad784);
  return;
}

