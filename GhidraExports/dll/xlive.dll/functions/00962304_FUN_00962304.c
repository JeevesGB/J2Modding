// FUN_00962304 at 00962304

void __thiscall FUN_00962304(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = FUN_0095c561();
  if (param_2 == 5) {
    if ((int)param_1[0x38] < 1) {
      if (0 < (int)param_1[0x3b]) {
        iVar4 = param_1[0x3c];
        iVar1 = param_1[0x3b] - iVar1;
        if (iVar1 < 1) {
          iVar1 = 0;
        }
        while( true ) {
          uVar3 = FUN_0093eb98(*param_1);
          FUN_009531f1(uVar3,iVar1);
          uVar3 = param_1[0x3b];
          uVar2 = FUN_0093eb98(*param_1);
          FUN_008af695(uVar2,uVar3);
          iVar1 = FUN_0095c561();
          if (iVar4 + -1 <= param_1[0x3b] + -1 + iVar1) break;
          iVar1 = param_1[0x3b] + 1;
        }
      }
    }
    else {
      uVar3 = param_1[0x3b];
      uVar2 = FUN_0093eb98(*param_1);
      FUN_008af695(uVar2,uVar3);
    }
  }
  else if ((int)param_1[0x38] < iVar1 + -1) {
    iVar1 = param_1[0x3b] + -1 + iVar1;
    uVar3 = FUN_0093eb98(*param_1);
    FUN_008af695(uVar3,iVar1);
    while (param_1[0x38] == -1) {
      iVar1 = param_1[0x3b] + 1;
      uVar3 = FUN_0093eb98(*param_1);
      FUN_009531f1(uVar3,iVar1);
    }
  }
  else if ((int)param_1[0x3c] < param_1[0x3d] + -1) {
    iVar4 = param_1[0x3c];
    iVar1 = iVar4 + 1;
    FUN_0095f6be(iVar1,iVar4);
    iVar4 = FUN_0095c79f();
    do {
      iVar5 = iVar4;
      FUN_0095f6be(iVar1,iVar5);
      iVar4 = FUN_0095c79f();
    } while (iVar4 != iVar5);
    uVar3 = FUN_0093eb98(*param_1);
    FUN_008af695(uVar3,iVar5);
    uVar3 = FUN_0093eb98(*param_1);
    FUN_009531f1(uVar3,iVar1);
  }
  return;
}

