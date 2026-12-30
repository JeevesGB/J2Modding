// FUN_0052b1a2 at 0052b1a2

void __fastcall FUN_0052b1a2(char *param_1)

{
  bool bVar1;
  int iVar2;
  undefined3 extraout_var;
  char *extraout_ECX;
  char *extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 *extraout_ECX_05;
  undefined4 *extraout_ECX_06;
  undefined4 extraout_ECX_07;
  undefined4 extraout_ECX_08;
  undefined4 extraout_ECX_09;
  undefined4 uVar3;
  undefined4 extraout_ECX_10;
  char *pcVar4;
  uint uStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  uint uStack_3c;
  uint uStack_38;
  char acStack_2c [32];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&uStack_5c;
  if (*(int *)(DAT_007a08e8 + 0x434) != 0) {
    iVar2 = FUN_00516b31(-1);
    if (*(int *)(iVar2 + 0x960) != 0) {
      iVar2 = FUN_00408def();
      if (iVar2 == 1) {
        FUN_00408cd6();
        iVar2 = FUN_0040119c();
        param_1 = "hud_RealTimeBettingSlip";
        iVar2 = __stricmp((char *)(iVar2 + 8),"hud_RealTimeBettingSlip");
        if (iVar2 == 0) goto LAB_0052b1c8;
      }
      iVar2 = FUN_00408def();
      param_1 = extraout_ECX;
      if (iVar2 == 2) goto LAB_0052b1c8;
    }
    iVar2 = (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x3c))();
    param_1 = extraout_ECX_00;
    if ((iVar2 != 1) && (*(int *)(DAT_007992b0 + 0x28) == 0)) {
      FUN_0040c3c2(&uStack_3c);
      iStack_58 = 0;
      iStack_54 = 0;
      uVar3 = extraout_ECX_01;
      do {
        iStack_4c = iStack_58 + 1;
        FUN_00570730(uVar3,acStack_2c,"ReadyFrame%d");
        iStack_50 = FUN_0056a1a0(acStack_2c,0);
        FUN_00570730(extraout_ECX_02,acStack_2c,"PlayerArrow_%d");
        iStack_44 = FUN_0056a1a0(acStack_2c,0);
        FUN_00570730(extraout_ECX_03,acStack_2c,"Car%d");
        iStack_40 = FUN_0056a1a0(acStack_2c,0);
        FUN_00570730(extraout_ECX_04,acStack_2c,"PlayerName%d");
        iStack_48 = FUN_0056a1a0(acStack_2c,0);
        if (iStack_58 < (DAT_007a92fc - DAT_007a92f8) / 0xb8) {
          iVar2 = FUN_004c6159((undefined4 *)0xb8);
          iVar2 = FUN_004c6275(iVar2);
          if (iVar2 != 0) goto LAB_0052b419;
          iStack_58 = FUN_004c6159(extraout_ECX_05);
          uStack_5c = 0;
          FUN_0047f22c(iStack_40 + 0x5c);
          bVar1 = FUN_004c802a(iStack_58);
          if ((CONCAT31(extraout_var,bVar1) == 0) || (iVar2 = FUN_004c6074(iStack_58), iVar2 != 0))
          {
            pcVar4 = "CHECKBOX_TICK";
          }
          else {
            pcVar4 = "CHECKBOX_CROSS";
          }
          FUN_00548270(pcVar4);
          iVar2 = FUN_004c5e2a(extraout_ECX_06);
          uStack_5c = (uint)(iStack_58 != iVar2);
          FUN_0047f22c(iStack_44 + 0x5c);
          uStack_5c = 0;
          FUN_0047f22c(iStack_50 + 0x5c);
          uStack_5c = 0;
          FUN_0047f22c(iStack_48 + 0x5c);
          uVar3 = extraout_ECX_07;
          if (DAT_00780a9c != 0) {
            uStack_38 = uStack_3c;
            FUN_004f1ed9();
            FUN_0040c4c2(&uStack_3c);
            FUN_005649e0();
            FUN_00565d10();
            uVar3 = extraout_ECX_08;
          }
        }
        else {
LAB_0052b419:
          uStack_5c = 1;
          FUN_0047f22c(iStack_40 + 0x5c);
          uStack_5c = 1;
          FUN_0047f22c(iStack_50 + 0x5c);
          uStack_5c = 1;
          FUN_0047f22c(iStack_48 + 0x5c);
          FUN_00564ad0(iStack_48);
          uVar3 = extraout_ECX_09;
        }
        iStack_54 = iStack_54 + 0x80;
        iStack_58 = iStack_4c;
      } while (iStack_54 < 0x400);
      iStack_50 = FUN_0056a1a0("Timer",0);
      iStack_44 = iStack_50 + 0x5c;
      uStack_5c = 1;
      FUN_0047f22c(iStack_44);
      iVar2 = FUN_0056a1a0("HurryUp",0);
      uStack_5c = 1;
      FUN_0047f22c(iVar2 + 0x5c);
      if ((*(int *)(DAT_007a08e8 + 0x434) != 0) && (FUN_004c87c2(), DAT_007a9468 < DAT_00773798)) {
        FUN_00570730(extraout_ECX_10,acStack_2c,"%d");
        FUN_00564960();
        uStack_5c = 0;
        FUN_0047f22c(iStack_44);
        uStack_5c = 0;
        FUN_0047f22c(iVar2 + 0x5c);
      }
      DAT_00780a9c = 0;
      if (uStack_3c != 0) {
        FUN_0056e3b0(uStack_3c);
      }
      goto LAB_0052b547;
    }
  }
LAB_0052b1c8:
  FUN_0052b5b5(param_1);
LAB_0052b547:
  __security_check_cookie(local_c ^ (uint)&uStack_5c);
  return;
}

