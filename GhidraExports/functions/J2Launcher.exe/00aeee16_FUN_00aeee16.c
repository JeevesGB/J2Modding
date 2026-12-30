// FUN_00aeee16 at 00aeee16

void FUN_00aeee16(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = param_1;
  if (param_1 != param_2) {
joined_r0x00aeee2d:
    iVar2 = iVar1;
    iVar1 = iVar2 + 0x400;
    if (iVar1 != param_2) {
      iVar3 = FUN_00aee6aa(param_1);
      iVar4 = param_1;
      if (iVar3 == 0) goto LAB_00aeee51;
      goto LAB_00aeee84;
    }
  }
  return;
LAB_00aeee51:
  iVar4 = FUN_00aee6aa(iVar2);
  iVar3 = iVar2;
  if (iVar4 != 0) {
    do {
      iVar4 = iVar3;
      iVar5 = FUN_00aee6aa(iVar4 + -0x400);
      iVar3 = iVar4 + -0x400;
    } while (iVar5 != 0);
    if (iVar4 != iVar1) {
LAB_00aeee84:
      FUN_00aeed72(iVar4,iVar1,iVar2 + 0x800);
    }
  }
  goto joined_r0x00aeee2d;
}

