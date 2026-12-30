// FUN_004805bf at 004805bf

void FUN_004805bf(int *param_1,int *param_2)

{
  uint uVar1;
  int *in_EAX;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  uVar3 = (int)param_1 - (int)in_EAX;
  iVar4 = (int)uVar3 >> 2;
  if (1 < iVar4) {
    for (iVar5 = (iVar4 + -2) / 2; FUN_00480856(iVar5,iVar4,in_EAX[iVar5]), iVar5 != 0;
        iVar5 = iVar5 + -1) {
    }
  }
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    iVar5 = *param_1;
    uVar2 = FUN_00465027(iVar5);
    if ((char)uVar2 != '\0') {
      *param_1 = *in_EAX;
      FUN_00480856(0,iVar4,iVar5);
    }
  }
  if (1 < iVar4) {
    do {
      uVar2 = *(undefined4 *)((int)in_EAX + (uVar3 - 4));
      uVar1 = uVar3 - 4;
      *(int *)((int)in_EAX + (uVar3 - 4)) = *in_EAX;
      FUN_00480856(0,(int)uVar1 >> 2,uVar2);
      uVar3 = uVar1;
    } while (4 < (int)(uVar1 & 0xfffffffc));
  }
  return;
}

