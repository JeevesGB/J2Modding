// FUN_00908f02 at 00908f02

uint FUN_00908f02(int param_1,uint param_2,int param_3,uint param_4)

{
  uint uVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  if (param_2 != 1) {
    uVar3 = 0;
    if (param_2 != 0) {
      param_3 = param_3 + param_4 * 4;
      if (-param_4 != 0) {
        uVar5 = -param_4 & 0xfffffffc;
        param_1 = param_1 + param_4 * 4;
        param_4 = param_4 & 3;
        if (param_4 == 0) goto LAB_00908f5d;
        if (param_4 == 1) goto LAB_00908fa8;
        if (param_4 == 2) goto LAB_00908f8e;
        while( true ) {
          lVar2 = (ulonglong)*(uint *)(param_3 + 4 + uVar5 * 4) * (ulonglong)param_2 +
                  (ulonglong)uVar3;
          uVar4 = (uint)lVar2;
          uVar1 = *(uint *)(param_1 + 4 + uVar5 * 4);
          uVar3 = (int)((ulonglong)lVar2 >> 0x20) + (uint)(uVar1 < uVar4);
          *(uint *)(param_1 + 4 + uVar5 * 4) = uVar1 - uVar4;
LAB_00908f8e:
          lVar2 = (ulonglong)*(uint *)(param_3 + 8 + uVar5 * 4) * (ulonglong)param_2 +
                  (ulonglong)uVar3;
          uVar4 = (uint)lVar2;
          uVar1 = *(uint *)(param_1 + 8 + uVar5 * 4);
          uVar3 = (int)((ulonglong)lVar2 >> 0x20) + (uint)(uVar1 < uVar4);
          *(uint *)(param_1 + 8 + uVar5 * 4) = uVar1 - uVar4;
LAB_00908fa8:
          lVar2 = (ulonglong)*(uint *)(param_3 + 0xc + uVar5 * 4) * (ulonglong)param_2 +
                  (ulonglong)uVar3;
          uVar4 = (uint)lVar2;
          uVar1 = *(uint *)(param_1 + 0xc + uVar5 * 4);
          uVar3 = (int)((ulonglong)lVar2 >> 0x20) + (uint)(uVar1 < uVar4);
          *(uint *)(param_1 + 0xc + uVar5 * 4) = uVar1 - uVar4;
          uVar5 = uVar5 + 4;
          if (uVar5 == 0) break;
LAB_00908f5d:
          lVar2 = (ulonglong)*(uint *)(param_3 + uVar5 * 4) * (ulonglong)param_2 + (ulonglong)uVar3;
          uVar4 = (uint)lVar2;
          uVar1 = *(uint *)(param_1 + uVar5 * 4);
          uVar3 = (int)((ulonglong)lVar2 >> 0x20) + (uint)(uVar1 < uVar4);
          *(uint *)(param_1 + uVar5 * 4) = uVar1 - uVar4;
        }
      }
    }
    return uVar3;
  }
  uVar3 = FUN_00908d63(param_1,param_1,param_3,param_4);
  return uVar3;
}

