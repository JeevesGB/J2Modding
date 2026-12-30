// FUN_00991357 at 00991357

void __thiscall FUN_00991357(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  undefined4 *puVar2;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x8c));
  puVar1 = (uint *)(param_1 + 0x84);
  for (puVar2 = (undefined4 *)(-(uint)((uint *)*puVar1 != puVar1) & *puVar1);
      puVar2 != (undefined4 *)0x0;
      puVar2 = (undefined4 *)((uint)*puVar2 & -(uint)((uint *)*puVar2 != puVar1))) {
    if (puVar2[8] != 0) {
      FUN_0099cc41(param_2,param_3,param_4);
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x8c));
  return;
}

