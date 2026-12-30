// FUN_004046f1 at 004046f1

void FUN_004046f1(void)

{
  uint *puVar1;
  uint uVar2;
  int in_EAX;
  LARGE_INTEGER local_c;
  
  puVar1 = &DAT_007ad490 + in_EAX * 0xc;
  QueryPerformanceCounter(&local_c);
  uVar2 = *puVar1;
  *puVar1 = *puVar1 - local_c._0_4_;
  (&DAT_007ad494)[in_EAX * 0xc] =
       ((&DAT_007ad494)[in_EAX * 0xc] - local_c._4_4_) - (uint)(uVar2 < local_c.s.LowPart);
  (&DAT_007ad4b4)[in_EAX * 0xc] = (&DAT_007ad4b4)[in_EAX * 0xc] + 1;
  return;
}

