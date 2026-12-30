// FUN_00510cbd at 00510cbd

void FUN_00510cbd(float param_1)

{
  uint uVar1;
  int iVar2;
  void *extraout_ECX;
  int unaff_EDI;
  
  uVar1 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  iVar2 = FUN_0056a1a0((char *)&PTR_DAT_00728e80,0);
  *(int *)(unaff_EDI + 0x18) = (int)param_1;
  FUN_00407c97(extraout_ECX);
  FUN_0047f22c(iVar2 + 0x5c);
  FUN_00564960();
  if (*(int *)(DAT_007a08e8 + 0x434) != 0) {
    FUN_004c821b(*(int *)(unaff_EDI + 0x14),(int)param_1);
  }
  __security_check_cookie(uVar1 ^ (uint)&stack0xfffffffc);
  return;
}

