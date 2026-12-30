// FUN_005934e0 at 005934e0

int * FUN_005934e0(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  piVar1 = param_1;
  iVar2 = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[2] = 0;
  FUN_00587c30(param_1,(param_2[1] - *param_2) / 0x30);
  if (param_1[2] != 0) {
    param_1 = (int *)0x0;
    do {
      puVar4 = (undefined4 *)(*piVar1 + iVar2);
      if (puVar4 != (undefined4 *)0x0) {
        iVar3 = *param_2 + iVar2;
        *puVar4 = *(undefined4 *)(*param_2 + iVar2);
        *(undefined8 *)(puVar4 + 2) = *(undefined8 *)(iVar3 + 8);
        *(undefined8 *)(puVar4 + 4) = *(undefined8 *)(iVar3 + 0x10);
        FUN_00587920((int *)(iVar3 + 0x18));
        iVar3 = *(int *)(iVar3 + 0x28);
        puVar4[10] = iVar3;
        if (iVar3 != 0) {
          InterlockedIncrement((LONG *)(iVar3 + 4));
        }
      }
      param_1 = (int *)((int)param_1 + 1);
      iVar2 = iVar2 + 0x30;
    } while (param_1 < (int *)piVar1[2]);
    piVar1[1] = piVar1[2] * 0x30 + *piVar1;
  }
  return piVar1;
}

