// FUN_004fcaf4 at 004fcaf4

void FUN_004fcaf4(int param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *local_8;
  
  uVar2 = DAT_00768d98;
  DAT_00768d98 = 1;
  FUN_00638b50((int *)&local_8);
  piVar4 = (int *)(param_1 + 8);
  (**(code **)*local_8)(&param_1,"aiSoakLog.txt",2);
  FUN_0042a213();
  if (param_1 != 0) {
    FUN_0056f0d0();
  }
  if ((int *)*piVar4 != (int *)0x0) {
    iVar1 = *(int *)*piVar4;
    iVar3 = FUN_00570020(param_2);
    (**(code **)(iVar1 + 0x20))(param_2,iVar3 + 1);
    param_2 = (char *)0x0;
    FUN_0042a213();
  }
  FUN_0040c332((int *)&local_8);
  DAT_00768d98 = uVar2;
  return;
}

