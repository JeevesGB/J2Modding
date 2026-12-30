// FUN_004d3c94 at 004d3c94

undefined4 FUN_004d3c94(int *param_1)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iStack_18;
  
  pcVar2 = (char *)(**(code **)(*param_1 + 4))();
  pcVar4 = pcVar2;
  do {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  if ((uint)((int)pcVar4 - (int)(pcVar2 + 1)) < 0x40) {
    FUN_0040c570(pcVar2);
    FUN_0042a629();
    if (iStack_18 != 0) {
      FUN_0056e3b0(iStack_18);
    }
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}

