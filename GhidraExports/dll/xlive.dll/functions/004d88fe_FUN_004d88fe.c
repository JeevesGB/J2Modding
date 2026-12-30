// FUN_004d88fe at 004d88fe

undefined4 FUN_004d88fe(short *param_1,short *param_2,undefined4 *param_3)

{
  SIZE_T SVar1;
  short sVar2;
  HGLOBAL pvVar3;
  short *psVar4;
  undefined4 local_8;
  
  local_8 = 0x8007000e;
  *param_3 = 3;
  psVar4 = param_1;
  do {
    sVar2 = *psVar4;
    psVar4 = psVar4 + 1;
  } while (sVar2 != 0);
  SVar1 = ((int)psVar4 - (int)(param_1 + 1) >> 1) * 2 + 2;
  pvVar3 = GlobalAlloc(0x40,SVar1);
  param_3[1] = pvVar3;
  if (pvVar3 != (HGLOBAL)0x0) {
    memcpy_s(pvVar3,SVar1,param_1,SVar1);
    if (param_2 != (short *)0x0) {
      psVar4 = param_2;
      do {
        sVar2 = *psVar4;
        psVar4 = psVar4 + 1;
      } while (sVar2 != 0);
      SVar1 = ((int)psVar4 - (int)(param_2 + 1) >> 1) * 2 + 2;
      pvVar3 = GlobalAlloc(0x40,SVar1);
      param_3[2] = pvVar3;
      if (pvVar3 == (HGLOBAL)0x0) {
        GlobalFree((HGLOBAL)param_3[1]);
        param_3[1] = 0;
        return 0x8007000e;
      }
      memcpy_s(pvVar3,SVar1,param_2,SVar1);
    }
    local_8 = 0;
  }
  return local_8;
}

