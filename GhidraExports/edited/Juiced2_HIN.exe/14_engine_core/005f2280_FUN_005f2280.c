// FUN_005f2280 at 005f2280

undefined4 __fastcall FUN_005f2280(int param_1)

{
  int *this;
  
  this = (int *)(param_1 + -0x38);
  if (*(int *)(param_1 + -0x34) != 0) {
    FUN_005f3080(this,*(int *)(*this + 4));
    *(int *)(*this + 8) = *this;
    *(undefined4 *)(*this + 4) = 0;
    *(int *)(*this + 0xc) = *this;
    *(undefined4 *)(param_1 + -0x34) = 0;
  }
  if (*(int *)(param_1 + -0x54) != 0) {
    FUN_005ef040();
  }
  FUN_00579dd0();
  return 0;
}

