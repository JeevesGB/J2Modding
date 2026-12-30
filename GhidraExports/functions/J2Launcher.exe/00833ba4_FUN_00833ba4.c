// FUN_00833ba4 at 00833ba4

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_00833ba4(int param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  
  iVar2 = param_1;
  pcVar1 = *(code **)(param_1 + 0x20);
  iVar3 = FUN_00765e7c(*(undefined4 *)(param_1 + 0x4c));
  iVar4 = iVar3 + -1;
  *(int *)(param_1 + 0x58) = iVar4;
  iVar5 = FUN_00765e8b(*(undefined4 *)(param_1 + 0x4c),iVar4);
  iVar6 = (**(code **)(param_1 + 0x28))(param_1,iVar5,iVar5);
  iVar8 = iVar5;
  if (iVar6 == 0) {
    if (iVar4 < 1) {
      *(undefined4 *)(param_1 + 0x5c) = 0x15;
      *(int *)(param_1 + 0x60) = iVar5;
      uVar7 = (*pcVar1)(0,param_1);
      return uVar7;
    }
    iVar4 = iVar3 + -2;
    *(int *)(param_1 + 0x58) = iVar4;
    iVar8 = FUN_00765e8b(*(undefined4 *)(param_1 + 0x4c),iVar4);
  }
  param_1 = iVar4;
  if (-1 < param_1) {
    while( true ) {
      *(int *)(iVar2 + 0x58) = param_1;
      if (*(int *)(iVar8 + 0xc) == 0) {
        iVar4 = FUN_00763da7(iVar5);
        if (iVar4 == 0) {
          *(undefined4 *)(iVar2 + 0x5c) = 6;
          *(int *)(iVar2 + 0x60) = iVar5;
          iVar3 = (*pcVar1)(0,iVar2);
          if (iVar3 == 0) {
            return 0;
          }
        }
        else {
          iVar3 = FUN_007613b9(iVar8,iVar4);
          if (iVar3 < 1) {
            *(undefined4 *)(iVar2 + 0x5c) = 7;
            *(int *)(iVar2 + 0x60) = iVar8;
            iVar3 = (*pcVar1)(0,iVar2);
            if (iVar3 == 0) {
              FUN_00762fb8(iVar4);
              return 0;
            }
          }
        }
        FUN_00762fb8(iVar4);
      }
      *(undefined4 *)(iVar8 + 0xc) = 1;
      iVar4 = FUN_00833b0d();
      if (iVar4 == 0) {
        return 0;
      }
      *(int *)(iVar2 + 100) = iVar5;
      *(int *)(iVar2 + 0x60) = iVar8;
      iVar5 = (*pcVar1)(1,iVar2);
      if (iVar5 == 0) {
        return 0;
      }
      param_1 = param_1 + -1;
      if (param_1 < 0) break;
      iVar4 = FUN_00765e8b(*(undefined4 *)(iVar2 + 0x4c),param_1);
      iVar5 = iVar8;
      iVar8 = iVar4;
    }
  }
  return 1;
}

