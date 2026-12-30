// FUN_0050858e at 0050858e

int __thiscall
FUN_0050858e(int param_1,int param_2,int param_3,int param_4,undefined4 param_5,undefined4 param_6,
            undefined4 param_7)

{
  int iVar1;
  
  if (param_3 == 0xff) {
    iVar1 = 0xf;
  }
  else {
    iVar1 = 1 << ((byte)param_3 & 0x1f);
  }
  if (param_4 == 3) {
    if (param_2 == 0x17) {
      if (*(int *)(param_1 + 0x144) == 0) {
        return -0x7fffbffb;
      }
      *(undefined4 *)(param_1 + 0x48) = 1;
      iVar1 = 0;
      goto LAB_00508615;
    }
    if (*(int *)(param_1 + 0x144) != 0) {
      *(undefined4 *)(param_1 + 0x48) = 1;
    }
    iVar1 = FUN_0050775e(param_5,param_2,iVar1,3,param_6,param_7);
  }
  else {
    iVar1 = FUN_005084d1(param_5,param_2,iVar1,param_4,param_6,param_7);
  }
  if (iVar1 < 0) {
    return iVar1;
  }
LAB_00508615:
  SetEvent(*(HANDLE *)(param_1 + 0x124));
  return iVar1;
}

