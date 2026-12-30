// FUN_004ffea8 at 004ffea8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004ffea8(undefined4 param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined3 extraout_var;
  undefined4 *extraout_ECX;
  undefined4 *extraout_ECX_00;
  undefined4 *extraout_ECX_01;
  undefined4 *extraout_ECX_02;
  undefined4 *extraout_ECX_03;
  undefined4 *extraout_ECX_04;
  undefined4 *extraout_ECX_05;
  undefined4 *extraout_ECX_06;
  int extraout_ECX_07;
  int iVar5;
  int iVar6;
  undefined1 auStack_5c [4];
  undefined4 local_58;
  int local_54;
  char local_50 [68];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)auStack_5c;
  local_58 = param_1;
  DAT_007a0aa4 = 1;
  FUN_004fbe3e();
  FUN_004f5cbc((int *)(DAT_007992b0 + 4));
  *(undefined4 *)(local_54 + 0x18) = 0;
  iVar2 = FUN_0056a1a0("MESSAGE",0);
  puVar4 = extraout_ECX;
  if (iVar2 != 0) {
    local_58 = 1;
    FUN_0047f22c(iVar2 + 0x5c);
    puVar4 = extraout_ECX_00;
  }
  if (*(int *)(DAT_007a08e8 + 0x434) != 0) {
    iVar2 = FUN_004c5e2a(puVar4);
    FUN_004c8359(iVar2);
    iVar5 = -1;
    iVar2 = FUN_004c5e2a(extraout_ECX_01);
    FUN_004c8634(iVar2,iVar5);
    iVar5 = -1;
    iVar2 = FUN_004c5e2a(extraout_ECX_02);
    FUN_004c8595(iVar2,iVar5);
    iVar5 = -1;
    iVar2 = FUN_004c5e2a(extraout_ECX_03);
    FUN_004c86d3(iVar2,iVar5);
    iVar5 = -1;
    iVar2 = FUN_004c5e2a(extraout_ECX_04);
    FUN_004c82ba(iVar2,iVar5);
    iVar2 = 0;
    puVar4 = extraout_ECX_05;
    do {
      iVar6 = 0;
      iVar5 = iVar2;
      iVar3 = FUN_004c5e2a(puVar4);
      FUN_004c8776(iVar3,iVar5,iVar6);
      iVar2 = iVar2 + 1;
      puVar4 = extraout_ECX_06;
    } while (iVar2 < 8);
  }
  puVar4 = &DAT_0077fff4;
  do {
    puVar4[-8] = 0;
    *puVar4 = 0;
    puVar4[8] = 0;
    puVar4 = puVar4 + 1;
  } while ((int)puVar4 < 0x780014);
  *(undefined4 *)(*(int *)(DAT_007992bc + 0x38) + 0x10) = 0;
  FUN_0041c384();
  iVar2 = FUN_00516b31(-1);
  if (*(int *)(iVar2 + 0x960) == 0) {
    FUN_004f2203();
    FUN_004f2180();
  }
  _DAT_0077ffcc = 0;
  _DAT_0077ffd0 = 1;
  iVar2 = FUN_00516b31(-1);
  iVar2 = FUN_0051b07e(iVar2);
  if (iVar2 != 0) {
    if (*(char *)(extraout_ECX_07 + 0x10) == '\x01') {
      FUN_0040a185(0x39,0);
    }
    else {
      FUN_0040a185(0x2f,0);
      _DAT_0077fdc8 = 0;
    }
  }
  bVar1 = FUN_004f5612();
  iVar2 = DAT_007a08e8;
  if ((CONCAT31(extraout_var,bVar1) != 0) || (*(int *)(DAT_007a08e8 + 0x3ac) != 0))
  goto switchD_005000be_caseD_6;
  iVar5 = FUN_00516b31(-1);
  iVar5 = FUN_0051b07e(iVar5);
  if ((iVar5 != 0) || (*(int *)(iVar2 + 0x418) != 1)) goto switchD_005000be_caseD_6;
  if (*(int *)(DAT_007992a8 + 0x14) == 1) {
    iVar2 = 0xb;
LAB_0050009f:
    FUN_0040a185(iVar2,0);
    iVar2 = DAT_007a08e8;
  }
  else if (*(int *)(DAT_007992a8 + 0x14) == 2) {
    iVar2 = 10;
    goto LAB_0050009f;
  }
  switch(*(undefined4 *)(DAT_007992a8 + 0x18)) {
  case 1:
    iVar2 = 0x15;
    break;
  case 2:
    iVar2 = 0x13;
    break;
  case 3:
    iVar2 = 0x24;
    break;
  case 4:
    iVar2 = 0x23;
    break;
  case 5:
    iVar2 = 0x25;
    break;
  default:
    goto switchD_005000be_caseD_6;
  case 7:
    iVar2 = 0x26;
    break;
  case 8:
    iVar2 = 0xe;
    break;
  case 9:
    iVar2 = 0x12;
    break;
  case 10:
    iVar2 = 0x11;
    break;
  case 0xb:
    iVar2 = 0x10;
    break;
  case 0xc:
    iVar2 = 0xf;
  }
  FUN_0040a185(iVar2,0);
  iVar2 = DAT_007a08e8;
switchD_005000be_caseD_6:
  *(undefined4 *)(local_54 + 0xc) = 0;
  *(undefined4 *)(local_54 + 0x10) = 0;
  FUN_004f8b21(*(void **)(iVar2 + 0x3a0),(int *)"JTV_WelcomeWipe");
  FUN_00570730(*(undefined4 *)(*(int *)(DAT_007a08e8 + 0x39c) + 0x10),local_50,"Flyer_%s_Eng");
  if (DAT_00779208 != 0) {
    FUN_00548270(local_50);
  }
  *(undefined4 *)(local_54 + 0x14) = 0x40200000;
  __security_check_cookie(local_c ^ (uint)auStack_5c);
  return;
}

