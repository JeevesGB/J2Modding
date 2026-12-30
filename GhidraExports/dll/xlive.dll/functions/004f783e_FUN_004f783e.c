// FUN_004f783e at 004f783e

void FUN_004f783e(undefined4 param_1,undefined4 param_2,undefined1 *param_3)

{
  int iVar1;
  int iVar2;
  int local_8;
  
  iVar2 = 0x14;
  local_8 = 0x14;
  iVar1 = FUN_00561b9e(1,param_1,param_2,param_3,&local_8);
  if ((-1 < iVar1) && (local_8 != 0x14)) {
    do {
      *param_3 = 0;
      param_3 = param_3 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}

