// FUN_007c43aa at 007c43aa

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_007c43aa(undefined4 param_1,char *param_2,char *param_3,undefined4 param_4)

{
  undefined *puVar1;
  size_t sVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  void *_Dst;
  void *_Dst_00;
  undefined1 local_1010 [4096];
  code *local_10;
  code *local_c;
  undefined4 local_8;
  
  local_8 = 0x7c43b7;
  if (param_3 == (char *)0x0) {
    param_3 = &DAT_00c600fd;
  }
  if (param_2 == (char *)0x0) {
    param_2 = &DAT_00c600fd;
  }
  sVar2 = _strlen(param_2);
  if ((sVar2 != 0) && (iVar3 = _strcmp(&DAT_00c6653c,param_2), iVar3 != 0)) {
    uVar4 = FUN_0046f5df(&DAT_00c8dda4,local_1010,0x1000);
    uVar4 = (*(code *)PTR_FUN_00cc754e)(uVar4);
    uVar5 = FUN_0046f5df(&DAT_00c8dd94,local_1010,0x1000);
    puVar1 = PTR_FUN_00cc74e2;
    local_c = (code *)(*(code *)PTR_FUN_00cc74e2)(uVar4,uVar5);
    uVar5 = FUN_0046f5df(&DAT_00c8dd84,local_1010,0x1000);
    local_10 = (code *)(*(code *)puVar1)(uVar4,uVar5);
    local_8 = 0;
    iVar3 = FUN_007c4307(param_2);
    if ((iVar3 == 0) && (iVar3 = FUN_007c4307(param_3), iVar3 == 0)) {
      if (local_c != (code *)0x0) {
        local_8 = (*local_c)(param_1,param_2,param_3,param_4);
      }
    }
    else {
      sVar2 = _strlen(param_2);
      _Dst = operator_new(sVar2 * 2 + 4);
      sVar2 = _strlen(param_3);
      _Dst_00 = operator_new(sVar2 * 2 + 4);
      sVar2 = _strlen(param_2);
      _memset(_Dst,0,sVar2 * 2 + 4);
      sVar2 = _strlen(param_3);
      _memset(_Dst_00,0,sVar2 * 2 + 4);
      FUN_007c4328(param_2,_Dst);
      FUN_007c4328(param_3,_Dst_00);
      if (local_10 != (code *)0x0) {
        local_8 = (*local_10)(param_1,_Dst,_Dst_00,param_4);
      }
      if (_Dst_00 != (void *)0x0) {
        _free(_Dst_00);
      }
      if (_Dst != (void *)0x0) {
        _free(_Dst);
      }
    }
    (*DAT_00cc762e)(uVar4);
    return local_8;
  }
  return 0xffffffff;
}

