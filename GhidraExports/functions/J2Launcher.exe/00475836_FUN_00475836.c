// FUN_00475836 at 00475836

undefined4 FUN_00475836(undefined4 param_1)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  uint *_Memory;
  uint uVar4;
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
  iVar2 = FUN_004756fb(param_1);
  if (iVar2 == 0) {
    return 0;
  }
  uVar3 = thunk_FUN_004e290f();
  iVar2 = thunk_FUN_004e418f(uVar3,8,0,&local_8);
  pcVar1 = DAT_00cc7492;
  if (iVar2 == 0) {
    iVar2 = (*DAT_00cc7492)();
    if (iVar2 != 0x3f0) {
      return 0;
    }
    uVar3 = thunk_FUN_004e25ff();
    iVar2 = thunk_FUN_004e4253(uVar3,8,&local_8);
    if (iVar2 == 0) {
      return 0;
    }
  }
  iVar2 = thunk_FUN_004e4317(local_8,2,0,0,&local_c);
  if (((iVar2 != 0) || (iVar2 = (*pcVar1)(), iVar2 != 0x7a)) ||
     (_Memory = _malloc(local_c), _Memory == (uint *)0x0)) {
    thunk_FUN_004e22ef(local_8);
    return 0;
  }
  iVar2 = thunk_FUN_004e4317(local_8,2,_Memory,local_c,&local_c);
  if ((iVar2 == 0) ||
     (iVar2 = thunk_FUN_004e43db(&local_1c,2,0x20,0x220,0,0,0,0,0,0,&local_10), iVar2 == 0)) {
    thunk_FUN_004e22ef(local_8);
    uVar3 = 0;
  }
  else {
    uVar4 = 0;
    local_14 = 0;
    if (*_Memory != 0) {
      do {
        iVar2 = thunk_FUN_004e449f();
        if (iVar2 != 0) {
          local_14 = 1;
          break;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < *_Memory);
    }
    thunk_FUN_004e22ef(local_8);
    thunk_FUN_004e4563(local_10);
    uVar3 = local_14;
  }
  _free(_Memory);
  return uVar3;
}

