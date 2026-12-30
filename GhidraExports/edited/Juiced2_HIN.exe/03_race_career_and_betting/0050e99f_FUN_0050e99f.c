// FUN_0050e99f at 0050e99f

void __fastcall FUN_0050e99f(int param_1)

{
  char *pcVar1;
  int iVar2;
  undefined *puVar3;
  undefined *puVar4;
  char local_144 [104];
  char local_dc [104];
  char local_74 [108];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  puVar3 = &DAT_0072898c;
  FUN_00570730(param_1,local_144,"f");
  puVar4 = &DAT_0072898c;
  FUN_00570730(puVar3,local_dc,"f");
  FUN_00570730(puVar4,local_74,"f");
  pcVar1 = (char *)(param_1 + 0xd);
  FUN_005700f0(local_144,pcVar1);
  FUN_005700f0(local_dc,pcVar1);
  FUN_005700f0(local_74,pcVar1);
  FUN_005700f0(local_144,"_BG");
  FUN_005700f0(local_dc,"_Girl");
  FUN_005700f0(local_74,"_CarNone");
  pcVar1 = (char *)(param_1 + 8);
  iVar2 = __stricmp(pcVar1,"Flyer_Circuit");
  if (iVar2 != 0) {
    iVar2 = __stricmp(pcVar1,"Flyer_Circuit_Eliminator");
    if (iVar2 != 0) {
      iVar2 = __stricmp(pcVar1,"Flyer_Drift_King");
      if (iVar2 != 0) {
        iVar2 = __stricmp(pcVar1,"Flyer_Drift_Race");
        if (iVar2 != 0) {
          iVar2 = __stricmp(pcVar1,"Flyer_Circuit_LMS");
          if (iVar2 != 0) {
            iVar2 = __stricmp(pcVar1,"Flyer_Drift_King_PinkSlip");
            if (iVar2 != 0) {
              iVar2 = __stricmp(pcVar1,"Flyer_Drift_Twin");
              if (iVar2 != 0) goto LAB_0050ead5;
            }
          }
        }
      }
    }
  }
  FUN_0050e7b8(local_144);
  FUN_0050e7b8(local_dc);
  FUN_0050e7b8(local_74);
LAB_0050ead5:
  iVar2 = FUN_0056a1a0("BG_IMAGE",0);
  if (iVar2 != 0) {
    FUN_00548270(local_144);
  }
  iVar2 = FUN_0056a1a0("GIRL_IM",0);
  if (iVar2 != 0) {
    FUN_00548270(local_dc);
  }
  iVar2 = FUN_0056a1a0("GIRL_IM2",0);
  if (iVar2 != 0) {
    FUN_00548270(local_dc);
  }
  iVar2 = FUN_0056a1a0("CAR_TYPE",0);
  if (iVar2 != 0) {
    FUN_00548270(local_74);
  }
  iVar2 = FUN_0056a1a0("CAR_TYPE2",0);
  if (iVar2 != 0) {
    FUN_00548270(local_74);
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

