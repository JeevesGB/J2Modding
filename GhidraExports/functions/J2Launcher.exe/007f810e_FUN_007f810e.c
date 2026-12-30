// FUN_007f810e at 007f810e

undefined4 FUN_007f810e(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  char local_18 [16];
  undefined4 local_8;
  
  iVar1 = FUN_004756fb(0);
  iVar2 = 0;
  if (iVar1 != 0) {
    _sprintf(local_18,s______c__00c66cd8,(int)(char)param_1);
    iVar2 = (*DAT_00cc7596)(local_18,0x80000000,3,0,3,0,0);
    if (iVar2 == -1) {
      return 0;
    }
  }
  local_8 = FUN_007f805e(param_1,iVar2,param_2,param_3,param_4);
  if ((iVar1 != 0) && (iVar2 != 0)) {
    (*DAT_00cc74aa)(iVar2);
  }
  return local_8;
}

