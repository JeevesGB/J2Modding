// FUN_0082f510 at 0082f510

void __thiscall FUN_0082f510(int param_1,char *param_2)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  
  iVar1 = *(int *)(param_1 + 8);
  bVar2 = false;
  while (iVar1 != 0) {
    iVar1 = iVar1 + -1;
    uVar3 = FUN_0082f39c(iVar1);
    iVar6 = 0x20;
    do {
      uVar5 = uVar3 >> ((char)iVar6 - 4U & 0x1f) & 0xf;
      if ((uVar5 != 0) || (bVar2)) {
        if (uVar5 < 10) {
          cVar4 = (char)uVar5 + '0';
        }
        else if ((uVar5 < 10) || (0xf < uVar5)) {
          cVar4 = '?';
        }
        else {
          cVar4 = (char)uVar5 + 'W';
        }
        *param_2 = cVar4;
        bVar2 = true;
        param_2 = param_2 + 1;
      }
      iVar6 = iVar6 + -4;
    } while (iVar6 != 0);
  }
  *param_2 = '\0';
  return;
}

