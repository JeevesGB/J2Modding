// FUN_004fe369 at 004fe369

undefined4 * __thiscall FUN_004fe369(int param_1,undefined4 *param_2)

{
  uint *puVar1;
  undefined4 *puVar2;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x14));
  puVar1 = (uint *)(param_1 + 0xc);
  for (puVar2 = (undefined4 *)(-(uint)((uint *)*puVar1 != puVar1) & *puVar1);
      puVar2 != (undefined4 *)0x0;
      puVar2 = (undefined4 *)((uint)*puVar2 & -(uint)((uint *)*puVar2 != puVar1))) {
    if (puVar2 + 10 == param_2) goto LAB_004fe3ab;
  }
  puVar2 = (undefined4 *)0x0;
LAB_004fe3ab:
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x14));
  return puVar2;
}

