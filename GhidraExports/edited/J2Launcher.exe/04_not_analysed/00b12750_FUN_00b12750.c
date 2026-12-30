// FUN_00b12750 at 00b12750

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

bool FUN_00b12750(void)

{
  undefined **ppuVar1;
  undefined **ppuVar2;
  int iVar3;
  undefined1 local_4028 [16384];
  undefined **local_28 [4];
  undefined **local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  undefined4 uStack_8;
  
  local_c = 0;
  local_28[0] = (undefined **)0x80000001;
  local_28[1] = (undefined **)0x40a1d8;
  local_28[2] = (undefined **)0x80000001;
  local_28[3] = &PTR_caseD_3_0040a1c4;
  uStack_8 = 0x1b1275d;
  do {
    ppuVar1 = local_28[local_c * 2 + 1];
    ppuVar2 = local_28[local_c * 2];
    iVar3 = (*(code *)0x24ffa5f3)(ppuVar2,ppuVar1,0,0x20019,local_28 + 4);
    if (iVar3 == 0) {
      (*(code *)0x2e9c101)(local_18);
      iVar3 = FUN_00b126b1(ppuVar2,ppuVar1);
      if (iVar3 == 0) {
        uStack_8 = uStack_8 & 0xffffff;
      }
    }
    local_c = local_c + 1;
  } while (local_c < 2);
  local_c = 0;
  _memset(local_4028,0,0x3fff);
  iVar3 = (*(code *)0x24ffa5f3)(0x80000003,0,0,0xf003f,&local_10);
  if (iVar3 == 0) {
    iVar3 = 0;
    while( true ) {
      iVar3 = (*(code *)0x887208f9)(local_10,iVar3,local_4028,0x3fff);
      if (iVar3 != 0) break;
      iVar3 = (*(code *)0x24ffa5f3)(0x80000003,local_4028,0,0xf003f,&local_14);
      if (iVar3 == 0) {
        FUN_00b126b1(local_14,&PTR_caseD_3_0040a1c4);
        FUN_00b126b1(local_14,0x40a1d8);
        (*(code *)0x2e9c101)(local_14);
      }
      else {
        uStack_8 = uStack_8 & 0xffffff;
      }
      local_c = local_c + 1;
      _memset(local_4028,0,0x3fff);
      iVar3 = local_c;
    }
    (*(code *)0x2e9c101)(local_10);
  }
  else {
    uStack_8 = 0;
  }
  return uStack_8._3_1_ != '\0';
}

