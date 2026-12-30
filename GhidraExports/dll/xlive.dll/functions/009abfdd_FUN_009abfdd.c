// FUN_009abfdd at 009abfdd

int __thiscall FUN_009abfdd(int param_1,void *param_2,uint param_3)

{
  int *piVar1;
  uint _Size;
  int iVar2;
  
  if ((*(int *)(param_1 + 0x5ac) == 0) && ((*(uint *)(param_1 + 0x5d4) & 4) != 0)) {
    _Size = *(uint *)(param_1 + 0x904);
    if (_Size != 0) {
      piVar1 = (int *)(param_1 + 0x900);
      if (param_3 < _Size) {
        memcpy(param_2,(void *)*piVar1,param_3);
        *piVar1 = *piVar1 + param_3;
        *(int *)(param_1 + 0x904) = *(int *)(param_1 + 0x904) - param_3;
      }
      else {
        memcpy(param_2,(void *)*piVar1,_Size);
        *piVar1 = 0;
        *(undefined4 *)(param_1 + 0x904) = 0;
        param_3 = _Size;
      }
      FUN_009aba78(*(undefined4 *)(param_1 + 0x5c8),0x80000,param_2,param_3);
      return 0;
    }
    if (*(int *)(param_1 + 0x908) == 0 && *(int *)(param_1 + 0x90c) == 0) {
      FUN_009aba78(*(undefined4 *)(param_1 + 0x5c8),0x80000,0,0);
      return 0;
    }
    if ((*(byte *)(*(int *)(param_1 + 0x18) + 0x34) & 8) == 0) {
      return 0x2efe;
    }
    if (*(int *)(param_1 + 0x84) != 0x103) {
      *(uint *)(param_1 + 0x5d4) = *(uint *)(param_1 + 0x5d4) & 0xffffff7f;
      *(void **)(param_1 + 0x9c) = param_2;
      *(uint *)(param_1 + 0xa0) = param_3;
      FUN_009af109(0xffffffff,180000);
      iVar2 = FUN_009adb31(param_2,param_3,param_1 + 0x70);
      if (iVar2 == 0) {
        return 0;
      }
      FUN_009af182();
      return iVar2;
    }
  }
  return 0x2ef3;
}

