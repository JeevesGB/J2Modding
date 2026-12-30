// FUN_0066f7b0 at 0066f7b0

int * FUN_0066f7b0(int *param_1,int *param_2,float *param_3)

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
      bVar2 = *(float *)(iVar5 + 0x10) <= *param_3;
      if (bVar2) {
        iVar4 = *(int *)(iVar5 + 0xc);
      }
      else {
        iVar4 = *(int *)(iVar5 + 8);
      }
      bVar2 = !bVar2;
    } while (iVar4 != 0);
  }
  if (bVar2) {
    if (iVar5 == *(int *)(iVar1 + 8)) {
      piVar3 = (int *)FUN_00672a80(param_1,&param_3,iVar5);
      iVar1 = *piVar3;
      *(undefined1 *)(param_2 + 1) = 1;
      *param_2 = iVar1;
      return param_2;
    }
    FUN_0060c7d0();
  }
  if (*(float *)(iVar5 + 0x10) <= *param_3 && *param_3 != *(float *)(iVar5 + 0x10)) {
    piVar3 = (int *)FUN_00672a80(param_1,&param_3,0);
    iVar1 = *piVar3;
    *(undefined1 *)(param_2 + 1) = 1;
    *param_2 = iVar1;
    return param_2;
  }
  *(undefined1 *)(param_2 + 1) = 0;
  *param_2 = iVar5;
  return param_2;
}

