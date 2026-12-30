// FUN_0051fa5c at 0051fa5c

void __fastcall FUN_0051fa5c(int param_1)

{
  int iVar1;
  int iVar2;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  int extraout_ECX_02;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  char local_18 [16];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  iVar5 = 0;
  pcVar4 = "BetsOnDriver";
  FUN_00408cd6();
  FUN_0040119c();
  iVar1 = FUN_0056a1a0(pcVar4,iVar5);
  *(int *)(param_1 + 0x3c) = iVar1;
  iVar5 = extraout_ECX;
  if (iVar1 != 0) {
    FUN_00564ad0(iVar1);
    iVar5 = extraout_ECX_00;
  }
  piVar3 = (int *)(param_1 + 0x40);
  if (*piVar3 == 0) {
    iVar1 = 0;
    do {
      iVar5 = iVar1 + 1;
      FUN_00570730(iVar1,local_18,"Boo%d");
      iVar1 = 0;
      pcVar4 = local_18;
      FUN_00408cd6();
      FUN_0040119c();
      iVar1 = FUN_0056a1a0(pcVar4,iVar1);
      *piVar3 = iVar1;
      if (iVar1 != 0) {
        FUN_0047f22c(iVar1 + 0x5c);
      }
      piVar3 = piVar3 + 1;
      iVar1 = iVar5;
    } while (iVar5 < 3);
  }
  piVar3 = (int *)(param_1 + 0x94);
  iVar1 = 0;
  if (*piVar3 == 0) {
    do {
      iVar1 = iVar1 + 1;
      FUN_00570730(iVar5,local_18,"cheer%d");
      iVar5 = 0;
      pcVar4 = local_18;
      FUN_00408cd6();
      FUN_0040119c();
      iVar2 = FUN_0056a1a0(pcVar4,iVar5);
      *piVar3 = iVar2;
      iVar5 = extraout_ECX_01;
      if (iVar2 != 0) {
        FUN_0047f22c(iVar2 + 0x5c);
        iVar5 = extraout_ECX_02;
      }
      piVar3 = piVar3 + 1;
    } while (iVar1 < 3);
  }
  FUN_00520129(param_1);
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

