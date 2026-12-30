// FUN_005f2200 at 005f2200

void __thiscall FUN_005f2200(void *this,undefined4 param_1)

{
  int *piVar1;
  uint uVar2;
  bool bVar3;
  
  bVar3 = DAT_007a0b9c != 0;
  if (bVar3) {
    EnterCriticalSection(DAT_007af920);
  }
  uVar2 = 0;
  if (*(int *)((int)this + 0x2c) - *(int *)((int)this + 0x28) >> 3 != 0) {
    do {
      piVar1 = *(int **)(*(int *)((int)this + 0x28) + 4 + uVar2 * 8);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))(param_1);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)(*(int *)((int)this + 0x2c) - *(int *)((int)this + 0x28) >> 3));
  }
  if (!bVar3) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x005f226e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection(DAT_007af920);
  return;
}

