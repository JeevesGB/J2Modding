// FUN_00440514 at 00440514

void __fastcall FUN_00440514(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 extraout_ECX;
  float in_XMM0_Da;
  int iVar6;
  char local_50 [68];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  piVar2 = (int *)(*(int *)(*(int *)(DAT_007987e0 + 0xc) + 0xc) + DAT_007987e8 * 0x1e8 + 8 +
                  param_1 * 0x18);
  iVar6 = 1;
  if (DAT_00798794 == 0) {
    FUN_0068de30(*(int *)(DAT_007987e0 + 0x14),piVar2,1);
    iVar6 = DAT_007987e0;
    piVar1 = (int *)(*(int *)(DAT_007987e0 + 0x14) + 0x850);
    if ((*piVar1 == 0) || (*(int *)(*(int *)(DAT_007987e0 + 0x14) + 0x878) != 0)) {
      FUN_00690d80(extraout_ECX,(int)piVar1);
      if (in_XMM0_Da == 0.0) {
        uVar5 = FUN_004010f2();
        iVar4 = (uVar5 & 7) * 4 + 0x58;
        iVar3 = *(int *)(iVar4 + iVar6);
        if ((iVar3 == 2) || (iVar3 == 1)) {
          FUN_00570730(iVar3,local_50,"%s_GridDetails_ExpressIdle%02d");
          iVar6 = DAT_007987e0;
        }
        if (*(int *)(iVar4 + iVar6) != 0) {
          iVar4 = 0;
          iVar6 = FUN_006902d0();
          FUN_0068c510(iVar6,iVar4);
        }
      }
    }
  }
  else {
    iVar4 = FUN_00466e86(0);
    FUN_00481a1c(*(int *)(iVar4 + 0x30c),iVar6);
  }
  DAT_0079879c = 1;
  DAT_007a094c = piVar2;
  iVar6 = FUN_0056a1a0("Menu",0);
  FUN_0047f22c(iVar6 + 0x5c);
  __security_check_cookie(local_c ^ (uint)&stack0xfffffffc);
  return;
}

