// FUN_006b0108 at 006b0108

undefined4 __thiscall FUN_006b0108(void *this,void *param_1,size_t param_2)

{
  int *this_00;
  undefined4 uVar1;
  
  this_00 = *(int **)((int)this + 4);
  if ((this_00 == (int *)0x0) || (this_00[6] != 0x300)) {
    FUN_006afdb6((int)this);
  }
  else {
    if ((param_2 != 0) && (param_1 != (void *)0x0)) {
      if (*(int *)((int)this + 0x30) == 0) {
        uVar1 = FUN_006b0000(this,param_1,param_2);
        return uVar1;
      }
      uVar1 = FUN_006aff8d(this,param_1,param_2);
      return uVar1;
    }
    *(undefined4 *)((int)this + 8) = 1;
    if (this_00[9] == *(int *)((int)this + 0x40)) {
      FUN_006aaaf6(this_00);
    }
    else {
      FUN_006aa86c(this_00,6);
    }
    FUN_006afdb6((int)this);
    *(undefined4 *)((int)this + 4) = 0;
  }
  return 1;
}

