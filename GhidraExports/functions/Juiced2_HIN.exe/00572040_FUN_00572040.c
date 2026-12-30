// FUN_00572040 at 00572040

void __thiscall FUN_00572040(void *this,int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x14);
  *(int *)((int)this + 0x14) = param_1;
  *(int *)((int)this + 0x1c) = *(int *)((int)this + 0x1c) - (param_1 - iVar1);
  *(undefined4 *)((int)this + 0x28) = 0;
  return;
}

