// FUN_005898a0 at 005898a0

int * FUN_005898a0(int *param_1,int *param_2,ushort *param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  
  iVar1 = *param_1;
  bVar5 = true;
  iVar4 = iVar1;
  if (*(int *)(iVar1 + 4) != 0) {
    iVar3 = *(int *)(iVar1 + 4);
    do {
      iVar4 = iVar3;
      bVar5 = *param_3 < *(ushort *)(iVar4 + 0x10);
      if (bVar5) {
        iVar3 = *(int *)(iVar4 + 8);
      }
      else {
        iVar3 = *(int *)(iVar4 + 0xc);
      }
    } while (iVar3 != 0);
  }
  if (bVar5) {
    if (iVar4 == *(int *)(iVar1 + 8)) {
      piVar2 = FUN_00589a70(param_1,&param_3,iVar4);
      iVar1 = *piVar2;
      *(undefined1 *)(param_2 + 1) = 1;
      *param_2 = iVar1;
      return param_2;
    }
    FUN_0060c7d0();
  }
  if (*(ushort *)(iVar4 + 0x10) < *param_3) {
    piVar2 = FUN_00589a70(param_1,&param_3,0);
    *param_2 = *piVar2;
    *(undefined1 *)(param_2 + 1) = 1;
    return param_2;
  }
  *(undefined1 *)(param_2 + 1) = 0;
  *param_2 = iVar4;
  return param_2;
}

