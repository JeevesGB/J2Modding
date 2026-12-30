// FUN_004c93fa at 004c93fa

void FUN_004c93fa(int param_1)

{
  int *piVar1;
  int unaff_ESI;
  
  DAT_0079909c = unaff_ESI;
  piVar1 = FUN_004c8fa1(param_1);
  if (piVar1 != DAT_007a8ac0) {
    piVar1[0x1f] = unaff_ESI;
    FUN_004c8f74();
  }
  return;
}

