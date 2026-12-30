// FUN_0094ffe5 at 0094ffe5

int __thiscall FUN_0094ffe5(undefined4 *param_1,int param_2)

{
  short sVar1;
  int *piVar2;
  int iVar3;
  short *psVar4;
  undefined4 extraout_ECX;
  short *psVar5;
  undefined4 *puVar6;
  int local_10;
  
  piVar2 = *(int **)(param_2 + 0x10);
  if (*piVar2 == 0) {
    if (piVar2[1] == 0) {
      FUN_0090f5b7(3000);
      FUN_009424db(*param_1,extraout_ECX);
      if ((local_10 == 0) && (psVar5 = (short *)piVar2[3], psVar5 != (short *)0x0)) {
        psVar4 = psVar5;
        do {
          sVar1 = *psVar4;
          psVar4 = psVar4 + 1;
        } while (sVar1 != 0);
        iVar3 = (int)psVar4 - (int)(psVar5 + 1) >> 1;
        if ((int)param_1[9] <= iVar3) {
          iVar3 = param_1[9];
        }
        puVar6 = param_1 + 0x22;
      }
      else {
        puVar6 = (undefined4 *)0x0;
        iVar3 = -1;
        psVar5 = (short *)piVar2[3];
      }
      iVar3 = FUN_0094ba42(psVar5,iVar3,puVar6);
      if (-1 < iVar3) {
        FUN_0094bd6e();
        FUN_0094bd97();
        FUN_0094bf87();
        FUN_0094d71a();
        *(undefined4 *)(param_2 + 8) = 1;
        FUN_0094fcbd(param_1[0x29],0);
        iVar3 = 0;
      }
    }
    else {
      iVar3 = -0x7fcfffde;
    }
  }
  else {
    iVar3 = -0x7fcfffdf;
  }
  return iVar3;
}

