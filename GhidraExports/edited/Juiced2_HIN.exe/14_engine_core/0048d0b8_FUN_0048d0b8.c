// FUN_0048d0b8 at 0048d0b8

void __thiscall FUN_0048d0b8(void *this,undefined1 param_1)

{
  int *piVar1;
  void *extraout_ECX;
  int iVar2;
  int unaff_EDI;
  
  iVar2 = *(int *)(unaff_EDI + 0x48);
  *(undefined1 *)(unaff_EDI + 0x40) = param_1;
  for (; iVar2 != *(int *)(unaff_EDI + 0x4c); iVar2 = iVar2 + 4) {
    piVar1 = FUN_00414bc8((int)this);
    this = extraout_ECX;
    if (*piVar1 != 0) {
      piVar1 = FUN_00414bc8((int)extraout_ECX);
      this = (void *)(uint)*(byte *)(unaff_EDI + 0x40);
      *(void **)(*piVar1 + 0x10) = this;
    }
  }
  return;
}

