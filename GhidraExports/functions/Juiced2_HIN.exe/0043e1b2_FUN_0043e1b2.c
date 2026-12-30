// FUN_0043e1b2 at 0043e1b2

void FUN_0043e1b2(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = FUN_0043c880();
  iVar3 = *(int *)(*piVar2 + 8);
  piVar2 = FUN_0043c880();
  iVar1 = *piVar2;
  if (iVar3 != iVar1) {
    do {
      piVar2 = FUN_00444e35((int *)(param_1 + 0x104));
      FUN_00444caf(piVar2);
      iVar3 = FUN_0040ce35();
    } while (iVar3 != iVar1);
  }
  iVar3 = 0x30;
  do {
    piVar2 = FUN_00444e35((int *)(param_1 + 0x104));
    FUN_00444caf(piVar2);
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x3a);
  iVar3 = 0x41;
  do {
    piVar2 = FUN_00444e35((int *)(param_1 + 0x104));
    FUN_00444caf(piVar2);
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x5b);
  return;
}

