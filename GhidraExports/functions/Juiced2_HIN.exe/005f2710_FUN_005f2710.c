// FUN_005f2710 at 005f2710

undefined4 __fastcall FUN_005f2710(int param_1)

{
  int *this;
  
  this = (int *)(param_1 + -0x14);
  if (*(int *)(param_1 + -0x10) != 0) {
    FUN_005f3080(this,*(int *)(*this + 4));
    *(int *)(*this + 8) = *this;
    *(undefined4 *)(*this + 4) = 0;
    *(int *)(*this + 0xc) = *this;
    *(undefined4 *)(param_1 + -0x10) = 0;
  }
  return 1;
}

