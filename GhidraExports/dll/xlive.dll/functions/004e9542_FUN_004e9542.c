// FUN_004e9542 at 004e9542

void __thiscall FUN_004e9542(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_214;
  undefined1 local_210 [520];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_214 = 0x104;
  if ((*(uint *)(param_1 + 0x38) & 4) == 0) {
    if ((*(uint *)(param_1 + 0x38) & 2) == 0) {
      iVar1 = FUN_004e8527(*(undefined4 *)(param_1 + 0x3c),*(undefined4 *)(param_1 + 0x40),0,
                           local_210,&local_214);
      uVar2 = 2;
    }
    else {
      iVar1 = FUN_004e8527(*(undefined4 *)(param_1 + 0x3c),0xffffffff,0,local_210,&local_214);
      uVar2 = 1;
    }
  }
  else {
    iVar1 = FUN_004e8469(local_210);
    uVar2 = 0;
  }
  if (-1 < iVar1) {
    iVar1 = FUN_004e8ec0(local_210,uVar2);
    if (-1 < iVar1) {
      iVar1 = FUN_004e920f(local_210,uVar2,param_2);
      if (iVar1 == -0x7ff8ffee) {
        FUN_004e93dd(param_2);
      }
    }
  }
  FUN_0045228a();
  return;
}

