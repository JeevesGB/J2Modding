// FUN_00404722 at 00404722

void FUN_00404722(void)

{
  uint *puVar1;
  uint uVar2;
  int in_EAX;
  LARGE_INTEGER local_c;
  
  puVar1 = &DAT_007ad490 + in_EAX * 0xc;
  QueryPerformanceCounter(&local_c);
  uVar2 = *puVar1;
  *puVar1 = *puVar1 + local_c.s.LowPart;
  (&DAT_007ad494)[in_EAX * 0xc] =
       (&DAT_007ad494)[in_EAX * 0xc] + local_c.s.HighPart + (uint)CARRY4(uVar2,local_c.s.LowPart);
  (&DAT_007ad4b4)[in_EAX * 0xc] = (&DAT_007ad4b4)[in_EAX * 0xc] + -1;
  return;
}

