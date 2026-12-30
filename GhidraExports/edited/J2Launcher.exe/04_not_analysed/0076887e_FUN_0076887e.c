// FUN_0076887e at 0076887e

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int FUN_0076887e(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int local_8;
  
  piVar1 = *(int **)(param_1 + 0x40);
  iVar5 = 0;
  local_8 = 0;
  iVar2 = FUN_00765e7c(param_2);
  if (iVar2 != 0) {
    iVar2 = FUN_00765cff(&LAB_0076883f);
    piVar1[1] = iVar2;
    if (iVar2 != 0) {
      iVar2 = FUN_00765e7c(param_2);
      if (0 < iVar2) {
        do {
          uVar3 = FUN_00765e8b(param_2,iVar5);
          iVar2 = FUN_007713de(uVar3,0,param_3);
          if (iVar2 == 0) goto LAB_0076894a;
          iVar4 = FUN_0076c1d1(*(undefined4 *)(iVar2 + 4));
          if (iVar4 != 0x2ea) {
            iVar4 = FUN_0076601a(piVar1[1],iVar2);
            if (iVar4 != -1) goto LAB_00768937;
            iVar4 = FUN_00765e2c(piVar1[1],iVar2);
            if (iVar4 != 0) goto LAB_00768920;
LAB_00768942:
            FUN_007713a4(iVar2);
            goto LAB_0076894a;
          }
          if (*piVar1 != 0) {
LAB_00768937:
            local_8 = -1;
            *(byte *)(param_1 + 0x29) = *(byte *)(param_1 + 0x29) | 4;
            goto LAB_00768942;
          }
          *piVar1 = iVar2;
LAB_00768920:
          iVar5 = iVar5 + 1;
          iVar2 = FUN_00765e7c(param_2);
        } while (iVar5 < iVar2);
      }
      local_8 = 1;
    }
  }
LAB_0076894a:
  FUN_0076602c(param_2,FUN_00771474);
  if (local_8 < 1) {
    FUN_0076602c(piVar1[1],FUN_007713a4);
    piVar1[1] = 0;
  }
  return local_8;
}

