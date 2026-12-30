// FUN_00af32e0 at 00af32e0

undefined4 FUN_00af32e0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint *_Memory;
  uint uVar3;
  undefined1 local_1c;
  undefined1 local_1b;
  undefined1 local_1a;
  undefined1 local_19;
  undefined1 local_18;
  undefined1 local_17;
  undefined4 local_14;
  undefined4 local_10;
  size_t local_c;
  undefined4 local_8;
  
  local_1c = 0;
  local_1b = 0;
  local_1a = 0;
  local_19 = 0;
  local_18 = 0;
  local_17 = 5;
  iVar1 = FUN_00af31e7(param_1);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = thunk_FUN_00af3a74();
  iVar1 = thunk_FUN_00af3d84(uVar2,8,0,&local_8);
  if (iVar1 == 0) {
    iVar1 = thunk_FUN_006d4cd5();
    if (iVar1 != 0x3f0) {
      return 0;
    }
    uVar2 = thunk_FUN_00af39b0();
    iVar1 = thunk_FUN_00af3e48(uVar2,8,&local_8);
    if (iVar1 == 0) {
      return 0;
    }
  }
  iVar1 = thunk_FUN_00af3f0c(local_8,2,0,0,&local_c);
  if (((iVar1 != 0) || (iVar1 = thunk_FUN_006d4cd5(), iVar1 != 0x7a)) ||
     (_Memory = _malloc(local_c), _Memory == (uint *)0x0)) {
    thunk_FUN_00af38ec(local_8);
    return 0;
  }
  iVar1 = thunk_FUN_00af3f0c(local_8,2,_Memory,local_c,&local_c);
  if ((iVar1 == 0) ||
     (iVar1 = thunk_FUN_00af3fd0(&local_1c,2,0x20,0x220,0,0,0,0,0,0,&local_10), iVar1 == 0)) {
    thunk_FUN_00af38ec(local_8);
    uVar2 = 0;
  }
  else {
    uVar3 = 0;
    local_14 = 0;
    if (*_Memory != 0) {
      do {
        iVar1 = thunk_FUN_00af4094();
        if (iVar1 != 0) {
          local_14 = 1;
          break;
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < *_Memory);
    }
    thunk_FUN_00af38ec(local_8);
    thunk_FUN_00af4158(local_10);
    uVar2 = local_14;
  }
  _free(_Memory);
  return uVar2;
}

