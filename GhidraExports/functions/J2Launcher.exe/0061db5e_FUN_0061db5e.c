// FUN_0061db5e at 0061db5e

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int FUN_0061db5e(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 local_1410 [5120];
  void *local_10;
  int local_c;
  undefined4 local_8;
  
  iVar3 = DAT_00a121f8;
  local_8 = 0x61db6b;
  if (DAT_00a121f0 != 0) {
    if (DAT_00a121f8 < (int)((DAT_00a121f4 >> 3) - 1)) {
      *(undefined4 *)(DAT_00a121f0 + DAT_00a121f8 * 8) = param_2;
      iVar1 = FUN_0061daeb(&PTR_LAB_00aea3e0,param_3);
      if (iVar1 != 0) {
        DAT_00a121f8 = DAT_00a121f8 + 1;
        uVar2 = FUN_00489380(local_1410,s_idx__d_00c6fde0,iVar3);
        (*DAT_00cc75b2)(uVar2);
        if (local_10 != (void *)0x0) {
          _free(local_10);
        }
        local_8 = param_1;
        local_c = iVar3;
        iVar3 = FUN_0061dab5(iVar1,DAT_00aea3e4,&local_c,2);
        if (iVar3 == 2) {
          return iVar1;
        }
        FUN_0061daab(2);
      }
    }
    else {
      iVar3 = DAT_00a121f0 + (DAT_00a121f4 >> 3) * 8;
      *(undefined4 *)(iVar3 + -4) = 0xfffffffd;
      *(undefined4 *)(iVar3 + -8) = 0xfffffffd;
    }
  }
  return 0;
}

