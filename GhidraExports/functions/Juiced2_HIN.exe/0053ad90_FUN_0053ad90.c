// FUN_0053ad90 at 0053ad90

undefined4 FUN_0053ad90(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int in_EAX;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  int iStack_4;
  
  piVar1 = param_1 + 3;
  (**(code **)(*piVar1 + 0xc))();
  piVar4 = (int *)param_1[4];
  while( true ) {
    if (piVar4 == (int *)param_1[5]) {
      (**(code **)(*piVar1 + 4))();
      return 3;
    }
    iVar2 = *piVar4;
    if (iVar2 == in_EAX) break;
    piVar4 = piVar4 + 1;
  }
  *piVar4 = ((int *)param_1[5])[-1];
  if ((uint)param_1[4] < (uint)param_1[5]) {
    param_1[5] = param_1[5] - 4;
  }
  iVar5 = 0;
  if (0 < (int)(param_1[5] - param_1[4] & 0xfffffffcU)) {
    do {
      (**(code **)(**(int **)(param_1[4] + iVar5 * 4) + 0x6c))(iVar5);
      iVar5 = iVar5 + 1;
    } while (iVar5 < param_1[5] - param_1[4] >> 2);
  }
  iStack_4 = 1;
  if (1 < param_1[0x16]) {
    iVar5 = 0x2c;
    do {
      iVar3 = *(int *)(param_1[0x15] + 8 + iVar5);
      puVar6 = (undefined4 *)(param_1[0x15] + iVar5);
      if ((iVar3 != 0) && (*(int *)(iVar3 + 0xa8) == iVar2)) {
        (**(code **)(*param_1 + 0x10))(*puVar6,1);
        puVar6[2] = 0;
      }
      iStack_4 = iStack_4 + 1;
      iVar5 = iVar5 + 0x2c;
    } while (iStack_4 < param_1[0x16]);
  }
  (**(code **)(*piVar1 + 4))();
  return 0;
}

