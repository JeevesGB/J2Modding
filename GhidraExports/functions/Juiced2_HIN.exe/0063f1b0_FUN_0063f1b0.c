// FUN_0063f1b0 at 0063f1b0

undefined1 * FUN_0063f1b0(undefined1 *param_1)

{
  char cVar1;
  char *in_EAX;
  undefined1 *puVar2;
  short *psVar3;
  int iVar4;
  
  iVar4 = 0x3f;
  puVar2 = param_1;
  if (*in_EAX != '\0') {
    do {
      if (iVar4 == 0) break;
      *puVar2 = puVar2[(int)in_EAX - (int)param_1];
      puVar2 = puVar2 + 1;
      iVar4 = iVar4 + -1;
    } while (puVar2[(int)in_EAX - (int)param_1] != '\0');
  }
  *puVar2 = 0;
  param_1[0x3f] = 0;
  cVar1 = *in_EAX;
  psVar3 = (short *)(param_1 + 0x40);
  for (iVar4 = 0x3f; (cVar1 != '\0' && (iVar4 != 0)); iVar4 = iVar4 + -1) {
    *psVar3 = (short)*in_EAX;
    in_EAX = in_EAX + 1;
    psVar3 = psVar3 + 1;
    cVar1 = *in_EAX;
  }
  *psVar3 = 0;
  *(undefined2 *)(param_1 + 0xbe) = 0;
  return param_1;
}

