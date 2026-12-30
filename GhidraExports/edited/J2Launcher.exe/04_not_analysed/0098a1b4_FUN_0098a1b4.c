// FUN_0098a1b4 at 0098a1b4

uint FUN_0098a1b4(undefined4 *param_1,uint *param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = 0;
  for (uVar3 = param_3 & 0xfffffff8; uVar3 != 0; uVar3 = uVar3 - 8) {
    uVar1 = (ulonglong)*param_2 * (ulonglong)param_4 + (ulonglong)uVar4;
    *param_1 = (int)uVar1;
    uVar1 = (ulonglong)param_2[1] * (ulonglong)param_4 + (uVar1 >> 0x20);
    param_1[1] = (int)uVar1;
    uVar1 = (ulonglong)param_2[2] * (ulonglong)param_4 + (uVar1 >> 0x20);
    param_1[2] = (int)uVar1;
    uVar1 = (ulonglong)param_2[3] * (ulonglong)param_4 + (uVar1 >> 0x20);
    param_1[3] = (int)uVar1;
    uVar1 = (ulonglong)param_2[4] * (ulonglong)param_4 + (uVar1 >> 0x20);
    param_1[4] = (int)uVar1;
    uVar1 = (ulonglong)param_2[5] * (ulonglong)param_4 + (uVar1 >> 0x20);
    param_1[5] = (int)uVar1;
    uVar1 = (ulonglong)param_2[6] * (ulonglong)param_4 + (uVar1 >> 0x20);
    param_1[6] = (int)uVar1;
    lVar2 = (ulonglong)param_2[7] * (ulonglong)param_4 + (uVar1 >> 0x20);
    uVar4 = (uint)((ulonglong)lVar2 >> 0x20);
    param_1[7] = (int)lVar2;
    param_2 = param_2 + 8;
    param_1 = param_1 + 8;
  }
  param_3 = param_3 & 7;
  if (param_3 != 0) {
    lVar2 = (ulonglong)*param_2 * (ulonglong)param_4 + (ulonglong)uVar4;
    uVar4 = (uint)((ulonglong)lVar2 >> 0x20);
    *param_1 = (int)lVar2;
    if (param_3 != 1) {
      lVar2 = (ulonglong)param_2[1] * (ulonglong)param_4 + (ulonglong)uVar4;
      uVar4 = (uint)((ulonglong)lVar2 >> 0x20);
      param_1[1] = (int)lVar2;
      if (param_3 != 2) {
        lVar2 = (ulonglong)param_2[2] * (ulonglong)param_4 + (ulonglong)uVar4;
        uVar4 = (uint)((ulonglong)lVar2 >> 0x20);
        param_1[2] = (int)lVar2;
        if (param_3 != 3) {
          lVar2 = (ulonglong)param_2[3] * (ulonglong)param_4 + (ulonglong)uVar4;
          uVar4 = (uint)((ulonglong)lVar2 >> 0x20);
          param_1[3] = (int)lVar2;
          if (param_3 != 4) {
            lVar2 = (ulonglong)param_2[4] * (ulonglong)param_4 + (ulonglong)uVar4;
            uVar4 = (uint)((ulonglong)lVar2 >> 0x20);
            param_1[4] = (int)lVar2;
            if (param_3 != 5) {
              lVar2 = (ulonglong)param_2[5] * (ulonglong)param_4 + (ulonglong)uVar4;
              uVar4 = (uint)((ulonglong)lVar2 >> 0x20);
              param_1[5] = (int)lVar2;
              if (param_3 != 6) {
                lVar2 = (ulonglong)param_2[6] * (ulonglong)param_4 + (ulonglong)uVar4;
                uVar4 = (uint)((ulonglong)lVar2 >> 0x20);
                param_1[6] = (int)lVar2;
              }
            }
          }
        }
      }
    }
  }
  return uVar4;
}

