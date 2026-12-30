// FUN_0063a710 at 0063a710

void FUN_0063a710(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  
  FUN_0063bd10((int *)*(undefined8 *)(param_1 + 0x162),
               (int)((ulonglong)*(undefined8 *)(param_1 + 0x162) >> 0x20),
               (int *)*(undefined8 *)(param_1 + 0x164),
               (int)((ulonglong)*(undefined8 *)(param_1 + 0x164) >> 0x20),
               (int *)*(undefined8 *)(param_1 + 0x166));
  FUN_0063a8a0((int)(param_1 + 0x162));
  iVar5 = 0x1f;
  piVar4 = param_1 + 0x162;
  do {
    piVar1 = piVar4 + -7;
    piVar2 = piVar4 + -0xb;
    piVar3 = piVar4 + -9;
    piVar4 = piVar4 + -0xb;
    FUN_0063bd10((int *)*(undefined8 *)piVar2,(int)((ulonglong)*(undefined8 *)piVar2 >> 0x20),
                 (int *)*(undefined8 *)piVar3,(int)((ulonglong)*(undefined8 *)piVar3 >> 0x20),
                 (int *)*(undefined8 *)piVar1);
    FUN_0063a8a0((int)piVar4);
    iVar5 = iVar5 + -1;
  } while (-1 < iVar5);
  DeleteCriticalSection((LPCRITICAL_SECTION)*param_1);
  if (DAT_007a0bec != 0) {
    *(undefined4 *)(*param_1 + 4) = 0;
  }
  if (*param_1 != 0) {
    FUN_0056e3b0(*param_1);
  }
  return;
}

