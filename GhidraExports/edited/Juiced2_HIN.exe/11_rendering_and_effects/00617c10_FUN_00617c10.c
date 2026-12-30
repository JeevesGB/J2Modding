// FUN_00617c10 at 00617c10

void FUN_00617c10(int *param_1,float *param_2)

{
  int iVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  int *unaff_ESI;
  int iVar5;
  
  iVar1 = *param_1;
  bVar2 = true;
  iVar4 = iVar1;
  if (*(int *)(iVar1 + 4) != 0) {
    iVar5 = *(int *)(iVar1 + 4);
    do {
      iVar4 = iVar5;
      bVar2 = *(float *)(iVar4 + 0x10) <= *param_2;
      if (bVar2) {
        iVar5 = *(int *)(iVar4 + 0xc);
      }
      else {
        iVar5 = *(int *)(iVar4 + 8);
      }
      bVar2 = !bVar2;
    } while (iVar5 != 0);
  }
  if (bVar2) {
    if (iVar4 == *(int *)(iVar1 + 8)) {
      piVar3 = (int *)FUN_00617b80(param_1,&param_2,iVar4,iVar4,0);
      iVar1 = *piVar3;
      *(undefined1 *)(unaff_ESI + 1) = 1;
      *unaff_ESI = iVar1;
      return;
    }
    FUN_0060c7d0();
  }
  if (*(float *)(iVar4 + 0x10) <= *param_2 && *param_2 != *(float *)(iVar4 + 0x10)) {
    piVar3 = (int *)FUN_00617b80(param_1,&param_2,0,iVar4,0);
    iVar1 = *piVar3;
    *(undefined1 *)(unaff_ESI + 1) = 1;
    *unaff_ESI = iVar1;
    return;
  }
  *(undefined1 *)(unaff_ESI + 1) = 0;
  *unaff_ESI = iVar4;
  return;
}

