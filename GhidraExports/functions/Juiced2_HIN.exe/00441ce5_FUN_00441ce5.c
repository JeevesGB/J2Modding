// FUN_00441ce5 at 00441ce5

void FUN_00441ce5(void)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 uVar2;
  undefined4 extraout_ECX_00;
  int unaff_EDI;
  char local_18 [16];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  FUN_00554130(*(int *)(unaff_EDI + 0x18));
  FUN_00555530(0);
  iVar1 = FUN_00555d30();
  iVar1 = __stricmp((char *)(iVar1 + 0x110),"laps_d");
  if (iVar1 == 0) {
    FUN_00554510(*(int *)(unaff_EDI + 0x18),0,(char *)0x0);
    iVar1 = 1;
    uVar2 = extraout_ECX;
    do {
      FUN_00570730(uVar2,local_18,"%i %s");
      FUN_00554560(*(int *)(unaff_EDI + 0x18),(float)iVar1,(char *)0x0);
      iVar1 = iVar1 + 2;
      uVar2 = extraout_ECX_00;
    } while (iVar1 < 7);
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

