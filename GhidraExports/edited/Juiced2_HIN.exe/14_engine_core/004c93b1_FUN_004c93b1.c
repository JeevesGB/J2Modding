// FUN_004c93b1 at 004c93b1

void FUN_004c93b1(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = DAT_007988ec;
  piVar2 = FUN_004c8fa1(param_1);
  if ((piVar2 != DAT_007a8ac0) && (piVar2[0x1e] != iVar1)) {
    piVar2[0x1e] = iVar1;
    FUN_004c8f74();
  }
  return;
}

