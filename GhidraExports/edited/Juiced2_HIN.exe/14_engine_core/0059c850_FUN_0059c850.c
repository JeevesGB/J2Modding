// FUN_0059c850 at 0059c850

undefined4 __fastcall FUN_0059c850(int param_1)

{
  int *this;
  
  this = (int *)(param_1 + -0x14);
  if (*(int *)(param_1 + -0x10) != 0) {
    FUN_0059cf10(this,*(int *)(*this + 4));
    *(int *)(*this + 8) = *this;
    *(undefined4 *)(*this + 4) = 0;
    *(int *)(*this + 0xc) = *this;
    *(undefined4 *)(param_1 + -0x10) = 0;
  }
  return 1;
}

