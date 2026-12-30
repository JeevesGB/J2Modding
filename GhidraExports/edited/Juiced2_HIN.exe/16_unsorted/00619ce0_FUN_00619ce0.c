// FUN_00619ce0 at 00619ce0

void FUN_00619ce0(void)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int *unaff_ESI;
  int iVar4;
  int iVar5;
  
  iVar5 = unaff_ESI[5];
  iVar3 = unaff_ESI[3];
  sVar1 = *(short *)unaff_ESI[1];
  while (sVar1 != 0x2f2a) {
    if (*(char *)unaff_ESI[1] == '\n') {
      unaff_ESI[5] = unaff_ESI[5] + 1;
      unaff_ESI[3] = unaff_ESI[1];
    }
    iVar4 = 1;
    do {
      iVar2 = FUN_00619800((int)unaff_ESI);
      if (iVar2 != 0) break;
      (**(code **)(*unaff_ESI + 8))(*(undefined1 *)unaff_ESI[1]);
      unaff_ESI[1] = unaff_ESI[1] + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    iVar4 = FUN_00619800((int)unaff_ESI);
    if (iVar4 != 0) {
      unaff_ESI[5] = iVar5;
      unaff_ESI[3] = iVar3;
      FUN_00619650("Found \'/*\' without a matching \'*/\'\n");
    }
    sVar1 = *(short *)unaff_ESI[1];
  }
  iVar5 = 1;
  do {
    iVar3 = FUN_00619800((int)unaff_ESI);
    if (iVar3 != 0) break;
    (**(code **)(*unaff_ESI + 8))(*(undefined1 *)unaff_ESI[1]);
    unaff_ESI[1] = unaff_ESI[1] + 1;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  iVar5 = 1;
  do {
    iVar3 = FUN_00619800((int)unaff_ESI);
    if (iVar3 != 0) {
      return;
    }
    (**(code **)(*unaff_ESI + 8))(*(undefined1 *)unaff_ESI[1]);
    unaff_ESI[1] = unaff_ESI[1] + 1;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  return;
}

