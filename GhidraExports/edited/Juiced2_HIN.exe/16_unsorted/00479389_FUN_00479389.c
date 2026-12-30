// FUN_00479389 at 00479389

void FUN_00479389(int param_1)

{
  undefined4 *puVar1;
  undefined4 extraout_ECX;
  undefined4 uVar2;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  void *unaff_ESI;
  void *unaff_EDI;
  int iVar3;
  char *pcVar4;
  char local_90 [132];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  if (unaff_EDI == (void *)0xffffffff) {
    if (param_1 == 1) {
      FUN_00462b88();
      pcVar4 = "%s_STWHEEL";
      uVar2 = extraout_ECX_00;
    }
    else {
      if (param_1 != 2) goto LAB_004793fc;
      FUN_00462b88();
      pcVar4 = "%s_SEAT";
      uVar2 = extraout_ECX;
    }
    FUN_00570730(uVar2,local_90,pcVar4);
  }
  else {
    puVar1 = (undefined4 *)FUN_004683e0(unaff_EDI,*(int *)(DAT_007a08e8 + 0x84));
    FUN_00570730(extraout_ECX_01,local_90,(char *)*puVar1);
  }
LAB_004793fc:
  if (param_1 == 1) {
    iVar3 = 0x10;
  }
  else {
    if (param_1 != 2) goto LAB_00479422;
    iVar3 = 0x11;
  }
  FUN_004796ca(unaff_ESI,iVar3,(int)unaff_EDI,local_90);
LAB_00479422:
  __security_check_cookie(local_c ^ (uint)&stack0xfffffffc);
  return;
}

