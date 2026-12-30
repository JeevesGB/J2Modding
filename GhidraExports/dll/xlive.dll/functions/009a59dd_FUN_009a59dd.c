// FUN_009a59dd at 009a59dd

void FUN_009a59dd(undefined4 param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  undefined1 local_10;
  undefined4 local_f;
  undefined2 uStack_b;
  undefined1 uStack_9;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_10 = 0;
  local_f = 0;
  uStack_b = 0;
  uStack_9 = 0;
  uVar1 = (param_2 + -1 + param_3 & ~(param_3 - 1U)) - param_2;
  if (7 < uVar1) {
    uVar2 = uVar1 >> 3;
    do {
      FUN_009a58bd(param_1,&local_10,8);
      uVar1 = uVar1 - 8;
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0);
  }
  if (uVar1 != 0) {
    FUN_009a58bd(param_1,&local_10,uVar1);
  }
  FUN_0045228a();
  return;
}

