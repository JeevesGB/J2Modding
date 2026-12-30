// FUN_005dc750 at 005dc750

int __fastcall FUN_005dc750(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *param_1;
  iVar2 = 0;
  while (iVar3 != *param_2) {
    iVar4 = *(int *)(iVar3 + 0xc);
    if (iVar4 == 0) {
      iVar4 = *(int *)(iVar3 + 4);
      if (iVar3 == *(int *)(iVar4 + 0xc)) {
        do {
          iVar3 = iVar4;
          iVar4 = *(int *)(iVar3 + 4);
        } while (iVar3 == *(int *)(iVar4 + 0xc));
      }
      if (*(int *)(iVar3 + 0xc) != iVar4) {
        iVar3 = iVar4;
      }
    }
    else {
      for (iVar1 = *(int *)(iVar4 + 8); iVar3 = iVar4, iVar1 != 0; iVar1 = *(int *)(iVar1 + 8)) {
        iVar4 = iVar1;
      }
    }
    iVar2 = iVar2 + 1;
  }
  return iVar2;
}

