// FUN_004fe2fa at 004fe2fa

undefined4 * __thiscall FUN_004fe2fa(int param_1,int param_2)

{
  LPCRITICAL_SECTION lpCriticalSection;
  uint *puVar1;
  undefined4 *puVar2;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 0x14);
  EnterCriticalSection(lpCriticalSection);
  puVar1 = (uint *)(param_1 + 0xc);
  puVar2 = (undefined4 *)(-(uint)((uint *)*puVar1 != puVar1) & *puVar1);
  while( true ) {
    if (puVar2 == (undefined4 *)0x0) {
      LeaveCriticalSection(lpCriticalSection);
      FUN_0044fc25();
      return (undefined4 *)0x0;
    }
    if (puVar2[2] == param_2) break;
    puVar2 = (undefined4 *)((uint)*puVar2 & -(uint)((uint *)*puVar2 != puVar1));
  }
  FUN_0096cd93(puVar2);
  LeaveCriticalSection(lpCriticalSection);
  FUN_0044fc25();
  return puVar2 + 10;
}

