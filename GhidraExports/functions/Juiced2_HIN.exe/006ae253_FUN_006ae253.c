// FUN_006ae253 at 006ae253

undefined4 __thiscall FUN_006ae253(void *this,int param_1)

{
  void *this_00;
  undefined4 *puVar1;
  undefined4 uVar2;
  
  this_00 = *(void **)((int)this + 0x2c);
  if ((((this_00 == (void *)0x0) || (param_1 != 0)) || (*(int *)((int)this + 0x28) == 0)) &&
     (this_00 = (void *)FUN_006ac0e8(*(void **)((int)this + 0x18),0), this_00 == (void *)0x0)) {
    uVar2 = 0;
  }
  else {
    puVar1 = FUN_006b0a21(this_00,*(int *)((int)this + 0x48));
    *(undefined4 **)((int)this + 0x40) = puVar1;
    uVar2 = 1;
  }
  return uVar2;
}

