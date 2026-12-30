// FUN_00aed809 at 00aed809

undefined4 * FUN_00aed809(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  
  FUN_00af7e44();
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &DAT_00419fe8;
  FUN_00aed588(0);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_00aed588(0);
  extraout_ECX[0x89] = 0;
  iVar1 = FUN_00483a83(&DAT_0041a094);
  extraout_ECX[0x28b] = iVar1;
  if (iVar1 != 0) {
    uVar2 = switchD_00483135::caseD_fffffffd(iVar1,&DAT_0041a078);
    extraout_ECX[0x28c] = uVar2;
    uVar2 = switchD_00483135::caseD_fffffffd(extraout_ECX[0x28b],&DAT_0041a068);
    extraout_ECX[0x28d] = uVar2;
    uVar2 = switchD_00483135::caseD_fffffffd(extraout_ECX[0x28b],&PTR_FUN_0041a058);
    extraout_ECX[0x28e] = uVar2;
    uVar2 = switchD_00483135::caseD_fffffffd(extraout_ECX[0x28b],&DAT_0041a048);
    extraout_ECX[0x28f] = uVar2;
    uVar2 = switchD_00483135::caseD_fffffffd(extraout_ECX[0x28b],&PTR_DAT_0041a038);
    extraout_ECX[0x290] = uVar2;
    uVar2 = switchD_00483135::caseD_fffffffd(extraout_ECX[0x28b],&DAT_0041a028);
    extraout_ECX[0x291] = uVar2;
    uVar2 = switchD_00483135::caseD_fffffffd(extraout_ECX[0x28b],&DAT_0041a018);
    extraout_ECX[0x292] = uVar2;
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return extraout_ECX;
}

