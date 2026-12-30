// FUN_004c9334 at 004c9334

int FUN_004c9334(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = FUN_004c8fa1(param_1);
  if (piVar1 == DAT_007a8ac0) {
    iVar2 = 0;
  }
  else {
    iVar2 = piVar1[0x21];
  }
  return iVar2;
}

