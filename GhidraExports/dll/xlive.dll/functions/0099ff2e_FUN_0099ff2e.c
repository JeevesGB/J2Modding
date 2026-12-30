// FUN_0099ff2e at 0099ff2e

int __fastcall FUN_0099ff2e(int *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  ushort *puVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  
  iVar6 = param_1[2];
  iVar2 = 0;
  if (0 < iVar6) {
    puVar4 = (ushort *)(*param_1 + 2);
    do {
      uVar5 = (uint)*puVar4;
      iVar2 = iVar2 + 4;
      if (uVar5 != 0) {
        pcVar7 = *(char **)(puVar4 + 1);
        iVar3 = iVar2;
        do {
          cVar1 = *pcVar7;
          iVar2 = iVar3 + 1;
          if ((cVar1 == '\0') || (cVar1 == '\x01')) {
            iVar2 = iVar3 + 2;
          }
          else if (cVar1 == '\x02') {
            iVar2 = iVar3 + 3;
          }
          else if (cVar1 == '\x03') {
            iVar2 = iVar3 + 5;
          }
          else if (((cVar1 == '\x04') || (cVar1 == '\x05')) || (cVar1 == '\a')) {
            iVar2 = iVar3 + 9;
          }
          pcVar7 = pcVar7 + 9;
          uVar5 = uVar5 - 1;
          iVar3 = iVar2;
        } while (uVar5 != 0);
      }
      puVar4 = puVar4 + 4;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    if (0 < iVar2) {
      iVar2 = iVar2 + 6;
    }
  }
  return iVar2;
}

