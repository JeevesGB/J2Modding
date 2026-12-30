// FUN_00531e40 at 00531e40

void FUN_00531e40(int param_1)

{
  int iVar1;
  void *pvVar2;
  void *this;
  int unaff_EDI;
  
  pvVar2 = (void *)(param_1 - unaff_EDI >> 2);
  this = (void *)(((int)pvVar2 + -2) / 2);
  FUN_00531ea0(this,pvVar2,*(int *)(unaff_EDI + (int)this * 4));
  while (this != (void *)0x0) {
    iVar1 = (int)this * 4;
    this = (void *)((int)this + -1);
    FUN_00531ea0(this,pvVar2,*(int *)(unaff_EDI + -4 + iVar1));
  }
  return;
}

