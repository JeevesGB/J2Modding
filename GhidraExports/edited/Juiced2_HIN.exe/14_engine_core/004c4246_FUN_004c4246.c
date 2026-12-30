// FUN_004c4246 at 004c4246

void __cdecl FUN_004c4246(int param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  bVar1 = FUN_004c6e30();
  if ((CONCAT31(extraout_var,bVar1) != 0) && (DAT_00799090 == 0)) {
    piVar2 = FUN_004c418e(param_1);
    if ((piVar2 != DAT_007a92fc) && ((int *)piVar2[3] != (int *)0x0)) {
      piVar4 = (int *)piVar2[3];
      piVar5 = piVar2 + 4;
      for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
        *piVar5 = *piVar4;
        piVar4 = piVar4 + 1;
        piVar5 = piVar5 + 1;
      }
      FUN_004c77c4((int)piVar2);
      FUN_004c777d();
      return;
    }
  }
  return;
}

