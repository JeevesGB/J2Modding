// FUN_006b8bd3 at 006b8bd3

int __cdecl
FUN_006b8bd3(undefined4 param_1,int param_2,int *param_3,int *param_4,int *param_5,uint *param_6,
            int *param_7)

{
  int iVar1;
  size_t _Size;
  byte *_Memory;
  size_t sVar2;
  int local_34 [4];
  int local_24 [4];
  int local_14 [4];
  
  if (param_3 == (int *)0x0) {
    FUN_006b3451();
  }
  if (param_4 == (int *)0x0) {
    FUN_006b3451();
  }
  if (param_5 == (int *)0x0) {
    FUN_006b3451();
  }
  if (param_6 == (uint *)0x0) {
    FUN_006b3451();
  }
  if (param_7 == (int *)0x0) {
    FUN_006b3451();
  }
  iVar1 = FUN_006b8bb3(param_2);
  if (iVar1 == 0) {
    _Size = FUN_006b3da2((int *)param_6);
    _Memory = _malloc(_Size);
    if (_Memory == (byte *)0x0) {
      iVar1 = 0xd;
    }
    else {
      sVar2 = (**(code **)(&DAT_007dffd0 + param_2 * 0x20))(_Memory,_Size,param_1);
      if (sVar2 == _Size) {
        iVar1 = FUN_006b3a97(local_24);
        if (iVar1 == 0) {
          iVar1 = FUN_006b4c28(local_24,_Memory,_Size);
          if ((((iVar1 == 0) &&
               (iVar1 = FUN_006b7bb4(local_24,param_4,param_6,local_14), iVar1 == 0)) &&
              (iVar1 = FUN_006b71cf(param_3,local_14,(int *)param_6,local_14), iVar1 == 0)) &&
             ((iVar1 = FUN_006b7bb4(local_14,param_5,param_6,local_14), iVar1 == 0 &&
              (iVar1 = FUN_006b6d85(local_24,(int *)param_6,local_34), iVar1 == 0)))) {
            iVar1 = FUN_006b71cf(local_14,local_34,(int *)param_6,param_7);
          }
          FUN_006b38ef(local_24);
          _free(_Memory);
          iVar1 = FUN_006b852d(iVar1);
        }
        else {
          _free(_Memory);
          iVar1 = FUN_006b852d(iVar1);
        }
      }
      else {
        _free(_Memory);
        iVar1 = 9;
      }
    }
  }
  return iVar1;
}

