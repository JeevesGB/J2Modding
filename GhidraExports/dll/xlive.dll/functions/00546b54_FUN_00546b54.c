// FUN_00546b54 at 00546b54

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00546b54(undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *local_8;
  
  iVar1 = FUN_005451f6(0x25000000,&local_8);
  if (iVar1 < 0) {
    _DAT_00a6f95c = _DAT_00a6f95c | 2;
  }
  else {
    local_8[2] = param_1;
    local_8[3] = param_2;
    if ((param_2 != 0) && (((byte)*(undefined4 *)(param_2 + 8) & 0x1f) == 2)) {
      *(undefined4 **)(param_2 + 0x20) = local_8;
    }
    iVar1 = FUN_00544f85(FUN_00546ab8,local_8,1,0x10000,local_8 + 7);
  }
  if (iVar1 < 0) {
    if (local_8 != (undefined4 *)0x0) {
      (**(code **)*local_8)(1);
    }
  }
  else {
    FUN_00544f16(local_8);
  }
  if (-1 < iVar1) {
    *param_4 = local_8;
    ResumeThread((HANDLE)local_8[7]);
  }
  return iVar1;
}

