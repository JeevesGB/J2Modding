// FUN_00951f2d at 00951f2d

void FUN_00951f2d(undefined4 param_1)

{
  undefined2 uVar1;
  uint uVar2;
  undefined2 local_308 [256];
  undefined1 local_108 [256];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  uVar2 = (*DAT_00ab7c1c)(param_1,8,local_308,0x200);
  if (-1 < (int)uVar2) {
    if (0x1ff < (int)uVar2) {
      uVar2 = 0x1fe;
    }
    *(undefined2 *)((int)local_308 + (uVar2 & 0xfffffffe)) = 0;
    (*DAT_00ab7c1c)(param_1,0x10,local_108,0x100);
    uVar1 = (*DAT_00ab7c1c)(param_1,0x80,0,0);
    FUN_0095139e(local_308,uVar1,local_108);
  }
  FUN_0045228a();
  return;
}

