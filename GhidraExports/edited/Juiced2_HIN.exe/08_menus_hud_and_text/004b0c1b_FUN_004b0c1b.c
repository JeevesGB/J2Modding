// FUN_004b0c1b at 004b0c1b

void __fastcall FUN_004b0c1b(int param_1)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  char *pcVar7;
  int *piVar8;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int local_8c;
  char local_88 [16];
  undefined1 local_78 [48];
  char local_48 [64];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)local_78;
  *(undefined4 *)(param_1 + 0x218) = 0;
  uVar4 = FUN_0056a1a0("TITLE",0);
  *(undefined4 *)(param_1 + 0x3c) = uVar4;
  uVar4 = FUN_0056a1a0("RACEDISTANCE01",0);
  *(undefined4 *)(param_1 + 0x38) = uVar4;
  uVar4 = FUN_0056a1a0("LOCATIONMENU",0);
  *(undefined4 *)(param_1 + 0xc) = uVar4;
  uVar4 = FUN_0056a1a0("LAPSMENU",0);
  *(undefined4 *)(param_1 + 0x10) = uVar4;
  uVar4 = FUN_0056a1a0("MAPBOX01",0);
  *(undefined4 *)(param_1 + 0x34) = uVar4;
  uVar4 = FUN_0056a1a0("ROUTE",0);
  *(undefined4 *)(param_1 + 0x18) = uVar4;
  uVar4 = FUN_0056a1a0("FLAGBOX",0);
  *(undefined4 *)(param_1 + 0x58) = uVar4;
  uVar4 = FUN_0056a1a0("RACEDISTANCE01",0);
  *(undefined4 *)(param_1 + 0x38) = uVar4;
  puVar5 = FUN_004ace01();
  FUN_004a99a3();
  FUN_004ab48b(*(int *)(param_1 + 0x10));
  iVar2 = puVar5[8];
  FUN_004a99a3();
  FUN_004ab208(*(int *)(param_1 + 0xc),iVar2);
  iVar2 = *(int *)(*(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x39c) + 0x10) + puVar5[4] * 4) + 0x20)
  ;
  FUN_004a99a3();
  FUN_004ab4fd((float)iVar2);
  local_8c = puVar5[8];
  FUN_004a99a3();
  FUN_004ab2c2(*(undefined4 *)(param_1 + 0xc),local_8c);
  if ((*(int *)(param_1 + 0x224) - *(int *)(param_1 + 0x220)) / 0x14 <= *(int *)(param_1 + 0x230)) {
    *(undefined4 *)(param_1 + 0x230) = 0;
  }
  iVar2 = puVar5[5];
  FUN_004a99a3();
  FUN_004ab4fd((float)iVar2);
  FUN_00408cd6();
  FUN_0040c3a8();
  FUN_00408cd6();
  FUN_00409fbe();
  FUN_0044acb6();
  iVar2 = *(int *)(param_1 + 0x230);
  iVar3 = *(int *)(param_1 + 0x220);
  FUN_004a99a3();
  puVar6 = (undefined4 *)FUN_004ab54d((float)*(int *)(iVar2 * 0x14 + iVar3 + 0x10));
  pcVar7 = FUN_004af210(extraout_ECX,(char *)*puVar6);
  FUN_00570060(local_48,pcVar7);
  FUN_00570730(extraout_ECX_00,local_88,"Flyer_%s_Eng");
  FUN_00548270(local_88);
  FUN_00408cd6();
  FUN_0044acb6();
  *(undefined4 *)(param_1 + 0x214) =
       *(undefined4 *)
        (*(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x39c) + 0x10) + puVar5[4] * 4) + 0x20);
  puVar1 = (uint *)(*(int *)(param_1 + 0xc) + 0x154);
  *puVar1 = *puVar1 | 0x400;
  puVar1 = (uint *)(*(int *)(param_1 + 0x10) + 0x154);
  *puVar1 = *puVar1 & 0xfffffbff;
  uVar4 = FUN_0056a1a0("LOCATIONBG01",0);
  *(undefined4 *)(param_1 + 0x14) = uVar4;
  uVar4 = FUN_0056a1a0("LOCATION_ARROWLEFT01",0);
  *(undefined4 *)(param_1 + 0x1c) = uVar4;
  uVar4 = FUN_0056a1a0("LOCATION_ARROWRIGHT01",0);
  *(undefined4 *)(param_1 + 0x20) = uVar4;
  uVar4 = FUN_0056a1a0("ROUTE_ARROWLEFT01",0);
  *(undefined4 *)(param_1 + 0x24) = uVar4;
  uVar4 = FUN_0056a1a0("ROUTE_ARROWRIGHT01",0);
  *(undefined4 *)(param_1 + 0x28) = uVar4;
  uVar4 = FUN_0056a1a0("LAPS_ARROWLEFT01",0);
  *(undefined4 *)(param_1 + 0x2c) = uVar4;
  uVar4 = FUN_0056a1a0("LAPS_ARROWRIGHT01",0);
  *(undefined4 *)(param_1 + 0x30) = uVar4;
  uVar4 = FUN_0056a1a0("FLAGBOX",0);
  *(undefined4 *)(param_1 + 0x58) = uVar4;
  FUN_004a99a3();
  FUN_00564870(*(int *)(param_1 + 0x3c),-1);
  piVar8 = (int *)FUN_0056a110("LOCATION_HIGHLIGHT");
  FUN_0056a080(piVar8);
  FUN_00564870(*(int *)(param_1 + 0x3c),-1);
  FUN_0040c332(&local_8c);
  __security_check_cookie(local_8 ^ (uint)local_78);
  return;
}

