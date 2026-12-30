// FUN_00649470 at 00649470

void __fastcall FUN_00649470(int param_1)

{
  int *this;
  
  this = (int *)(param_1 + 8);
  *(undefined4 *)(param_1 + 0x14) = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_00647d80(this,*(int *)(*this + 4));
    *(int *)(*this + 8) = *this;
    *(undefined4 *)(*this + 4) = 0;
    *(int *)(*this + 0xc) = *this;
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  return;
}

