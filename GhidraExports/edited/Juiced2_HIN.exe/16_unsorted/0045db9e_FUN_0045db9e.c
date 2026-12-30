// FUN_0045db9e at 0045db9e

void FUN_0045db9e(void)

{
  byte bVar1;
  int iVar2;
  void *extraout_ECX;
  void *this;
  float unaff_ESI;
  
  if (*(int *)(*(int *)(DAT_007a08e8 + 0x3dc) + 0x139a4) != 0) {
    return;
  }
  if (*(int *)(DAT_007a08e8 + 0x3ac) != 0) {
    return;
  }
  this = *(void **)((int)unaff_ESI + 0x1a8);
  if (this == (void *)0x0) {
    return;
  }
  if (*(int *)((int)unaff_ESI + 0x310) != 0) {
    if ((*(float *)((int)this + 0xf4c) <= 10.0 && *(float *)((int)this + 0xf4c) != 10.0) ||
       ((*(uint *)((int)this + 0x10e4) & 0x3c000) == 0)) {
      this = *(void **)((int)this + 0x1008);
      if (*(float *)(*(int *)((int)this + 8) + 0x50) == *(float *)((int)unaff_ESI + 0x390))
      goto LAB_0045dd4c;
      FUN_00662950();
      FUN_00662950();
      FUN_00662950();
    }
    else {
      if (*(float *)(*(int *)(*(int *)((int)this + 0x1010) + 8) + 0x50) ==
          *(float *)((int)unaff_ESI + 0x394) * DAT_007750d0) goto LAB_0045dd4c;
      iVar2 = *(int *)((int)this + 0x1004);
      if (iVar2 != 0) {
        FUN_0056f0c0();
      }
      bVar1 = *(byte *)(iVar2 + 0x18c);
      FUN_0056f0d0();
      if ((bVar1 & 1) == 0) {
        FUN_00662950();
      }
      else {
        FUN_00662950();
      }
      FUN_00662950();
      FUN_00662950();
    }
    FUN_00662950();
    this = extraout_ECX;
  }
LAB_0045dd4c:
  if ((*(uint *)(*(int *)((int)unaff_ESI + 0x1a8) + 0x10e4) & 0x3c000) != 0) {
    if (*(int *)((int)unaff_ESI + 0x98) == 1) {
      FUN_00471f51(this,unaff_ESI);
    }
    else {
      FUN_004726d6(this,unaff_ESI);
    }
  }
  return;
}

