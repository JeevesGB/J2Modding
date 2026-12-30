// FUN_004caf95 at 004caf95

void FUN_004caf95(undefined4 *param_1)

{
  void *this;
  uint uVar1;
  int local_18 [4];
  undefined4 local_8;
  
  FUN_0042a38b(local_18,param_1);
  local_8 = 0x40000000;
  if (DAT_007a930c == (void *)(DAT_007a9310 * 0x14 + DAT_007a9308)) {
    uVar1 = ((uint)(DAT_007a9310 * 3) >> 1) + 1;
    if (DAT_007a9310 == 0) {
      uVar1 = 1;
    }
    FUN_004cbb04(uVar1);
  }
  this = DAT_007a930c;
  DAT_007a930c = (void *)((int)DAT_007a930c + 0x14);
  if (this != (void *)0x0) {
    FUN_0042a38b(this,local_18);
    *(undefined4 *)((int)this + 0x10) = 0x40000000;
  }
  if (local_18[0] != 0) {
    FUN_0056e3b0(local_18[0]);
  }
  return;
}

