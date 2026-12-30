// FUN_00463176 at 00463176

void FUN_00463176(void)

{
  byte *pbVar1;
  int *piVar2;
  undefined4 extraout_ECX;
  int extraout_ECX_00;
  undefined4 *unaff_ESI;
  int iVar3;
  int local_94;
  int local_90;
  int local_8c;
  char local_88 [16];
  undefined1 local_78 [112];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)local_78;
  iVar3 = *(int *)unaff_ESI[1];
  pbVar1 = FUN_00462b88();
  piVar2 = (int *)FUN_0042a57c(&local_90,pbVar1);
  if (*piVar2 == iVar3) {
    FUN_00462b88();
    FUN_00570730(extraout_ECX,local_88,"mesh\\%s_chass_ocd.ocd");
    (*(code *)**(undefined4 **)*unaff_ESI)(&local_8c,local_88,0);
    local_90 = 0x3f800000;
    if ((*(int *)(*(int *)(DAT_007992bc + 0x24) + 0x38) != 0) &&
       (*(int *)(DAT_007a08e8 + 0x4c) == 0)) {
      local_90 = DAT_007750d0;
    }
    if (local_8c != 0) {
      iVar3 = extraout_ECX_00;
      FUN_006512c0(&local_8c);
      pbVar1 = FUN_00462b88();
      FUN_0047f149((int *)unaff_ESI[1],&local_94,pbVar1,iVar3);
      if (local_8c != 0) {
        FUN_0056f0d0();
      }
    }
  }
  __security_check_cookie(local_8 ^ (uint)local_78);
  return;
}

