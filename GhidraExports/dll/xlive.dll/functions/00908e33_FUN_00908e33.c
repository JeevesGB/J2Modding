// FUN_00908e33 at 00908e33

uint FUN_00908e33(int param_1,uint param_2,int param_3,uint param_4)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  
  if (param_2 != 1) {
    uVar2 = 0;
    if (param_2 != 0) {
      param_3 = param_3 + param_4 * 4;
      if (-param_4 != 0) {
        uVar3 = -param_4 & 0xfffffffc;
        param_1 = param_1 + param_4 * 4;
        param_4 = param_4 & 3;
        if (param_4 == 0) goto LAB_00908e8e;
        if (param_4 == 1) goto LAB_00908ed9;
        if (param_4 == 2) goto LAB_00908ebf;
        while( true ) {
          lVar1 = (ulonglong)*(uint *)(param_3 + 4 + uVar3 * 4) * (ulonglong)param_2 +
                  (ulonglong)uVar2 + (ulonglong)*(uint *)(param_1 + 4 + uVar3 * 4);
          uVar2 = (uint)((ulonglong)lVar1 >> 0x20);
          *(int *)(param_1 + 4 + uVar3 * 4) = (int)lVar1;
LAB_00908ebf:
          lVar1 = (ulonglong)*(uint *)(param_3 + 8 + uVar3 * 4) * (ulonglong)param_2 +
                  (ulonglong)uVar2 + (ulonglong)*(uint *)(param_1 + 8 + uVar3 * 4);
          uVar2 = (uint)((ulonglong)lVar1 >> 0x20);
          *(int *)(param_1 + 8 + uVar3 * 4) = (int)lVar1;
LAB_00908ed9:
          lVar1 = (ulonglong)*(uint *)(param_3 + 0xc + uVar3 * 4) * (ulonglong)param_2 +
                  (ulonglong)uVar2 + (ulonglong)*(uint *)(param_1 + 0xc + uVar3 * 4);
          uVar2 = (uint)((ulonglong)lVar1 >> 0x20);
          *(int *)(param_1 + 0xc + uVar3 * 4) = (int)lVar1;
          uVar3 = uVar3 + 4;
          if (uVar3 == 0) break;
LAB_00908e8e:
          lVar1 = (ulonglong)*(uint *)(param_3 + uVar3 * 4) * (ulonglong)param_2 + (ulonglong)uVar2
                  + (ulonglong)*(uint *)(param_1 + uVar3 * 4);
          uVar2 = (uint)((ulonglong)lVar1 >> 0x20);
          *(int *)(param_1 + uVar3 * 4) = (int)lVar1;
        }
      }
    }
    return uVar2;
  }
  uVar2 = FUN_00908d1f(param_1,param_1,param_3,param_4);
  return uVar2;
}

