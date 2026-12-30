// FUN_00962794 at 00962794

undefined4 __fastcall FUN_00962794(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  iVar1 = param_1[1];
  iVar2 = param_1[3];
  iVar3 = param_1[2];
  param_1[2] = 0;
  param_1[1] = 0;
  param_1[3] = 0;
  iVar4 = FUN_0093861b();
  if (iVar4 == 0) goto LAB_0096280f;
  if (iVar1 == 0) {
LAB_009627dd:
    if (iVar2 == 0) {
LAB_009627f0:
      if (iVar3 == 0) goto LAB_0096280f;
      if (iVar4 != iVar3) {
        iVar4 = FUN_0093915f(iVar2,iVar3);
        if (iVar4 == 0) goto LAB_0096280f;
      }
    }
    else if (iVar4 != iVar2) {
      iVar5 = FUN_0093915f(iVar2,iVar4);
      if (iVar5 == 0) goto LAB_009627f0;
    }
  }
  else if (iVar4 != iVar1) {
    iVar5 = FUN_0093915f(iVar1,iVar4);
    if (iVar5 == 0) goto LAB_009627dd;
  }
  FUN_00938644(*param_1);
LAB_0096280f:
  if (iVar2 != 0) {
    uVar8 = 0;
    uVar7 = 0;
    uVar6 = FUN_0093eb98(iVar2);
    FUN_00961676(uVar6,uVar7,uVar8);
    iVar4 = FUN_00889e93(iVar2);
    param_1[0xb] = iVar4;
    param_1[0xd] = (uint)(0 < iVar4);
    FUN_00945542(iVar2);
  }
  if (iVar3 != 0) {
    FUN_00945542(iVar3);
  }
  if (iVar1 != 0) {
    FUN_00945542(iVar1);
  }
  return 0;
}

