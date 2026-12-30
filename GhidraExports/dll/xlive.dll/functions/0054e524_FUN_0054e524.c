// FUN_0054e524 at 0054e524

void FUN_0054e524(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined1 local_24 [28];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar1 = FUN_0054e3ea(param_1,local_24,0x1b);
  if (-1 < iVar1) {
    InterlockedIncrement((LONG *)(param_1 + 0x254));
    FUN_0054e3a6(local_24,0x1b,1);
    iVar2 = FUN_0054d6c1(local_24,param_2 + 2,param_2 + 4);
    if (iVar2 == 0) {
      iVar1 = -0x7ff8fffb;
    }
    FUN_0054e4a4(param_1);
    if (-1 < iVar1) {
      *param_2 = *(undefined4 *)(param_1 + 0x240);
      param_2[1] = *(undefined4 *)(param_1 + 0x244);
      FUN_0054e505(param_1,param_2 + 6,0x1b);
    }
  }
  FUN_0045228a();
  return;
}

