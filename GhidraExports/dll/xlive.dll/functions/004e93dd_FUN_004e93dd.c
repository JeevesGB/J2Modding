// FUN_004e93dd at 004e93dd

void __thiscall FUN_004e93dd(int param_1,undefined4 param_2)

{
  int iVar1;
  int local_214;
  undefined1 local_210 [520];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar1 = 0;
  local_214 = 0;
  do {
    if (local_214 != 0) break;
    if (*(int *)(param_1 + 100) != -1) {
      iVar1 = FUN_004e8efc(*(int *)(param_1 + 100),2,local_210);
      if (iVar1 < 0) {
        if (iVar1 == -0x7ff8ffee) {
          FindClose(*(HANDLE *)(param_1 + 100));
          *(undefined4 *)(param_1 + 100) = 0xffffffff;
          if (*(int *)(param_1 + 0x60) != -1) {
            iVar1 = 0;
          }
        }
      }
      else {
        iVar1 = FID_conflict__StringCchCopyW_12(param_2,0x104,param_1 + 0x478);
        if ((-1 < iVar1) && (iVar1 = FUN_0097521d(param_2,0x104,local_210), -1 < iVar1)) break;
      }
    }
    if (*(int *)(param_1 + 0x60) != -1) {
      iVar1 = FUN_004e9314(*(int *)(param_1 + 0x60),param_1 + 0x270,1,&local_214,param_2);
      if ((-1 < iVar1) && (local_214 != 0)) break;
      if (iVar1 == -0x7ff8ffee) {
        FindClose(*(HANDLE *)(param_1 + 0x60));
        *(undefined4 *)(param_1 + 0x60) = 0xffffffff;
        if (*(int *)(param_1 + 0x5c) != -1) {
          iVar1 = 0;
        }
      }
    }
    if (*(int *)(param_1 + 0x5c) != -1) {
      iVar1 = FUN_004e9314(*(int *)(param_1 + 0x5c),param_1 + 0x68,0,&local_214,param_2);
      if ((-1 < iVar1) && (local_214 != 0)) break;
      if (iVar1 == -0x7ff8ffee) {
        FindClose(*(HANDLE *)(param_1 + 0x5c));
        *(undefined4 *)(param_1 + 0x5c) = 0xffffffff;
      }
    }
    if (((*(int *)(param_1 + 0x5c) == -1) && (*(int *)(param_1 + 0x60) == -1)) &&
       (*(int *)(param_1 + 100) == -1)) {
      iVar1 = -0x7ff8ffee;
    }
  } while (-1 < iVar1);
  FUN_0045228a();
  return;
}

