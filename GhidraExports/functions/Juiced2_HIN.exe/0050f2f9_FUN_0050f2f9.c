// FUN_0050f2f9 at 0050f2f9

void FUN_0050f2f9(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_ECX;
  void *extraout_ECX_00;
  void *extraout_ECX_01;
  void *this;
  char *unaff_EDI;
  
  uVar1 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  iVar2 = FUN_0056a1a0("PRIZE",0);
  if (iVar2 != 0) {
    iVar2 = iVar2 + 0x5c;
    FUN_0047f22c(iVar2);
    iVar3 = *(int *)(unaff_EDI + 0x28);
    if (iVar3 == 1) {
      iVar3 = FUN_0051b3a6(extraout_ECX,unaff_EDI);
      if (iVar3 != 0) {
        FUN_0047f22c(iVar2);
        iVar2 = 0;
        this = extraout_ECX_00;
        if (*(int *)(unaff_EDI + 0x28) != 2) {
          iVar2 = FUN_0051b3a6(extraout_ECX_00,unaff_EDI);
          this = extraout_ECX_01;
        }
        FUN_00407ccd(this,iVar2);
        FUN_00564960();
        goto LAB_0050f39e;
      }
    }
    else if ((iVar3 != 2) && (iVar3 != 0)) goto LAB_0050f39e;
    FUN_0047f22c(iVar2);
  }
LAB_0050f39e:
  __security_check_cookie(uVar1 ^ (uint)&stack0xfffffffc);
  return;
}

