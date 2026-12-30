// FUN_0053cb70 at 0053cb70

void __thiscall FUN_0053cb70(void *this,byte param_1)

{
  uint uVar1;
  
  uVar1 = 1 << (param_1 & 0x1f);
  if ((uVar1 & *(uint *)((int)this + 0x50)) != 0) {
    *(uint *)((int)this + 0x50) = ~uVar1 & *(uint *)((int)this + 0x50);
    if (*(int *)((int)this + 0x4c) != 0) {
      *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + -1;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x0053cba5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)this + 0x68))();
  return;
}

