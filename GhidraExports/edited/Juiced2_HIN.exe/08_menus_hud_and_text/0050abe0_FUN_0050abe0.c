// FUN_0050abe0 at 0050abe0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0050abe0(void)

{
  undefined4 uVar1;
  int in_EAX;
  int iVar2;
  int iVar3;
  int unaff_EDI;
  char *pcVar4;
  
  iVar3 = 0;
  iVar2 = FUN_0056a1a0("Menu",0);
  if (((*(int *)(unaff_EDI + 0x3c) == 2) ||
      (4 < (uint)(*(int *)(iVar2 + 0x194) - *(int *)(iVar2 + 400) >> 2))) &&
     (*(int *)(unaff_EDI + 0x48) == 0)) {
    iVar3 = 1;
  }
  uVar1 = *(undefined4 *)(unaff_EDI + 0x44);
  if (*(int *)(unaff_EDI + 0x3c) == 2) {
    _DAT_007aabfc = iVar3;
    _DAT_007aac04 = uVar1;
    if (iVar3 == 0) {
      _DAT_007aac00 = -1;
    }
    else {
      iVar2 = FUN_00555d30();
      _DAT_007aac00 = (int)*(float *)(iVar2 + 0x10c);
    }
    pcVar4 = "dealership";
  }
  else {
    _DAT_007800e8 = *(undefined4 *)(unaff_EDI + 0x3c);
    _DAT_007800dc = iVar3;
    _DAT_007800ec = uVar1;
    FUN_00570060(&DAT_007800bc,(char *)(unaff_EDI + 0xc));
    if (iVar3 == 0) {
      _DAT_007800e4 = -1;
    }
    else {
      iVar2 = FUN_00555d30();
      _DAT_007800e4 = (int)*(float *)(iVar2 + 0x10c);
    }
    pcVar4 = "selectcar";
  }
  FUN_00551ae0(*(int *)(in_EAX + 0xcc),1,pcVar4);
  return;
}

