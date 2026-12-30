// FUN_007744b9 at 007744b9

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_007744b9(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint local_14 [2];
  int local_c;
  undefined4 uStack_8;
  
  uStack_8 = 0x7744c4;
  iVar2 = 0;
  if ((param_1 != 0) && ((DAT_00a2f810 != 0 || (iVar1 = FUN_00774479(), iVar1 != 0)))) {
    local_14[0] = param_2 & 0xffff7fff;
    local_c = param_1;
    while (iVar1 = FUN_00769c61(DAT_00a2f810,local_14), iVar1 != 0) {
      if ((*(int *)(iVar1 + 4) == 0) || ((param_2 & 0x8000) != 0)) {
        return *(undefined4 *)(iVar1 + 0xc);
      }
      iVar2 = iVar2 + 1;
      if (10 < iVar2) {
        return 0;
      }
      local_c = *(int *)(iVar1 + 0xc);
    }
  }
  return 0;
}

