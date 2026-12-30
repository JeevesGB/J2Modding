// FUN_00871b8c at 00871b8c

undefined4 FUN_00871b8c(int param_1,int *param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  bool bVar5;
  
  iVar2 = 4;
  bVar5 = true;
  piVar3 = param_2;
  piVar4 = &DAT_0043d9cc;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    bVar5 = *piVar3 == *piVar4;
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
  } while (bVar5);
  if (bVar5) {
    if (param_3 != (int *)0x0) {
      *param_3 = param_1;
      (**(code **)(**(int **)(param_1 + 8) + 4))(*(int **)(param_1 + 8));
    }
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)**(undefined4 **)(param_1 + 8))
                      (*(undefined4 **)(param_1 + 8),param_2,param_3);
  }
  return uVar1;
}

