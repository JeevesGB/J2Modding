// FUN_004d9584 at 004d9584

int FUN_004d9584(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  FUN_004dc78b(param_1);
  iVar1 = FUN_004dd013(param_1);
  if (iVar1 == 0) {
    iVar3 = -0x7fffbffb;
  }
  else {
    if ((*(int *)(iVar1 + 0x40) == 0) || (param_2 != 1)) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_004dcf1b();
    }
    iVar3 = 0;
    if (iVar2 < 0) {
      iVar3 = iVar2;
    }
    if (*(int *)(iVar1 + 0x88) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_004dcf4e(param_3);
    }
    if (iVar1 < 0) {
      iVar3 = iVar1;
    }
  }
  return iVar3;
}

