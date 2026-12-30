// FUN_008d4a7f at 008d4a7f

undefined4 __fastcall FUN_008d4a7f(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int local_8;
  
  piVar1 = (int *)FUN_00970379();
  if (piVar1 == (int *)0x0) {
    *(undefined4 *)(param_1 + 0x134) = 0;
    iVar3 = 4;
    piVar1 = (int *)(param_1 + 0x48);
    do {
      if (*piVar1 != 0 || piVar1[1] != 0) {
        *(undefined4 *)(param_1 + 0x6c) = 1;
      }
      piVar1 = piVar1 + 2;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    piVar1 = (int *)(param_1 + 0x48);
    for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
      *piVar1 = 0;
      piVar1 = piVar1 + 1;
    }
  }
  else {
    local_8 = 0;
    piVar2 = (int *)(param_1 + 0x48);
    do {
      if ((*(byte *)(piVar1 + 2) & 3) == 0) {
        iVar3 = *piVar1;
        iVar4 = piVar1[1];
      }
      else {
        iVar3 = 0;
        iVar4 = 0;
      }
      if (((iVar3 == 0 && iVar4 == 0) || (iVar3 != *piVar2)) || (iVar4 != piVar2[1])) {
        *(uint *)(param_1 + 0x134) = *(uint *)(param_1 + 0x134) & ~(1 << ((byte)local_8 & 0x1f));
      }
      if ((iVar3 != *piVar2) || (iVar4 != piVar2[1])) {
        *(undefined4 *)(param_1 + 0x6c) = 1;
        *piVar2 = iVar3;
        piVar2[1] = iVar4;
      }
      local_8 = local_8 + 1;
      piVar1 = piVar1 + 0x1a;
      piVar2 = piVar2 + 2;
    } while (local_8 < 4);
  }
  if ((*(int *)(param_1 + 0x3c) == 2) && (*(int *)(param_1 + 0x6c) == 0)) {
    *(undefined4 *)(param_1 + 0x6c) = 1;
  }
  return 0;
}

