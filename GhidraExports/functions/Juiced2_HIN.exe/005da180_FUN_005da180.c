// FUN_005da180 at 005da180

void FUN_005da180(char *param_1)

{
  char cVar1;
  int in_EAX;
  char *pcVar2;
  int *piVar3;
  uint *puVar4;
  
  if (*(int *)(in_EAX + 0x1c) != 0) {
    FUN_0056e3b0(*(int *)(in_EAX + 0x1c));
  }
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  piVar3 = FUN_00571db0();
  pcVar2 = (char *)FUN_0056e300(pcVar2 + (1 - (int)(param_1 + 1)),0x10,0,0,piVar3);
  *(char **)(in_EAX + 0x1c) = pcVar2;
  do {
    cVar1 = *param_1;
    *pcVar2 = cVar1;
    param_1 = param_1 + 1;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  puVar4 = FUN_006b9da0(*(uint **)(in_EAX + 0x1c),'\n');
  if (puVar4 != (uint *)0x0) {
    *(undefined1 *)puVar4 = 0;
  }
  puVar4 = FUN_006b9da0(*(uint **)(in_EAX + 0x1c),'\r');
  if (puVar4 != (uint *)0x0) {
    *(undefined1 *)puVar4 = 0;
  }
  return;
}

