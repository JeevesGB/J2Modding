// FUN_005d7480 at 005d7480

undefined4 __fastcall FUN_005d7480(int param_1)

{
  int *this;
  
  FUN_005d8a50();
  this = (int *)(param_1 + -0x110);
  if (*(int *)(param_1 + -0x10c) != 0) {
    FUN_005d8c50(this,*(int *)(*this + 4));
    *(int *)(*this + 8) = *this;
    *(undefined4 *)(*this + 4) = 0;
    *(int *)(*this + 0xc) = *this;
    *(undefined4 *)(param_1 + -0x10c) = 0;
  }
  return 0;
}

