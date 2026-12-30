// FUN_004e1363 at 004e1363

void FUN_004e1363(int param_1,int param_2)

{
  char cVar1;
  char *in_EAX;
  char *pcVar2;
  int iVar3;
  bool bVar4;
  
  if (param_2 == 0) {
    pcVar2 = in_EAX;
    do {
      cVar1 = *pcVar2;
      pcVar2[(param_1 + 0x80) - (int)in_EAX] = cVar1;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
  }
  else {
    pcVar2 = in_EAX;
    do {
      cVar1 = *pcVar2;
      pcVar2[(param_1 + 0xc0) - (int)in_EAX] = cVar1;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
  }
  iVar3 = 1;
  bVar4 = true;
  pcVar2 = "";
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    bVar4 = *in_EAX == *pcVar2;
    in_EAX = in_EAX + 1;
    pcVar2 = pcVar2 + 1;
  } while (bVar4);
  if (!bVar4) {
    *(undefined4 *)(param_1 + 0x70 + param_2 * 4) = 0;
  }
  return;
}

