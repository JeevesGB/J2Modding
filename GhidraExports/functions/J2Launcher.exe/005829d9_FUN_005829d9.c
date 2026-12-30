// FUN_005829d9 at 005829d9

uint FUN_005829d9(void)

{
  undefined8 uVar1;
  
  uVar1 = rdtsc();
  return (uint)uVar1 ^ (uint)((ulonglong)uVar1 >> 0x20) ^ 0x78787878;
}

