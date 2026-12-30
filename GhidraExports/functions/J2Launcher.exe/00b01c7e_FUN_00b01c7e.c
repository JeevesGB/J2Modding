// FUN_00b01c7e at 00b01c7e

void __thiscall FUN_00b01c7e(int param_1,char *param_2,char param_3)

{
  char cVar1;
  size_t sVar2;
  void *pvVar3;
  char *pcVar4;
  
  sVar2 = _strlen(param_2);
  pvVar3 = operator_new(sVar2 + 1);
  *(void **)(param_1 + 4) = pvVar3;
  if (param_3 != '\0') {
    cVar1 = *param_2;
    do {
      if (cVar1 != ' ') break;
      param_2 = param_2 + 1;
      cVar1 = *param_2;
    } while (cVar1 != '\0');
  }
  FUN_00af6704(pvVar3,param_2);
  if (param_3 != '\0') {
    sVar2 = _strlen(*(char **)(param_1 + 4));
    for (pcVar4 = (char *)((sVar2 - 1) + *(int *)(param_1 + 4));
        (*pcVar4 == ' ' && (*pcVar4 = '\0', pcVar4 != param_2)); pcVar4 = pcVar4 + -1) {
    }
  }
  return;
}

