// FUN_005da740 at 005da740

undefined4 __thiscall FUN_005da740(void *this,undefined4 *param_1)

{
  *param_1 = *(undefined4 *)((int)this + 0x14);
  if (*(int *)((int)this + 0x14) != 0) {
    InterlockedIncrement
              ((LONG *)(*(int *)(*(int *)(*(int *)((int)this + 0x14) + 4) + 4) + 8 +
                       *(int *)((int)this + 0x14)));
    return 1;
  }
  return 0;
}

