// FUN_009aafcb at 009aafcb

undefined4 FUN_009aafcb(undefined4 *param_1,int param_2,int param_3,uint param_4,uint param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  longlong lVar7;
  undefined8 uVar8;
  undefined4 local_83c [260];
  undefined4 local_42c [132];
  undefined4 local_21c [132];
  undefined8 local_c;
  
  if (((param_4 < 0x82) && (param_5 < 0x42)) && (uVar1 = FUN_009aacfd(param_2,param_5), uVar1 != 0))
  {
    param_4 = FUN_009aacfd(param_1,param_4);
    if (param_4 < uVar1) {
      FUN_009a6a6b(param_1,param_3,param_4);
      iVar5 = param_4 * 8;
      uVar1 = param_4;
    }
    else {
      FUN_009a6a6b(param_2,local_42c,uVar1);
      iVar5 = uVar1 * 8;
      local_42c[uVar1 * 2] = 0;
      local_42c[uVar1 * 2 + 1] = 0;
      FUN_009a6a6b(param_1,local_83c,param_4);
      local_83c[param_4 * 2] = 0;
      local_83c[param_4 * 2 + 1] = 0;
      param_4 = param_4 - uVar1;
      if (-1 < (int)param_4) {
        param_1 = local_83c + param_4 * 2;
        puVar6 = local_83c + (param_4 + uVar1) * 2;
        do {
          if (uVar1 < 2) {
            uVar3 = 0;
            uVar4 = 0;
          }
          else {
            uVar3 = *(undefined4 *)(param_2 + -0x10 + uVar1 * 8);
            uVar4 = *(undefined4 *)(param_2 + -0xc + uVar1 * 8);
          }
          lVar7 = FUN_009aae29(*puVar6,puVar6[1],puVar6[-2],puVar6[-1],
                               *(undefined4 *)(iVar5 + -8 + param_2),
                               *(undefined4 *)(iVar5 + -4 + param_2),uVar3,uVar4);
          if (lVar7 == 0) {
            lVar7 = 1;
          }
          local_c = lVar7;
          FUN_009a6a52(local_21c,uVar1);
          uVar8 = FUN_009a6dd5(local_21c,local_c,param_2,uVar1);
          local_21c[uVar1 * 2] = (int)uVar8;
          local_21c[uVar1 * 2 + 1] = (int)((ulonglong)uVar8 >> 0x20);
          while( true ) {
            iVar2 = FUN_009a9c03(local_21c,param_1,uVar1 + 1);
            if (iVar2 != 1) break;
            FUN_009a6d20(local_21c,local_21c,local_42c,uVar1 + 1);
          }
          FUN_009a6d20(param_1,param_1,local_21c,uVar1 + 1);
          iVar2 = FUN_009a9c03(param_1,local_42c,uVar1 + 1);
          if (-1 < iVar2) {
            param_4 = param_4 + 1;
            puVar6 = puVar6 + 2;
            param_1 = param_1 + 2;
          }
          param_4 = param_4 + -1;
          param_1 = param_1 + -2;
          puVar6 = puVar6 + -2;
        } while (-1 < (int)param_4);
      }
      FUN_009a6a6b(local_83c,param_3,uVar1);
    }
    FUN_009a6a52(param_3 + iVar5,param_5 - uVar1);
    return 1;
  }
  return 0;
}

