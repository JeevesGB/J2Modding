// FUN_0056a330 at 0056a330

void FUN_0056a330(char *param_1)

{
  char **ppcVar1;
  int iVar2;
  char *_Str2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int unaff_EDI;
  
  _Str2 = param_1;
  if (*(int *)(unaff_EDI + 0xf0) - *(int *)(unaff_EDI + 0xec) >> 2 != 0) {
    uVar4 = 0;
    do {
      iVar2 = *(int *)(unaff_EDI + 0xec);
      iVar3 = *(int *)(iVar2 + uVar4 * 4);
      if ((iVar3 != 0) && (iVar3 = __stricmp(*(char **)(iVar3 + 0x4c),_Str2), iVar3 == 0)) {
        iVar2 = *(int *)(iVar2 + uVar4 * 4);
        uVar5 = (uint)(*(uint *)(iVar2 + 100) < *(uint *)(iVar2 + 0x68));
        if (*(uint *)(iVar2 + 100 + uVar5 * 4) < DAT_007698c0) {
          uVar5 = 1 - uVar5;
          *(uint *)(iVar2 + 100 + uVar5 * 4) = DAT_007698c0;
        }
        ppcVar1 = (char **)(iVar2 + 0x5c + uVar5 * 4);
        if (ppcVar1 != &param_1) {
          *ppcVar1 = (char *)0x1;
        }
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)(*(int *)(unaff_EDI + 0xf0) - *(int *)(unaff_EDI + 0xec) >> 2));
  }
  return;
}

