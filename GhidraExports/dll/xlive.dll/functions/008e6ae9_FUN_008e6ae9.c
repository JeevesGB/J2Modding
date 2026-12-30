// FUN_008e6ae9 at 008e6ae9

undefined4
FUN_008e6ae9(undefined4 param_1,undefined4 param_2,uint *param_3,undefined4 param_4,uint param_5,
            int param_6,uint *param_7)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  undefined4 uVar7;
  
  iVar3 = 0;
  uVar7 = 0;
  uVar5 = param_5;
  puVar6 = param_3;
  uVar1 = FUN_00973cfe(0xd);
  iVar2 = FUN_0097c4d1(uVar1,param_2,param_1,uVar5,param_4,puVar6,uVar7);
  if (iVar2 == 0) {
    uVar5 = *param_3;
    if (uVar5 == 0) {
      *param_7 = 0;
      uVar1 = 0x80070012;
    }
    else {
      uVar4 = uVar5;
      if (param_5 <= uVar5) {
        uVar5 = param_5;
        uVar4 = param_5;
      }
      for (; uVar5 != 0; uVar5 = uVar5 - 1) {
        FUN_008e6a8a(param_3[1] + iVar3,param_6);
        param_6 = param_6 + 0xd0;
        iVar3 = iVar3 + 0x10;
      }
      *param_7 = uVar4;
      uVar1 = 0;
    }
  }
  else {
    *param_7 = 0;
    uVar1 = Ordinal_1082(0);
  }
  return uVar1;
}

