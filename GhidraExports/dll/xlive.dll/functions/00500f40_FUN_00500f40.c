// FUN_00500f40 at 00500f40

int FUN_00500f40(int param_1,void *param_2,void *param_3,size_t param_4,undefined4 param_5,
                int *param_6)

{
  int iVar1;
  
  if (DAT_00a6e9dc == 0) {
    iVar1 = -0x7fffbffb;
    goto LAB_00501037;
  }
  iVar1 = FUN_005496e0(param_1,param_2,param_5,&param_1);
  if (-1 < iVar1) {
    if (param_3 == (void *)0x0) {
      param_2 = (void *)0x0;
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_00543057(0x4000000,param_4,&param_2);
      if (iVar1 < 0) goto LAB_00501022;
      memcpy(param_2,param_3,param_4);
    }
    if (-1 < iVar1) {
      if (DAT_00a6e9d8 == 0) {
        if (DAT_00a6e2d0 != 0) {
          iVar1 = FUN_00556c21(DAT_00a6e2b0);
        }
        if (DAT_00a6e974 == (HWND)0x0) {
          DAT_00a6e970 = (HIMC)0x0;
        }
        else {
          DAT_00a6e970 = ImmGetContext(DAT_00a6e974);
        }
        FUN_005091af(9,1);
        FUN_005560fd(1);
      }
      FUN_00500e4c(param_1,param_2,param_5,0);
      if (-1 < iVar1) {
        if (param_6 != (int *)0x0) {
          *param_6 = param_1;
        }
        goto LAB_00501037;
      }
    }
  }
LAB_00501022:
  if (param_1 != 0) {
    FUN_004fec16(1);
  }
LAB_00501037:
  if (iVar1 < 0) {
    InterlockedExchange(&DAT_00a6e8b0,0);
  }
  return iVar1;
}

