// FUN_00417307 at 00417307

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00417307(void)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 uVar2;
  undefined4 unaff_EDI;
  char *pcVar3;
  undefined1 auStack_320 [4];
  undefined4 local_31c;
  undefined4 local_318;
  float local_314;
  char local_310 [256];
  short local_210 [258];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)auStack_320;
  local_318 = 0x44200000;
  local_314 = DAT_0078b798;
  local_31c = 0xffff0000;
  if ((_DAT_007ded54 & 1) == 0) {
    DAT_007ded50 = *(void **)(DAT_007a08e8 + 0x378);
    _DAT_007ded54 = _DAT_007ded54 | 1;
  }
  if ((((DAT_007ded50 != (void *)0x0) ||
       ((*(int *)(DAT_007a08e8 + 0x54) != 0 &&
        (FUN_005f3a20(*(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x54) + 8) + 0x108),"debugfont",
                      (int *)&DAT_007ded50,'\x01'), DAT_007ded50 != (void *)0x0)))) &&
      (iVar1 = FUN_004154ab(*(int *)(DAT_007a08e8 + 0x3a4),0), iVar1 != 0)) &&
     (*(int *)(iVar1 + 0x274) != 0)) {
    FUN_00570080(local_210,(&PTR_s_ECrowdEvent_Normal_007785d0)[*(int *)(DAT_007992b0 + 4)]);
    FUN_005edb40(DAT_007ded50,unaff_EDI,&local_318);
    iVar1 = 0;
    do {
      if (iVar1 == 0) {
        FUN_006831c0(*(int *)(*(int *)(*(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x66c) +
                                               0x124) + 0x20) + 0x10),(char *)&PTR_DAT_00718aa0);
        pcVar3 = "Boo %i";
        uVar2 = extraout_ECX_04;
LAB_00417558:
        FUN_00570730(uVar2,local_310,pcVar3);
      }
      else {
        if (iVar1 == 1) {
          FUN_006831c0(*(int *)(*(int *)(*(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x66c) +
                                                 0x124) + 0x20) + 0x10),"extreme");
          pcVar3 = "Extreme %i";
          uVar2 = extraout_ECX_03;
          goto LAB_00417558;
        }
        if (iVar1 == 2) {
          FUN_006831c0(*(int *)(*(int *)(*(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x66c) +
                                                 0x124) + 0x20) + 0x10),"cheer");
          pcVar3 = "Cheer %i";
          uVar2 = extraout_ECX_02;
          goto LAB_00417558;
        }
        if (iVar1 == 3) {
          FUN_006831c0(*(int *)(*(int *)(*(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x66c) +
                                                 0x124) + 0x20) + 0x10),"shock");
          pcVar3 = "Shock %i";
          uVar2 = extraout_ECX_01;
          goto LAB_00417558;
        }
        if (iVar1 == 4) {
          FUN_006831c0(*(int *)(*(int *)(*(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x66c) +
                                                 0x124) + 0x20) + 0x10),"misc");
          pcVar3 = "Misc %i";
          uVar2 = extraout_ECX_00;
          goto LAB_00417558;
        }
        if (iVar1 == 5) {
          FUN_006831c0(*(int *)(*(int *)(*(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x66c) +
                                                 0x124) + 0x20) + 0x10),"idle");
          pcVar3 = "Idle %i";
          uVar2 = extraout_ECX;
          goto LAB_00417558;
        }
      }
      FUN_00570080(local_210,local_310);
      local_314 = local_314 + 20.0;
      FUN_005edb40(DAT_007ded50,unaff_EDI,&local_318);
      iVar1 = iVar1 + 1;
    } while (iVar1 < 7);
  }
  __security_check_cookie(local_c ^ (uint)auStack_320);
  return;
}

