// FUN_004c9377 at 004c9377

int FUN_004c9377(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = FUN_004c8fa1(param_1);
  if (piVar1 == DAT_007a8ac0) {
    iVar2 = 0;
  }
  else {
    iVar2 = piVar1[0x20];
  }
  return iVar2;
}

