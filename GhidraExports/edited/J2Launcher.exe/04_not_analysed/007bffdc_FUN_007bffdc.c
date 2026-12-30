// FUN_007bffdc at 007bffdc

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void FUN_007bffdc(int param_1,int param_2,uint param_3,int *param_4,int *param_5)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int unaff_ESI;
  int iVar4;
  int local_8;
  
  iVar4 = 0;
  local_8 = 0;
  if (0 < param_2) {
    puVar3 = (undefined4 *)(unaff_ESI + 0x10);
    do {
      piVar1 = (int *)(**(code **)(param_1 + 0x58))(local_8);
      if (((piVar1 != (int *)0x0) && (*piVar1 != 0)) && ((piVar1[3] & param_3) == 0)) {
        puVar3[-4] = piVar1;
        puVar3[-1] = 0;
        *puVar3 = 0;
        puVar3[-3] = 0;
        iVar4 = iVar4 + 1;
        puVar3 = puVar3 + 5;
      }
      local_8 = local_8 + 1;
    } while (local_8 < param_2);
  }
  if (1 < iVar4 + -1) {
    piVar1 = (int *)(unaff_ESI + 0x24);
    iVar2 = iVar4 + -2;
    do {
      *piVar1 = (int)(piVar1 + -9);
      piVar1[-1] = (int)(piVar1 + 1);
      piVar1 = piVar1 + 5;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  if (0 < iVar4) {
    *param_4 = unaff_ESI;
    *(undefined4 *)(unaff_ESI + 0x10) = 0;
    *(int *)(*param_4 + 0xc) = unaff_ESI + 0x14;
    iVar2 = unaff_ESI + -0x14 + iVar4 * 0x14;
    *param_5 = iVar2;
    *(int *)(iVar2 + 0x10) = unaff_ESI + (iVar4 * 5 + -10) * 4;
    *(undefined4 *)(*param_5 + 0xc) = 0;
  }
  return;
}

