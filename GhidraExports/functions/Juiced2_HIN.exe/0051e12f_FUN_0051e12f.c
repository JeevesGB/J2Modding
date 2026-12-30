// FUN_0051e12f at 0051e12f

void FUN_0051e12f(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *unaff_ESI;
  
  iVar3 = 0x13;
  puVar2 = unaff_ESI + 5;
  do {
    *puVar2 = 0;
    puVar2 = puVar2 + 2;
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
  iVar3 = 9;
  puVar2 = unaff_ESI + 0x30;
  do {
    puVar2[-1] = 0;
    puVar2[-2] = 0;
    *puVar2 = 0;
    puVar2 = puVar2 + 5;
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
  piVar1 = FUN_00571db0();
  puVar2 = (undefined4 *)FUN_00401063(4,0x10,0,0,piVar1);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    *puVar2 = CMasterGoalParse::vftable;
  }
  *unaff_ESI = puVar2;
  piVar1 = FUN_00571db0();
  puVar2 = (undefined4 *)FUN_00401063(0x48,0x10,0,0,piVar1);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    *puVar2 = CGoalSetParse::vftable;
  }
  unaff_ESI[1] = puVar2;
  return;
}

