// FUN_0044c8b3 at 0044c8b3

void __fastcall FUN_0044c8b3(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 uVar7;
  int local_64;
  int local_58 [5];
  int local_44;
  int local_40;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  
  iVar2 = DAT_007a08e8;
  cVar1 = *DAT_007992b4;
  *(int *)(param_1 + 0x3c) = (int)cVar1;
  if (*(int *)(*(int *)(iVar2 + 1000) + 4 + cVar1 * 4) == 0) {
    *(undefined4 *)(param_1 + 0x34) = 0x43960000;
  }
  else {
    puVar5 = (undefined4 *)FUN_00402cac();
    *(undefined4 *)(param_1 + 0x34) = *puVar5;
  }
  piVar6 = (int *)FUN_004c9916();
  iVar2 = *piVar6;
  if (local_64 != 0) {
    FUN_0056f0d0();
  }
  if (iVar2 == 0) {
    uVar7 = 0xbf800000;
  }
  else {
    if (*(float *)(param_1 + 0x38) != 0.0) goto LAB_0044c94b;
    uVar7 = 0x43960000;
  }
  *(undefined4 *)(param_1 + 0x38) = uVar7;
LAB_0044c94b:
  iVar2 = *(int *)(DAT_007a08e8 + 0x48);
  piVar6 = *(int **)(iVar2 + 0x28);
  local_58[1] = 0;
  local_58[0] = 0;
  local_58[2] = 0;
  if (0 < (int)(piVar6[1] - *piVar6 & 0xfffffffcU)) {
    local_64 = 1;
    do {
      local_44 = FUN_0044aeeb(*(void **)(param_1 + 8),"BESTTIME",local_64);
      FUN_00564d80();
      local_40 = FUN_0044aeeb(*(void **)(param_1 + 8),"LAPTIME",local_64);
      FUN_00564d80();
      local_38 = FUN_0044aeeb(*(void **)(param_1 + 8),"POSITIONNUMTEXT",local_64);
      local_18 = FUN_0044aeeb(*(void **)(param_1 + 8),"TEAMPOS",local_64);
      local_14 = FUN_0044aeeb(*(void **)(param_1 + 8),"TEAMPOSTITLE",local_64);
      local_10 = FUN_0044aeeb(*(void **)(param_1 + 8),"DPAD_BG",local_64);
      local_c = FUN_0044aeeb(*(void **)(param_1 + 8),"DPAD_ARROWS",local_64);
      local_34 = FUN_0044aeeb(*(void **)(param_1 + 8),"CREWMATE1POSTEXT",local_64);
      local_30 = FUN_0044aeeb(*(void **)(param_1 + 8),"CREWMATE2POSTEXT",local_64);
      local_2c = FUN_0044aeeb(*(void **)(param_1 + 8),"CREWMATE3POSTEXT",local_64);
      local_28 = FUN_0044aeeb(*(void **)(param_1 + 8),"CREWMATE1TEXT",local_64);
      local_24 = FUN_0044aeeb(*(void **)(param_1 + 8),"CREWMATE2TEXT",local_64);
      local_20 = FUN_0044aeeb(*(void **)(param_1 + 8),"CREWMATE3TEXT",local_64);
      iVar3 = DAT_007992a8;
      if ((*(char *)(DAT_007992a8 + 0x20) < '\x02') || (*(int *)(DAT_007992a8 + 0x18) == 0xd)) {
        FUN_0047f22c(local_18 + 0x5c);
        FUN_0047f22c(local_14 + 0x5c);
        FUN_0047f22c(local_34 + 0x5c);
        FUN_0047f22c(local_28 + 0x5c);
        if (local_10 != 0) {
          FUN_0047f22c(local_10 + 0x5c);
        }
        if (local_c != 0) {
          FUN_0047f22c(local_c + 0x5c);
        }
      }
      if ((*(char *)(iVar3 + 0x20) < '\x03') || (*(int *)(iVar3 + 0x18) == 0xd)) {
        FUN_0047f22c(local_30 + 0x5c);
        FUN_0047f22c(local_24 + 0x5c);
      }
      if ((*(char *)(iVar3 + 0x20) < '\x04') || (*(int *)(iVar3 + 0x18) == 0xd)) {
        FUN_0047f22c(local_2c + 0x5c);
        FUN_0047f22c(local_20 + 0x5c);
      }
      if (*(int *)(DAT_007a08e8 + 0x434) != 0) {
        if (local_10 != 0) {
          FUN_0047f22c(local_10 + 0x5c);
        }
        if (local_c != 0) {
          FUN_0047f22c(local_c + 0x5c);
        }
      }
      local_1c = FUN_0044aeeb(*(void **)(param_1 + 8),"RACERS_NUMBERS",local_64);
      if (*(int *)(param_1 + 0x28) == *(int *)(param_1 + 0x2c) * 0x50 + *(int *)(param_1 + 0x24)) {
        FUN_004545b9();
      }
      iVar3 = *(int *)(param_1 + 0x28);
      *(int *)(param_1 + 0x28) = iVar3 + 0x50;
      if (iVar3 != 0) {
        FUN_00453adb(iVar3,(int)local_58);
      }
      piVar6 = *(int **)(iVar2 + 0x28);
      bVar4 = local_64 < piVar6[1] - *piVar6 >> 2;
      local_64 = local_64 + 1;
    } while (bVar4);
    if (local_58[0] != 0) {
      FUN_0056e3b0(local_58[0]);
    }
  }
  return;
}

