// FUN_0046ec4a at 0046ec4a

undefined8
FUN_0046ec4a(undefined4 param_1,int param_2,undefined4 param_3,int *param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = param_2;
  iVar2 = (*DAT_009dfe78)(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  uVar3 = (*DAT_00cc7492)();
  if (iVar2 != 0) {
    iVar2 = FUN_0046da58(param_2);
    pcVar1 = DAT_00cc7442;
    if (iVar2 != 0) {
      iVar2 = (*DAT_00cc7442)();
      if ((param_2 == iVar2) && (param_4 != (int *)0x0)) {
        iVar2 = *param_4;
        iVar4 = (*pcVar1)();
        if (iVar2 == iVar4) {
          FUN_0046e85e(iVar2);
        }
      }
    }
  }
  (*DAT_00cc7482)(uVar3);
  return CONCAT44(param_5,*(undefined4 *)(iVar5 + 0x20));
}

