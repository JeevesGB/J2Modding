// FUN_0057d470 at 0057d470

int * FUN_0057d470(int *param_1,int *param_2,uint *param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  int iVar6;
  
  iVar1 = *param_1;
  iVar3 = *(int *)(iVar1 + 4);
  bVar5 = true;
  iVar4 = iVar1;
  if (iVar3 != 0) {
    do {
      iVar4 = iVar3;
      bVar5 = *param_3 < *(uint *)(iVar4 + 0x10);
      if (bVar5) {
        iVar3 = *(int *)(iVar4 + 8);
      }
      else {
        iVar3 = *(int *)(iVar4 + 0xc);
      }
    } while (iVar3 != 0);
  }
  if (bVar5) {
    iVar6 = iVar4;
    if (iVar4 == *(int *)(iVar1 + 8)) goto LAB_0057d4bd;
    FUN_0060c7d0();
  }
  iVar6 = iVar3;
  if (*param_3 <= *(uint *)(iVar4 + 0x10)) {
    *param_2 = iVar4;
    *(undefined1 *)(param_2 + 1) = 0;
    return param_2;
  }
LAB_0057d4bd:
  piVar2 = (int *)FUN_0057d510(param_1,&param_3,iVar6,param_3);
  *param_2 = *piVar2;
  *(undefined1 *)(param_2 + 1) = 1;
  return param_2;
}

