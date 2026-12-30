// FUN_00b71aad at 00b71aad

void FUN_00b71aad(char *param_1)

{
  size_t sVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  sVar1 = _strlen(param_1);
  if (sVar1 != 0) {
    do {
      iVar2 = _tolower((int)param_1[uVar3]);
      param_1[uVar3] = (char)iVar2;
      uVar3 = uVar3 + 1;
      sVar1 = _strlen(param_1);
    } while (uVar3 < sVar1);
  }
  return;
}

