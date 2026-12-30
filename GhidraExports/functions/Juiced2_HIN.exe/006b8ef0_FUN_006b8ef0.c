// FUN_006b8ef0 at 006b8ef0

int __cdecl FUN_006b8ef0(int param_1,int param_2,undefined4 param_3,int param_4,uint *param_5)

{
  int iVar1;
  undefined4 *_Memory;
  int iVar2;
  
  if (param_2 == 0) {
    FUN_006b3451();
  }
  if (param_4 == 0) {
    FUN_006b3451();
  }
  if (param_5 == (uint *)0x0) {
    FUN_006b3451();
  }
  iVar1 = FUN_006b8b93(param_1);
  if (iVar1 == 0) {
    iVar2 = param_1 * 100;
    if (*param_5 < *(uint *)(&DAT_007df348 + iVar2)) {
      iVar1 = 6;
    }
    else {
      _Memory = _malloc(0xd0);
      if (_Memory == (undefined4 *)0x0) {
        iVar1 = 0xd;
      }
      else {
        (**(code **)(&DAT_007df394 + iVar2))(_Memory);
        iVar1 = (**(code **)(&DAT_007df398 + iVar2))(_Memory,param_2,param_3);
        if (iVar1 == 0) {
          iVar1 = (**(code **)(&DAT_007df39c + iVar2))(_Memory,param_4);
          *param_5 = *(uint *)(&DAT_007df348 + iVar2);
        }
        FUN_006b345a(_Memory,0xd0);
        _free(_Memory);
      }
    }
  }
  return iVar1;
}

