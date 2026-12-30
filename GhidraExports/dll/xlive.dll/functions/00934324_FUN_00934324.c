// FUN_00934324 at 00934324

undefined4 FUN_00934324(void)

{
  int *in_EAX;
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_8;
  
  local_8 = 2;
  piVar1 = in_EAX + 1;
  do {
    iVar2 = piVar1[2] + piVar1[4] >> 1;
    piVar1[8] = *piVar1;
    iVar4 = piVar1[2] + *piVar1 >> 1;
    iVar5 = piVar1[4] + piVar1[6] >> 1;
    piVar1[10] = iVar4;
    iVar3 = iVar2 + iVar5 >> 1;
    iVar4 = iVar4 + iVar2 >> 1;
    piVar1[0x12] = iVar3;
    iVar2 = iVar3 + iVar4 >> 1;
    local_8 = local_8 + -1;
    piVar1[0xc] = iVar4;
    piVar1[0x16] = piVar1[6];
    piVar1[0x14] = iVar5;
    piVar1[0x10] = iVar2;
    piVar1[0xe] = iVar2;
    piVar1 = in_EAX;
  } while (0 < local_8);
  iVar2 = in_EAX[8] - in_EAX[0xe];
  if (iVar2 < 0) {
    iVar2 = -iVar2;
  }
  if (iVar2 < 0x40) {
    iVar2 = in_EAX[9] - in_EAX[0xf];
    if (iVar2 < 0) {
      iVar2 = -iVar2;
    }
    if (iVar2 < 0x40) {
      iVar2 = (in_EAX[6] + *in_EAX >> 1) - in_EAX[0xe];
      if (iVar2 < 0) {
        iVar2 = -iVar2;
      }
      if (iVar2 < 8) {
        iVar2 = (in_EAX[7] + in_EAX[1] >> 1) - in_EAX[0xf];
        if (iVar2 < 0) {
          iVar2 = -iVar2;
        }
        if (iVar2 < 8) {
          return 0;
        }
      }
    }
  }
  return 1;
}

