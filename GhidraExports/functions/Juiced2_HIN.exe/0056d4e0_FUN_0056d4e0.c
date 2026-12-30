// FUN_0056d4e0 at 0056d4e0

int * FUN_0056d4e0(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = *param_1;
  bVar2 = true;
  iVar5 = iVar1;
  if (*(int *)(iVar1 + 4) != 0) {
    iVar4 = *(int *)(iVar1 + 4);
    do {
      iVar5 = iVar4;
      bVar2 = *param_3 < *(int *)(iVar5 + 0x10);
      if (bVar2) {
        iVar4 = *(int *)(iVar5 + 8);
      }
      else {
        iVar4 = *(int *)(iVar5 + 0xc);
      }
    } while (iVar4 != 0);
  }
  if (bVar2) {
    if (iVar5 == *(int *)(iVar1 + 8)) {
      piVar3 = FUN_0056dcc0(param_1,&param_3,iVar5);
      iVar1 = *piVar3;
      *(undefined1 *)(param_2 + 1) = 1;
      *param_2 = iVar1;
      return param_2;
    }
    FUN_0060c7d0();
  }
  if (*(int *)(iVar5 + 0x10) < *param_3) {
    piVar3 = FUN_0056dcc0(param_1,&param_3,0);
    *param_2 = *piVar3;
    *(undefined1 *)(param_2 + 1) = 1;
    return param_2;
  }
  *(undefined1 *)(param_2 + 1) = 0;
  *param_2 = iVar5;
  return param_2;
}

