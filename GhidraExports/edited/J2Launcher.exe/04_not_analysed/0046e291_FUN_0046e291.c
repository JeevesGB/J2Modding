// FUN_0046e291 at 0046e291

undefined8 FUN_0046e291(int param_1,undefined4 param_2,undefined *param_3)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined *puVar5;
  
  iVar2 = FUN_0046da58(param_1);
  if (iVar2 == 0) {
    iVar2 = 0x46e355;
    (*DAT_009e03dc)(param_1,param_2);
    goto LAB_0046e358;
  }
  puVar5 = &DAT_009e0370;
  (*DAT_00cc7476)();
  iVar2 = param_1;
  iVar3 = (*DAT_009e03dc)(param_1,0,1);
  pcVar1 = DAT_00cc7492;
  uVar4 = (*DAT_00cc7492)();
  if (DAT_009e0424 == 0) {
    if (iVar3 != -1) {
      if (param_3 == (undefined *)0x2) {
        uVar4 = 2;
LAB_0046e316:
        (*DAT_009e03dc)(param_1,param_2,uVar4);
        FUN_0046cfa6();
      }
      else {
        if (param_3 == (undefined *)0x0) {
          uVar4 = 0;
          param_2 = FUN_0046cf8c(0);
          goto LAB_0046e316;
        }
        if (param_3 == (undefined *)0x1) {
          uVar4 = 1;
          goto LAB_0046e316;
        }
      }
      uVar4 = (*pcVar1)();
    }
  }
  else {
    (*DAT_009e03dc)(param_1,param_2,param_3);
  }
  param_1 = uVar4;
  (*DAT_00cc747a)(&DAT_009e0370);
  (*DAT_00cc7482)(param_1);
  param_3 = puVar5;
LAB_0046e358:
  return CONCAT44(param_3,*(undefined4 *)(iVar2 + 0x10));
}

