// FUN_0099b0ca at 0099b0ca

void FUN_0099b0ca(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined2 local_41c;
  undefined4 local_41a;
  undefined4 local_416;
  undefined1 local_410 [1024];
  undefined4 local_10 [2];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_416 = 0;
  local_41c = 3;
  local_41a = param_2;
  local_10[0] = 0x400;
  iVar1 = FUN_0099dede(&local_41c,local_410,local_10);
  if (-1 < iVar1) {
    FUN_0099aee8(param_3);
  }
  FUN_0045228a();
  return;
}

