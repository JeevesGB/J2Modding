// FUN_00544f60 at 00544f60

void __thiscall FUN_00544f60(void *this,int *param_1)

{
  uint uVar1;
  
  if (*(uint *)((int)this + 100) < DAT_007698c0) {
    if (*(uint *)((int)this + 0x68) < DAT_007698c0) {
      uVar1 = (uint)(*(uint *)((int)this + 100) < *(uint *)((int)this + 0x68));
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 1;
  }
  if (*(int *)((int)this + uVar1 * 4 + 0x5c) == 0) {
    FUN_005ff2a0((void *)((int)this + 0x154),*param_1,(float *)((int)this + 0x160),
                 (float *)((int)this + 0x168));
  }
  return;
}

