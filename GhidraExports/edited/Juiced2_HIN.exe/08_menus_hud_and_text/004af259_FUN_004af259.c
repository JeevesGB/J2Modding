// FUN_004af259 at 004af259

void __thiscall FUN_004af259(void *this,undefined4 param_1)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  char *pcVar5;
  int *piVar6;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  int iVar7;
  undefined1 auStack_5c [4];
  int local_58;
  undefined4 local_54;
  undefined4 *local_50;
  char local_4c [32];
  char local_2c [32];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)auStack_5c;
  iVar7 = 1;
  local_54 = param_1;
  iVar2 = FUN_004a99a3();
  FUN_004aa90b(extraout_ECX,iVar2,iVar7);
  *(undefined4 *)((int)this + 0x218) = 0;
  uVar3 = FUN_0056a1a0("TITLE",0);
  *(undefined4 *)((int)this + 0x3c) = uVar3;
  uVar3 = FUN_0056a1a0("RACEDISTANCE01",0);
  *(undefined4 *)((int)this + 0x38) = uVar3;
  uVar3 = FUN_0056a1a0("LOCATIONMENU",0);
  *(undefined4 *)((int)this + 0xc) = uVar3;
  uVar3 = FUN_0056a1a0("LAPSMENU",0);
  *(undefined4 *)((int)this + 0x10) = uVar3;
  uVar3 = FUN_0056a1a0("MAPBOX01",0);
  *(undefined4 *)((int)this + 0x34) = uVar3;
  uVar3 = FUN_0056a1a0("ROUTE",0);
  *(undefined4 *)((int)this + 0x18) = uVar3;
  uVar3 = FUN_0056a1a0("FLAGBOX",0);
  *(undefined4 *)((int)this + 0x58) = uVar3;
  uVar3 = FUN_0056a1a0("RACEDISTANCE01",0);
  *(undefined4 *)((int)this + 0x38) = uVar3;
  iVar2 = FUN_004a99a3();
  puVar4 = FUN_004ac8b5(iVar2);
  local_50 = puVar4;
  FUN_004a99a3();
  FUN_004ab48b(*(int *)((int)this + 0x10));
  iVar2 = puVar4[5];
  FUN_004a99a3();
  FUN_004ab208(*(int *)((int)this + 0xc),iVar2);
  iVar2 = *(int *)(*(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x39c) + 0x10) + puVar4[1] * 4) + 0x20)
  ;
  FUN_004a99a3();
  FUN_004ab4fd((float)iVar2);
  local_58 = puVar4[5];
  FUN_004a99a3();
  FUN_004ab2c2(*(undefined4 *)((int)this + 0xc),local_58);
  if ((*(int *)((int)this + 0x22c) - *(int *)((int)this + 0x228)) / 0x14 <=
      *(int *)((int)this + 0x238)) {
    *(undefined4 *)((int)this + 0x238) = 0;
  }
  iVar2 = puVar4[2];
  FUN_004a99a3();
  FUN_004ab4fd((float)iVar2);
  FUN_00408cd6();
  FUN_0040c3a8();
  FUN_00408cd6();
  FUN_00409fbe();
  FUN_0044acb6();
  iVar2 = *(int *)((int)this + 0x238);
  iVar7 = *(int *)((int)this + 0x228);
  FUN_004a99a3();
  puVar4 = (undefined4 *)FUN_004ab54d((float)*(int *)(iVar2 * 0x14 + iVar7 + 0x10));
  pcVar5 = FUN_004af210(extraout_ECX_00,(char *)*puVar4);
  FUN_00570060(local_4c,pcVar5);
  FUN_00570730(extraout_ECX_01,local_2c,"Flyer_%s_Eng");
  FUN_00548270(local_2c);
  FUN_00408cd6();
  FUN_0044acb6();
  *(undefined4 *)((int)this + 0x214) =
       *(undefined4 *)
        (*(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x39c) + 0x10) + local_50[1] * 4) + 0x20);
  puVar1 = (uint *)(*(int *)((int)this + 0xc) + 0x154);
  *puVar1 = *puVar1 | 0x400;
  puVar1 = (uint *)(*(int *)((int)this + 0x10) + 0x154);
  *puVar1 = *puVar1 & 0xfffffbff;
  uVar3 = FUN_0056a1a0("LOCATIONBG01",0);
  *(undefined4 *)((int)this + 0x14) = uVar3;
  uVar3 = FUN_0056a1a0("LOCATION_ARROWLEFT01",0);
  *(undefined4 *)((int)this + 0x1c) = uVar3;
  uVar3 = FUN_0056a1a0("LOCATION_ARROWRIGHT01",0);
  *(undefined4 *)((int)this + 0x20) = uVar3;
  uVar3 = FUN_0056a1a0("ROUTE_ARROWLEFT01",0);
  *(undefined4 *)((int)this + 0x24) = uVar3;
  uVar3 = FUN_0056a1a0("ROUTE_ARROWRIGHT01",0);
  *(undefined4 *)((int)this + 0x28) = uVar3;
  uVar3 = FUN_0056a1a0("LAPS_ARROWLEFT01",0);
  *(undefined4 *)((int)this + 0x2c) = uVar3;
  uVar3 = FUN_0056a1a0("LAPS_ARROWRIGHT01",0);
  *(undefined4 *)((int)this + 0x30) = uVar3;
  uVar3 = FUN_0056a1a0("FLAGBOX",0);
  *(undefined4 *)((int)this + 0x58) = uVar3;
  iVar2 = FUN_004a99a3();
  iVar2 = *(int *)(iVar2 + 0x2c);
  if (((iVar2 == 2) || (iVar2 == 0)) || (iVar2 == 3)) {
    FUN_00564870(*(int *)((int)this + 0x3c),-1);
  }
  piVar6 = (int *)FUN_0056a110("LOCATION_HIGHLIGHT");
  FUN_0056a080(piVar6);
  iVar2 = FUN_004a99a3();
  if (*(int *)(iVar2 + 0x498) != 0) {
    FUN_004aeae5();
  }
  iVar2 = FUN_004a99a3();
  if (*(int *)(iVar2 + 0x498) == 0) {
    piVar6 = FUN_00571db0();
    iVar2 = FUN_0056e300(0x44,0x10,0,0,piVar6);
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_004aea38(local_50);
    }
    *(undefined4 *)((int)this + 0x224) = uVar3;
  }
  iVar2 = DAT_007a08e8;
  *(undefined4 *)((int)this + 0x220) = 0xffffffff;
  (**(code **)(**(int **)(iVar2 + 0x3d8) + 0x34))();
  FUN_0040c332(&local_58);
  __security_check_cookie(local_c ^ (uint)auStack_5c);
  return;
}

