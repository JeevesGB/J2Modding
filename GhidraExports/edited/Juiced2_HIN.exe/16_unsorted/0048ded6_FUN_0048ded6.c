// FUN_0048ded6 at 0048ded6

void __thiscall FUN_0048ded6(void *this,int param_1)

{
  byte bVar1;
  int *piVar2;
  void *extraout_ECX;
  void *extraout_ECX_00;
  int iVar3;
  int unaff_EDI;
  
  for (iVar3 = *(int *)(unaff_EDI + 0x48); iVar3 != *(int *)(unaff_EDI + 0x4c); iVar3 = iVar3 + 4) {
    piVar2 = FUN_00414bc8((int)this);
    this = extraout_ECX;
    if (*(int *)(*piVar2 + 0x10) == param_1) {
      bVar1 = *(byte *)(unaff_EDI + 0x40);
      piVar2 = FUN_00414bc8((int)extraout_ECX);
      *(uint *)(*piVar2 + 0x10) = (uint)bVar1;
      this = extraout_ECX_00;
    }
  }
  return;
}

