// FUN_0099eff3 at 0099eff3

int __thiscall
FUN_0099eff3(int *param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 1));
  iVar2 = *param_1;
  iVar4 = 0;
  if (iVar2 != 0) {
    if ((*(int *)(iVar2 + 4) == param_2) && (*(int *)(iVar2 + 8) == param_4)) {
      cVar1 = FUN_0099e725(param_3,param_7);
      if ((cVar1 != '\0') && (cVar1 = FUN_0099e788(param_5,param_6), cVar1 != '\0'))
      goto LAB_0099f082;
      iVar2 = *param_1;
    }
    if (iVar2 == 0) goto LAB_0099f082;
    *param_1 = 0;
    iVar4 = iVar2;
  }
  iVar2 = FUN_00543191(0x14);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_0099e86f();
  }
  *param_1 = iVar2;
  if (iVar2 == 0) {
    iVar3 = -0x7ff8fff2;
  }
  else {
    iVar3 = FUN_0099e9ba(param_2,param_3,param_4,param_5,param_6,param_7);
    if (-1 < iVar3) {
      if (iVar4 == 0) goto LAB_0099f082;
      iVar3 = FUN_0099ef93(iVar4);
      if (-1 < iVar3) {
        FUN_0099edd3(1);
        goto LAB_0099f082;
      }
    }
  }
  FUN_0099edf4();
  if (iVar4 != 0) {
    *param_1 = iVar4;
  }
LAB_0099f082:
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 1));
  return iVar3;
}

