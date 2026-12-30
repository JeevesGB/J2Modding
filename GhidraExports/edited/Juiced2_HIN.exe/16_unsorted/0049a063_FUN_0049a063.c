// FUN_0049a063 at 0049a063

void FUN_0049a063(undefined4 *param_1,undefined4 *param_2,undefined *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *in_EAX;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  uVar3 = (int)param_1 - (int)in_EAX;
  iVar4 = (int)uVar3 >> 2;
  if (1 < iVar4) {
    for (iVar5 = (iVar4 + -2) / 2; FUN_0049a128(iVar5,iVar4,in_EAX[iVar5],param_3), iVar5 != 0;
        iVar5 = iVar5 + -1) {
    }
  }
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    iVar5 = (*(code *)param_3)();
    if (iVar5 != 0) {
      uVar2 = *param_1;
      *param_1 = *in_EAX;
      FUN_0049a128(0,iVar4,uVar2,param_3);
    }
  }
  if (1 < iVar4) {
    do {
      uVar2 = *(undefined4 *)((int)in_EAX + (uVar3 - 4));
      uVar1 = uVar3 - 4;
      *(undefined4 *)((int)in_EAX + (uVar3 - 4)) = *in_EAX;
      FUN_0049a128(0,(int)uVar1 >> 2,uVar2,param_3);
      uVar3 = uVar1;
    } while (4 < (int)(uVar1 & 0xfffffffc));
  }
  return;
}

