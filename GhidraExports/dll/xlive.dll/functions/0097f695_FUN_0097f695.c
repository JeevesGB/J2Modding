// FUN_0097f695 at 0097f695

int FUN_0097f695(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                undefined4 param_6,undefined4 param_7,undefined4 *param_8)

{
  int iVar1;
  int local_8;
  
  local_8 = 0;
  if (param_2 < 0x440) {
    if (param_1 != 0) {
      return -0x7ff8ff86;
    }
    iVar1 = FUN_00543057(0,0x440,&local_8);
    param_1 = local_8;
    if (iVar1 < 0) goto LAB_0097f708;
  }
  iVar1 = FUN_004e368e(&DAT_00ab8348,param_3,param_5,param_6,param_7,*param_8,0);
  if ((-1 < iVar1) && (iVar1 = FUN_00986753(), -1 < iVar1)) {
    *param_8 = *(undefined4 *)(param_1 + 0x14);
  }
LAB_0097f708:
  if (local_8 != 0) {
    FUN_005430c2(local_8);
  }
  return iVar1;
}

