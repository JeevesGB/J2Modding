// FUN_0078334f at 0078334f

int FUN_0078334f(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  int iVar2;
  char *pcVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  bool bVar7;
  undefined4 uVar8;
  FILE *pFVar9;
  
  iVar2 = FUN_00774122(param_2);
  if (iVar2 == 1) {
    pFVar9 = DAT_00a2fd70;
    pcVar3 = (char *)FUN_00778cc3(param_2);
    _fputs(pcVar3,pFVar9);
    _fflush(DAT_00a2fd70);
    uVar8 = 1;
  }
  else {
    if (iVar2 == 2) {
      uVar8 = FUN_00778cc3(param_2);
      FID_conflict__fwprintf(DAT_00a2fd70,(wchar_t *)s_Verifying____s_00c870ec,uVar8);
      _fflush(DAT_00a2fd70);
      uVar6 = FUN_00778cb6(param_2,1);
      iVar2 = FUN_007831df(param_1,param_2,uVar6 & 1);
      if (iVar2 < 1) {
        return iVar2;
      }
      pbVar4 = (byte *)FUN_00778d02(param_2);
      pbVar5 = (byte *)FUN_00778ce8(param_2);
      do {
        bVar1 = *pbVar5;
        bVar7 = bVar1 < *pbVar4;
        if (bVar1 != *pbVar4) {
LAB_00783423:
          iVar2 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
          goto LAB_00783428;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar5[1];
        bVar7 = bVar1 < pbVar4[1];
        if (bVar1 != pbVar4[1]) goto LAB_00783423;
        pbVar5 = pbVar5 + 2;
        pbVar4 = pbVar4 + 2;
      } while (bVar1 != 0);
      iVar2 = 0;
LAB_00783428:
      if (iVar2 == 0) {
        return 1;
      }
      FID_conflict__fwprintf(DAT_00a2fd70,(wchar_t *)s_Verify_failure_00c870dc);
      _fflush(DAT_00a2fd70);
      return 0;
    }
    if (iVar2 != 3) {
      return 1;
    }
    pFVar9 = DAT_00a2fd70;
    pcVar3 = (char *)FUN_00778cc3(param_2);
    _fputs(pcVar3,pFVar9);
    pFVar9 = DAT_00a2fd70;
    pcVar3 = (char *)FUN_00778cd0(param_2);
    _fputs(pcVar3,pFVar9);
    _fflush(DAT_00a2fd70);
    uVar8 = 0;
  }
  uVar6 = FUN_00778cb6(param_2,uVar8);
  iVar2 = FUN_007831df(param_1,param_2,uVar6 & 1);
  return iVar2;
}

