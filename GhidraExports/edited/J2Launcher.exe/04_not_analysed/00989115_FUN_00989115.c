// FUN_00989115 at 00989115

undefined4 __thiscall FUN_00989115(int param_1,undefined4 *param_2,int *param_3)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  iVar5 = 0;
  iVar3 = FUN_00987af9();
  puVar1 = param_2;
  iVar3 = iVar3 * 5 + 4;
  if (param_3 != (int *)0x0) {
    iVar5 = *param_3;
    *param_3 = iVar3;
  }
  if ((param_2 == (undefined4 *)0x0) || (iVar5 < iVar3)) {
LAB_0098917c:
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_00987af9();
    *puVar1 = uVar4;
    iVar3 = *(int *)(param_1 + 4);
    if (iVar3 != *(int *)(param_1 + 8)) {
      param_3 = puVar1 + 1;
      do {
        param_2 = (undefined4 *)0x5;
        cVar2 = FUN_0098907b(param_3,&param_2);
        if (cVar2 == '\0') goto LAB_0098917c;
        param_3 = (int *)((int)param_3 + 5);
        iVar3 = iVar3 + 0x14;
      } while (iVar3 != *(int *)(param_1 + 8));
    }
    uVar4 = 1;
  }
  return uVar4;
}

