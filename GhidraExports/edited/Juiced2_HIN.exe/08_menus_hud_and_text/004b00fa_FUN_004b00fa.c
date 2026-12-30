// FUN_004b00fa at 004b00fa

void __fastcall FUN_004b00fa(int param_1)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int iVar6;
  int local_90;
  undefined4 *local_8c;
  char local_88 [16];
  undefined1 local_78 [48];
  char local_48 [64];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)local_78;
  iVar6 = 1;
  iVar2 = FUN_004a99a3();
  FUN_004aa90b(extraout_ECX,iVar2,iVar6);
  *(undefined4 *)(param_1 + 0x218) = 0;
  uVar3 = FUN_0056a1a0("TITLE",0);
  *(undefined4 *)(param_1 + 0x3c) = uVar3;
  uVar3 = FUN_0056a1a0("RACEDISTANCE01",0);
  *(undefined4 *)(param_1 + 0x38) = uVar3;
  uVar3 = FUN_0056a1a0("LOCATIONMENU",0);
  *(undefined4 *)(param_1 + 0xc) = uVar3;
  uVar3 = FUN_0056a1a0("TIMERMENU",0);
  *(undefined4 *)(param_1 + 0x10) = uVar3;
  uVar3 = FUN_0056a1a0("MAPBOX01",0);
  *(undefined4 *)(param_1 + 0x34) = uVar3;
  uVar3 = FUN_0056a1a0("ROUTE",0);
  *(undefined4 *)(param_1 + 0x18) = uVar3;
  uVar3 = FUN_0056a1a0("FLAGBOX",0);
  *(undefined4 *)(param_1 + 0x58) = uVar3;
  uVar3 = FUN_0056a1a0("RACEDISTANCE01",0);
  *(undefined4 *)(param_1 + 0x38) = uVar3;
  iVar2 = FUN_004a99a3();
  puVar4 = FUN_004ac8b5(iVar2);
  iVar2 = puVar4[5];
  local_8c = puVar4;
  FUN_004a99a3();
  FUN_004ab208(*(int *)(param_1 + 0xc),iVar2);
  iVar2 = *(int *)(*(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x39c) + 0x10) + puVar4[1] * 4) + 0x20)
  ;
  FUN_004a99a3();
  FUN_004ab4fd((float)iVar2);
  local_90 = puVar4[5];
  FUN_004a99a3();
  FUN_004ab2c2(*(undefined4 *)(param_1 + 0xc),local_90);
  if ((*(int *)(param_1 + 0x224) - *(int *)(param_1 + 0x220)) / 0x14 <= *(int *)(param_1 + 0x234)) {
    *(undefined4 *)(param_1 + 0x234) = 0;
  }
  iVar2 = puVar4[2];
  FUN_004a99a3();
  FUN_004ab4fd((float)iVar2);
  FUN_00408cd6();
  FUN_0040c3a8();
  FUN_00408cd6();
  FUN_00409fbe();
  FUN_0044acb6();
  iVar2 = *(int *)(param_1 + 0x234);
  iVar6 = *(int *)(param_1 + 0x220);
  FUN_004a99a3();
  puVar4 = (undefined4 *)FUN_004ab54d((float)*(int *)(iVar2 * 0x14 + iVar6 + 0x10));
  FUN_00570060(local_48,(char *)*puVar4);
  FUN_00570730(extraout_ECX_00,local_88,"Flyer_%s_Eng");
  FUN_00548270(local_88);
  FUN_00408cd6();
  FUN_0044acb6();
  *(undefined4 *)(param_1 + 0x214) =
       *(undefined4 *)
        (*(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x39c) + 0x10) + local_8c[1] * 4) + 0x20);
  puVar1 = (uint *)(*(int *)(param_1 + 0xc) + 0x154);
  *puVar1 = *puVar1 | 0x400;
  puVar1 = (uint *)(*(int *)(param_1 + 0x10) + 0x154);
  *puVar1 = *puVar1 & 0xfffffbff;
  uVar3 = FUN_0056a1a0("LOCATIONBG01",0);
  *(undefined4 *)(param_1 + 0x14) = uVar3;
  uVar3 = FUN_0056a1a0("LOCATION_ARROWLEFT01",0);
  *(undefined4 *)(param_1 + 0x1c) = uVar3;
  uVar3 = FUN_0056a1a0("LOCATION_ARROWRIGHT01",0);
  *(undefined4 *)(param_1 + 0x20) = uVar3;
  uVar3 = FUN_0056a1a0("ROUTE_ARROWLEFT01",0);
  *(undefined4 *)(param_1 + 0x24) = uVar3;
  uVar3 = FUN_0056a1a0("ROUTE_ARROWRIGHT01",0);
  *(undefined4 *)(param_1 + 0x28) = uVar3;
  uVar3 = FUN_0056a1a0("LAPS_ARROWLEFT01",0);
  *(undefined4 *)(param_1 + 0x2c) = uVar3;
  uVar3 = FUN_0056a1a0("LAPS_ARROWRIGHT01",0);
  *(undefined4 *)(param_1 + 0x30) = uVar3;
  uVar3 = FUN_0056a1a0("FLAGBOX",0);
  *(undefined4 *)(param_1 + 0x58) = uVar3;
  iVar2 = FUN_004a99a3();
  iVar2 = *(int *)(iVar2 + 0x2c);
  if (((iVar2 == 2) || (iVar2 == 0)) || (iVar2 == 3)) {
    FUN_00564870(*(int *)(param_1 + 0x3c),-1);
  }
  piVar5 = (int *)FUN_0056a110("LOCATION_HIGHLIGHT");
  FUN_0056a080(piVar5);
  iVar2 = FUN_004a99a3();
  if (*(int *)(iVar2 + 0x498) != 0) {
    FUN_004aeae5();
  }
  if (local_8c[6] == 0xc) {
    local_8c = (undefined4 *)0x1;
    FUN_0047f22c(*(int *)(param_1 + 0x38) + 0x5c);
  }
  FUN_004a99a3();
  FUN_004acb74(*(int *)(param_1 + 0x10));
  FUN_00555530(*(uint *)(param_1 + 0x230));
  local_8c = (undefined4 *)0x1;
  FUN_0047f22c(*(int *)(param_1 + 0x38) + 0x5c);
  FUN_0040c332(&local_90);
  __security_check_cookie(local_8 ^ (uint)local_78);
  return;
}

