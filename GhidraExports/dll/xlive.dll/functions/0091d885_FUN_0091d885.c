// FUN_0091d885 at 0091d885

undefined4 FUN_0091d885(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  
  iVar1 = *(int *)(param_1 + 0x14);
  iVar2 = *(int *)(param_1 + 0x10);
  cVar3 = FUN_0091d5c1(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                       *(undefined4 *)(iVar2 + 4),*(undefined4 *)(iVar2 + 8),
                       *(undefined4 *)(iVar1 + 4),*(undefined4 *)(iVar1 + 8));
  if (cVar3 == '\0') {
    cVar3 = FUN_0091d5c1(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                         *(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),
                         *(undefined4 *)(iVar2 + 4),*(undefined4 *)(iVar2 + 8));
    if (cVar3 != '\0') {
      cVar3 = FUN_0091d5c1(*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),
                           *(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                           *(undefined4 *)(iVar1 + 4),*(undefined4 *)(iVar1 + 8));
      if (cVar3 != '\0') goto LAB_0091d8f4;
    }
LAB_0091d934:
    uVar4 = 1;
  }
  else {
    cVar3 = FUN_0091d57e(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                         *(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),
                         *(undefined4 *)(iVar1 + 4),*(undefined4 *)(iVar1 + 8));
    if (cVar3 != '\0') {
      cVar3 = FUN_0091d57e(*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),
                           *(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                           *(undefined4 *)(iVar2 + 4),*(undefined4 *)(iVar2 + 8));
      if (cVar3 != '\0') goto LAB_0091d934;
    }
LAB_0091d8f4:
    uVar4 = 0;
  }
  return uVar4;
}

