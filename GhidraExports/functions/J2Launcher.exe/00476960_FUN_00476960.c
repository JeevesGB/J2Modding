// FUN_00476960 at 00476960

void FUN_00476960(char *param_1)

{
  size_t sVar1;
  char cVar2;
  uint uVar3;
  
  sVar1 = _strlen(param_1);
  uVar3 = 0;
  if (sVar1 != 0) {
    do {
      cVar2 = param_1[uVar3];
      if (((cVar2 < 'n') || ('z' < cVar2)) && ((cVar2 < 'N' || ('Z' < cVar2)))) {
        if ((('`' < cVar2) && (cVar2 < 'n')) || (('@' < cVar2 && (cVar2 < 'N')))) {
          cVar2 = cVar2 + '\r';
          goto LAB_004769a5;
        }
      }
      else {
        cVar2 = cVar2 + -0xd;
LAB_004769a5:
        param_1[uVar3] = cVar2;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < sVar1);
  }
  return;
}

