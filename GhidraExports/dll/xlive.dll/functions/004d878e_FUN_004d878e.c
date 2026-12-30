// FUN_004d878e at 004d878e

int __thiscall
FUN_004d878e(int param_1,undefined4 param_2,undefined4 param_3,int *param_4,undefined4 *param_5)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar1 = param_4;
  iVar3 = 0;
  *param_4 = 0;
  do {
    if (iVar3 < 0) {
      return iVar3;
    }
    iVar3 = FUN_004d84db(param_2,param_3);
    if ((-1 < iVar3) && (iVar3 = FUN_004d8114(&param_4), piVar2 = param_4, -1 < iVar3)) {
      if (param_5 != (undefined4 *)0x0) {
        *param_5 = param_4;
      }
      if (*piVar1 != 0) {
        FUN_005431b5(*piVar1);
        *piVar1 = 0;
      }
      iVar3 = FUN_004d86e6(piVar1);
      if (-1 < iVar3) {
        if (piVar2 == (int *)0xc8) {
          return iVar3;
        }
        if (piVar2 == (int *)0x190) {
          return iVar3;
        }
        if (piVar2 == (int *)0x1f4) {
          return iVar3;
        }
        iVar3 = -0x7fff0001;
      }
    }
    if (*(int *)(param_1 + 0xc) == 1) {
      return iVar3;
    }
    *(undefined4 *)(param_1 + 0xc) = 1;
    iVar3 = FUN_004d824d();
  } while( true );
}

