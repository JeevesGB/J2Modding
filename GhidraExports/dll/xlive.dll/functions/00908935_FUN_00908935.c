// FUN_00908935 at 00908935

void FUN_00908935(void *param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int *piVar2;
  void *pvVar3;
  undefined4 *puVar4;
  
  pvVar3 = param_1;
  memset(param_1,0,param_4 * 8);
  if (param_4 != 0) {
    piVar2 = (int *)(param_3 + -4 + param_4 * 4);
    param_1 = (void *)param_4;
    do {
      if (*piVar2 != 0) goto LAB_0090897a;
      param_1 = (void *)((int)param_1 + -1);
      piVar2 = piVar2 + -1;
    } while (param_1 != (void *)0x0);
  }
  param_1 = (void *)0x1;
LAB_0090897a:
  if (param_4 != 0) {
    puVar4 = (undefined4 *)((int)pvVar3 + (int)param_1 * 4);
    param_2 = param_2 - (int)pvVar3;
    do {
      uVar1 = FUN_00908e33(pvVar3,*(undefined4 *)(param_2 + (int)pvVar3),param_3,param_1);
      *puVar4 = uVar1;
      pvVar3 = (void *)((int)pvVar3 + 4);
      puVar4 = puVar4 + 1;
      param_4 = param_4 + -1;
    } while (param_4 != 0);
  }
  return;
}

