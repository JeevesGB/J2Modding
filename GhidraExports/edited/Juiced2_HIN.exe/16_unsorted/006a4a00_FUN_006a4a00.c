// FUN_006a4a00 at 006a4a00

undefined4 __thiscall FUN_006a4a00(void *this,undefined4 param_1,undefined4 *param_2)

{
  *param_2 = *(undefined4 *)((int)this + 0x98);
  InterlockedIncrement
            ((LONG *)(*(int *)(*(int *)(*(int *)((int)this + 0x98) + 4) + 4) + 8 +
                     *(int *)((int)this + 0x98)));
  return 1;
}

