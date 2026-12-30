// FUN_004f7877 at 004f7877

int FUN_004f7877(undefined4 param_1,undefined4 param_2,undefined1 *param_3)

{
  int iVar1;
  int iVar2;
  int local_8;
  
  iVar2 = 0x20;
  local_8 = 0x20;
  iVar1 = FUN_00561b9e(2,param_1,param_2,param_3,&local_8);
  if ((-1 < iVar1) && (local_8 != 0x20)) {
    iVar1 = -0x7fff0001;
    do {
      *param_3 = 0;
      param_3 = param_3 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return iVar1;
}

