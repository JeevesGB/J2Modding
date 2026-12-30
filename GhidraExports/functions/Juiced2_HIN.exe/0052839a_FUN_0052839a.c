// FUN_0052839a at 0052839a

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_0052839a(void *this,void *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int extraout_ECX;
  char *pcVar4;
  int local_18 [5];
  
  iVar3 = *(int *)((int)param_1 + 0x148);
  FUN_004a8b2b();
  FUN_004a919e((int)this + 0xc,0);
  iVar1 = *(int *)((int)this + 0x3c);
  FUN_0056a1a0("Searching",0);
  iVar2 = FUN_004c595d();
  if (iVar2 == 2) {
    FUN_0047f22c(extraout_ECX + 0x5c);
    return 1;
  }
  FUN_0047f22c(extraout_ECX + 0x5c);
  iVar2 = FUN_004c219d();
  if (iVar2 != 0) {
    return 1;
  }
  iVar2 = FUN_00528a06();
  if (iVar2 != 0) {
    return 1;
  }
  FUN_005285f8(param_1,(int)this);
  FUN_0040c3c2(local_18);
  FUN_0040c480(local_18);
  FUN_00561300(0,local_18,-1);
  if (iVar3 == 5) {
    DAT_00798a44 = iVar1;
    if (iVar1 == 0) {
      iVar3 = FUN_004c974e();
      FUN_004c93fa(iVar3);
      if (DAT_007a09f8 == 0) {
        pcVar4 = "Net2_CreateGameSettings";
      }
      else {
        DAT_007a0a00 = 0;
        pcVar4 = "Net2_CreateCustomRace";
      }
      FUN_0054f660(*(int *)((int)param_1 + 0xcc),pcVar4,0);
    }
    else {
      iVar3 = FUN_004c974e();
      FUN_004c93fa(iVar3);
      _DAT_00780094 = 0;
      FUN_00551ae0(*(int *)((int)param_1 + 0xcc),1,"SelectCarMake");
    }
  }
  else {
    if (iVar3 == 6) {
      FUN_005285f8(param_1,(int)this);
      FUN_004c64f7();
    }
    if (iVar3 == 1) {
      if (iVar1 != 0) {
        FUN_004b9cb3("SELECT",(int *)((int)this + 0x6c),0.0,*(float *)((int)this + 0x44));
        FUN_004b9dc0(iVar1 + -1,0);
      }
    }
    else {
      if (iVar3 == 2) {
        iVar2 = FUN_004c67db();
        if (iVar2 <= iVar1) goto LAB_005285e3;
        FUN_004b9cb3("SELECT",(int *)((int)this + 0x6c),0.0,-0.0 - *(float *)((int)this + 0x44));
        FUN_004b9dc0(iVar1 + 1,0);
      }
      if (iVar3 == 0xc) {
        FUN_005520a0(0,0);
        FUN_00551ae0(*(int *)((int)param_1 + 0xcc),1,"Net2_CustomRaceSearchSettings");
      }
    }
  }
LAB_005285e3:
  if (local_18[0] != 0) {
    FUN_0056e3b0(local_18[0]);
  }
  return 1;
}

