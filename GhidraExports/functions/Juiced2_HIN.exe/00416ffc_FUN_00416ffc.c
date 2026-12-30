// FUN_00416ffc at 00416ffc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00416ffc(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  short local_208 [62];
  undefined1 local_18c [388];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)local_18c;
  if (*(int *)(DAT_007a08e8 + 0x428) == 0) {
    if (DAT_007a0900 != 0) {
      FUN_00417105();
    }
    if ((DAT_007a0904 != 0) && (*(int *)(DAT_007a08e8 + 0x388) != 0)) {
      FUN_00417307();
    }
    if (DAT_007a08fc != (char *)0x0) {
      if ((_DAT_007ded68 & 1) == 0) {
        _DAT_007ded68 = _DAT_007ded68 | 1;
        _DAT_007ded60 = 0x44200000;
        _DAT_007ded64 = 0x42c80000;
      }
      FUN_00570080(local_208,DAT_007a08fc);
      FUN_005edb40(*(void **)(DAT_007a08e8 + 0x378),param_1,&DAT_007ded60);
    }
    if (DAT_007a0908 != 0) {
      FUN_00416cba(param_1);
    }
    iVar1 = FUN_00408def();
    if (iVar1 != 0) {
      piVar2 = (int *)FUN_0052c712();
      (**(code **)(*piVar2 + 0x18))(param_1);
    }
  }
  __security_check_cookie(local_8 ^ (uint)local_18c);
  return;
}

