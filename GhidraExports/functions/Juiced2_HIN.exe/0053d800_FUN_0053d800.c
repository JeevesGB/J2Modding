// FUN_0053d800 at 0053d800

uint FUN_0053d800(char *param_1)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar5 = 0;
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  uVar4 = 0;
  if (pcVar2 != param_1 + 1) {
    do {
      uVar3 = _tolower((int)param_1[uVar4]);
      uVar4 = uVar4 + 1;
      uVar5 = uVar5 * -0x7ee3623b ^ uVar3;
    } while (uVar4 < (uint)((int)pcVar2 - (int)(param_1 + 1)));
  }
  return uVar5;
}

