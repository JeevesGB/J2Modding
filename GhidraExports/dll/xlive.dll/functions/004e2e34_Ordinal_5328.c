// Ordinal_5328 at 004e2e34

int Ordinal_5328(int param_1,uint *param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  DWORD DVar3;
  int local_24;
  uint *local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
                    /* 0xe2e34  5328   */
  local_c = 0;
  local_8 = 0;
  iVar1 = FUN_005388b3(1);
  if (iVar1 < 0) {
    iVar1 = 0x15;
  }
  else if (param_1 == 0) {
    iVar1 = 0x57;
  }
  else {
    if (param_2 != (uint *)0x0) {
      if (*param_2 < 0x80) {
        *param_2 = 0x80;
        FUN_004e2dfb(0x7a,&local_c,&param_4,param_4);
        iVar1 = local_c;
        goto LAB_004e2ef7;
      }
      if (param_3 != 0) {
        iVar1 = FUN_005486c1(param_1,&local_8);
        if (iVar1 != 0) goto LAB_004e2ef7;
        local_24 = local_8;
        local_20 = param_2;
        local_1c = param_3;
        local_18 = iVar1;
        local_14 = iVar1;
        local_10 = iVar1;
        iVar2 = FUN_005386f9(0xfb,0xb001d,param_4,&local_24,0x18);
        if (-1 < iVar2) {
          if (param_4 != 0) {
            iVar1 = 0x3e5;
            goto LAB_004e2ef7;
          }
          DVar3 = GetLastError();
          if (-1 < (int)DVar3) goto LAB_004e2ef7;
        }
        iVar1 = 0x65b;
        goto LAB_004e2ef7;
      }
    }
    iVar1 = 0x57;
  }
LAB_004e2ef7:
  if (local_8 != 0) {
    FUN_004fe720(local_8);
  }
  return iVar1;
}

