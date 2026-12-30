// FUN_00644180 at 00644180

void FUN_00644180(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 4;
  piVar1 = param_1;
  do {
    piVar1 = piVar1 + 1;
    if (*piVar1 != 0) {
      FUN_0056e3b0(*piVar1);
    }
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  iVar2 = param_1[6];
  if (iVar2 != 0) {
    if (*(int *)(iVar2 + 0x24) != 0) {
      FUN_0056e3b0(*(int *)(iVar2 + 0x24));
    }
    if (*(int *)(iVar2 + 0x14) != 0) {
      FUN_0056e3b0(*(int *)(iVar2 + 0x14));
    }
    if (*(int *)(iVar2 + 4) != 0) {
      FUN_0056e3b0(*(int *)(iVar2 + 4));
    }
    FUN_0056e3b0(iVar2);
  }
  FUN_006456c0(param_1 + 0xb);
  FUN_006452d0(param_1 + 7);
  return;
}

