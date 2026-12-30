// FUN_0046ddb2 at 0046ddb2

undefined8 FUN_0046ddb2(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  iVar2 = FUN_0046da58(param_1);
  if (iVar2 == 0) {
    iVar2 = 0x46de66;
    (*DAT_009e0414)(param_1,param_2,param_3,param_4);
    goto LAB_0046de69;
  }
  (*DAT_00cc7476)(&DAT_009e0370);
  uVar5 = 1;
  iVar2 = param_1;
  iVar3 = (*DAT_009e0414)(param_1,0,0);
  pcVar1 = DAT_00cc7492;
  uVar4 = (*DAT_00cc7492)();
  if (iVar3 != -1) {
    if (param_4 == 2) {
      uVar4 = 2;
LAB_0046de26:
      (*DAT_009e0414)(param_1,param_2,param_3,uVar4);
      FUN_0046d00d();
    }
    else {
      if (param_4 == 0) {
        uVar4 = 0;
        param_2 = FUN_0046cfc0(param_3,0);
        goto LAB_0046de26;
      }
      if (param_4 == 1) {
        uVar4 = 1;
        goto LAB_0046de26;
      }
    }
    uVar4 = (*pcVar1)();
  }
  param_1 = uVar4;
  (*DAT_00cc747a)(&DAT_009e0370);
  (*DAT_00cc7482)(param_1);
  param_3 = uVar5;
LAB_0046de69:
  return CONCAT44(param_3,*(undefined4 *)(iVar2 + 0x14));
}

