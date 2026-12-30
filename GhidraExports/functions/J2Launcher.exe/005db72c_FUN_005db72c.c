// FUN_005db72c at 005db72c

undefined4 FUN_005db72c(int param_1)

{
  int iVar1;
  
  PTR_DAT_00ad41dc = (undefined *)(*DAT_00cc752e)(param_1 == 0,0x1000,0);
  if (PTR_DAT_00ad41dc == (undefined *)0x0) {
    return 0;
  }
  DAT_00ad41e0 = FUN_005db712();
  if ((DAT_00ad41e0 == 3) && (iVar1 = FUN_005db77d(0x3f8), iVar1 == 0)) {
    (*DAT_00cc752a)(PTR_DAT_00ad41dc);
    return 0;
  }
  return 1;
}

