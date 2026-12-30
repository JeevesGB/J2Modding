// FUN_0043e78a at 0043e78a

void FUN_0043e78a(void)

{
  wint_t wVar1;
  int iVar2;
  int iVar3;
  wint_t *pwVar4;
  int iVar5;
  undefined1 auStack_124 [4];
  int local_120 [4];
  wint_t local_110 [130];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)auStack_124;
  iVar2 = FUN_0056a1a0("Menu",0);
  FUN_00553e80(iVar2);
  iVar3 = FUN_00555d30();
  if ((iVar3 != 0) && (iVar3 = FUN_0056a1a0("TITLE",0), iVar3 != 0)) {
    iVar5 = -1;
    FUN_00433521();
    FUN_00564870(iVar3,iVar5);
  }
  FUN_00555b10(iVar2,"control2");
  iVar2 = FUN_00555830(iVar2,"control");
  if (iVar2 != 0) {
    FUN_005700a0((short *)local_110,*(short **)(DAT_007b5a74 + 0x88));
    pwVar4 = local_110;
    while (local_110[0] != 0) {
      wVar1 = *pwVar4;
      iVar2 = _iswlower(wVar1);
      if (iVar2 != 0) {
        wVar1 = _towupper(wVar1);
        *pwVar4 = wVar1;
      }
      pwVar4 = pwVar4 + 1;
      local_110[0] = *pwVar4;
    }
    FUN_0040c436(local_120);
    FUN_00554c50();
    if (local_120[0] != 0) {
      FUN_0056e3b0(local_120[0]);
    }
  }
  (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x34))();
  __security_check_cookie(local_c ^ (uint)auStack_124);
  return;
}

