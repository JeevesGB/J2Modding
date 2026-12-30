// FUN_0057bec0 at 0057bec0

void FUN_0057bec0(void)

{
  int *this;
  int iVar1;
  int iVar2;
  
  iVar1 = (DAT_007adba8 - DAT_007adba4) / 0x50;
  if (iVar1 == 0) {
    DAT_007adba8 = DAT_007adba4;
    return;
  }
  iVar2 = 0;
  do {
    this = (int *)(iVar2 + 0x44 + DAT_007adba4);
    if (*(int *)(iVar2 + 0x48 + DAT_007adba4) != 0) {
      FUN_0056ff50(this,*(int *)(*this + 4));
      *(int *)(*this + 8) = *this;
      *(undefined4 *)(*this + 4) = 0;
      *(int *)(*this + 0xc) = *this;
      this[1] = 0;
    }
    if (*this != 0) {
      FUN_0056e3b0(*this);
    }
    iVar2 = iVar2 + 0x50;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  DAT_007adba8 = DAT_007adba4;
  return;
}

