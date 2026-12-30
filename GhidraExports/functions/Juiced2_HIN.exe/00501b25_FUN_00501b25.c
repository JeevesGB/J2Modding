// FUN_00501b25 at 00501b25

void FUN_00501b25(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  char local_18 [16];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  iVar1 = FUN_0056a1a0("Prot_unlock_num",0);
  iVar2 = FUN_0056a1a0("Vis_unlock_num",0);
  iVar3 = FUN_0056a1a0("Prot_unlock_icon",0);
  iVar4 = FUN_0056a1a0("Vis_unlock_icon",0);
  iVar5 = FUN_00516b31(-1);
  if (*(char *)(iVar5 + 0x7f4) == '\0') {
    if (iVar1 != 0) {
      FUN_0047f22c(iVar1 + 0x5c);
    }
    if (iVar3 != 0) {
      FUN_0047f22c(iVar3 + 0x5c);
    }
    iVar1 = FUN_0056a1a0("PROT_UNLOCK_TITLEBAR01",0);
    if (iVar1 != 0) {
      FUN_0047f22c(iVar1 + 0x5c);
    }
    iVar1 = FUN_0056a1a0("PROT_UNLOCK_TITLEBAR02",0);
    if (iVar1 != 0) {
      FUN_0047f22c(iVar1 + 0x5c);
    }
  }
  else {
    iVar5 = FUN_0056a1a0("PROT_UNLOCK_TITLEBAR01",0);
    if (iVar5 != 0) {
      FUN_0047f22c(iVar5 + 0x5c);
    }
    iVar5 = FUN_0056a1a0("PROT_UNLOCK_TITLEBAR02",0);
    if (iVar5 != 0) {
      FUN_0047f22c(iVar5 + 0x5c);
    }
    if (iVar1 != 0) {
      FUN_0047f22c(iVar1 + 0x5c);
    }
    if (iVar3 != 0) {
      FUN_0047f22c(iVar3 + 0x5c);
    }
    FUN_00516b31(-1);
    FUN_00570730(extraout_ECX,local_18,"%d");
    if (iVar1 != 0) {
      FUN_00564960();
    }
  }
  iVar1 = FUN_00516b31(-1);
  if (*(char *)(iVar1 + 0x7e6) == '\0') {
    if (iVar2 != 0) {
      FUN_0047f22c(iVar2 + 0x5c);
    }
    if (iVar4 != 0) {
      FUN_0047f22c(iVar4 + 0x5c);
    }
    iVar1 = FUN_0056a1a0("VIS_UNLOCK_TITLEBAR01",0);
    if (iVar1 != 0) {
      FUN_0047f22c(iVar1 + 0x5c);
    }
    iVar1 = FUN_0056a1a0("VIS_UNLOCK_TITLEBAR02",0);
    if (iVar1 != 0) {
      FUN_0047f22c(iVar1 + 0x5c);
    }
  }
  else {
    iVar1 = FUN_0056a1a0("VIS_UNLOCK_TITLEBAR01",0);
    if (iVar1 != 0) {
      FUN_0047f22c(iVar1 + 0x5c);
    }
    iVar1 = FUN_0056a1a0("VIS_UNLOCK_TITLEBAR02",0);
    if (iVar1 != 0) {
      FUN_0047f22c(iVar1 + 0x5c);
    }
    if (iVar2 != 0) {
      FUN_0047f22c(iVar2 + 0x5c);
    }
    if (iVar4 != 0) {
      FUN_0047f22c(iVar4 + 0x5c);
    }
    FUN_00516b31(-1);
    FUN_00570730(extraout_ECX_00,local_18,"%d");
    if (iVar2 != 0) {
      FUN_00564960();
    }
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

