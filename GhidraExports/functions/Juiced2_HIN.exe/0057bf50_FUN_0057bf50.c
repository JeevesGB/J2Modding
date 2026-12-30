// FUN_0057bf50 at 0057bf50

int FUN_0057bf50(int param_1)

{
  int *this;
  
  this = (int *)(param_1 + 0x44);
  if (*(int *)(param_1 + 0x48) != 0) {
    FUN_0056ff50(this,*(int *)(*this + 4));
    *(int *)(*this + 8) = *this;
    *(undefined4 *)(*this + 4) = 0;
    *(int *)(*this + 0xc) = *this;
    *(undefined4 *)(param_1 + 0x48) = 0;
  }
  if (*this != 0) {
    FUN_0056e3b0(*this);
  }
  return param_1;
}

