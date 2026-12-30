// FUN_004fa6a4 at 004fa6a4

undefined4 FUN_004fa6a4(uint param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (param_1 == 0x80000002) {
    return 0;
  }
  if (param_1 == 0x80000006) {
    return 0;
  }
  if (param_1 == 0x80000007) {
    if (*(short *)(param_2 + 6) == 2) {
      FUN_004fa6a4(*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 0xc),
                   *(undefined4 *)(param_2 + 8));
      return 0;
    }
    if (*(int *)(param_2 + 4) == -0x7ffffff3) {
      FUN_005026a6();
      return 0;
    }
    if (*(int *)(param_2 + 4) != -0x7fffffef) {
      return 0;
    }
    uVar2 = FUN_005472c4();
    FUN_005472af(uVar2);
    TlsFree(DAT_00a62a84);
    uVar3 = 4;
    uVar2 = 3;
  }
  else {
    if (param_1 == 0x8000000e) {
      if (param_2 == 10) {
        FUN_005393d2();
        return 0;
      }
      if (param_2 != 0x2000001) {
        if (param_2 != -0x7dfffff2) {
          return 0;
        }
        FUN_00452299(param_3);
        return 0;
      }
      FUN_0053cf05(param_3);
      return 0;
    }
    if (param_1 != 0x80000011) {
      uVar1 = param_1 & 0x2f000;
      if (uVar1 == 0x20000) {
        uVar2 = FUN_005528eb(param_1,param_2,param_3);
        return uVar2;
      }
      if (uVar1 == 0x21000) {
        uVar2 = FUN_00554a81(param_1,param_2,param_3);
        return uVar2;
      }
      if (uVar1 == 0x22000) {
        uVar2 = FUN_005547c2(param_1,param_2,param_3);
        return uVar2;
      }
      if (uVar1 != 0x23000) {
        if (uVar1 == 0x26000) {
          uVar2 = FUN_005393e6(param_1,param_2,param_3);
          return uVar2;
        }
        if (uVar1 == 0x27000) {
          uVar2 = FUN_00555469(param_1,param_2,param_3);
          return uVar2;
        }
        return 0x80070057;
      }
      uVar2 = FUN_0053dd69(param_1,param_2,param_3);
      return uVar2;
    }
    uVar2 = FUN_005472c4();
    FUN_005472af(uVar2);
    TlsFree(DAT_00a62a84);
    uVar3 = 2;
    uVar2 = 1;
  }
  FUN_0044fc25(uVar2,uVar3);
  return 0;
}

