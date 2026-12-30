// FUN_004dc2b1 at 004dc2b1

int __thiscall FUN_004dc2b1(int param_1,int param_2,uint param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = FUN_004db397(param_2,param_3);
  if (iVar2 == 0) {
    if (*(int *)(param_1 + 0x10) == 0) {
      iVar2 = -0x7fffbffb;
    }
    else {
      uVar3 = 0;
      if (param_3 != 0) {
        do {
          piVar1 = (int *)(param_2 + uVar3 * 4);
          if (*piVar1 == 1) {
            *(undefined4 *)(param_1 + 0x14) = 0;
          }
          if (*piVar1 == 2) {
            FUN_004dc267();
            *(undefined4 *)(param_1 + 0x18) = 0;
          }
          uVar3 = uVar3 + 1;
        } while (uVar3 < param_3);
      }
      if (((*(int *)(param_1 + 0x18) == 0) && (*(int *)(param_1 + 0x14) == 0)) &&
         (*(int *)(param_1 + 0x3c) != 0)) {
        iVar2 = FUN_004ded33();
        if (iVar2 == 0) {
          iVar2 = FUN_004dede8();
          if (iVar2 == 0) {
            iVar2 = FUN_004dec96();
          }
        }
      }
    }
  }
  return iVar2;
}

