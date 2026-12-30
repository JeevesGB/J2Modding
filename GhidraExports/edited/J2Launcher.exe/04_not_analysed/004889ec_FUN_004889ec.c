// FUN_004889ec at 004889ec

short * FUN_004889ec(int param_1,int param_2,int param_3)

{
  short *psVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  if (DAT_009e877c <= param_3) {
    DAT_009e877c = param_3;
  }
  iVar6 = param_1;
  if (param_1 == 0) {
    iVar6 = 0;
  }
  psVar1 = (short *)(*DAT_00cc74e6)(iVar6);
  if (psVar1 == (short *)0x0) {
    psVar1 = (short *)FUN_00488622(param_1,0,param_2 != 0,param_3);
    if (psVar1 == (short *)0x0) {
      return (short *)0x0;
    }
    FUN_00488450(psVar1,param_1);
  }
  if ((((*psVar1 == 0x5a4d) &&
       (piVar2 = (int *)(*(int *)(psVar1 + 0x1e) + (int)psVar1), *piVar2 == 0x4550)) &&
      ((short)piVar2[1] == 0x14c)) &&
     ((((short)piVar2[6] == 0x10b && (iVar6 = piVar2[0x20], iVar6 != 0)) &&
      (piVar2 = (int *)((int)psVar1 + iVar6 + 0xc), *piVar2 != 0)))) {
    param_1 = 0;
    do {
      iVar5 = *piVar2 + (int)psVar1;
      uVar3 = (*DAT_00cc74e6)(iVar5);
      iVar4 = FUN_00487cf6(uVar3);
      if (iVar4 == 0) {
        FUN_00488450(uVar3,iVar5);
        FUN_00488622(iVar5,0,0,param_3 + 1);
        FUN_004889ec(iVar5,0,param_3 + 1);
      }
      param_1 = param_1 + 1;
      piVar2 = (int *)((int)psVar1 + param_1 * 0x14 + iVar6 + 0xc);
    } while (*piVar2 != 0);
  }
  return psVar1;
}

