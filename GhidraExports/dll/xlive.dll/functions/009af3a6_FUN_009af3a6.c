// FUN_009af3a6 at 009af3a6

void FUN_009af3a6(int param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  undefined1 local_34 [36];
  undefined1 local_10 [8];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar1 = FUN_004d3b4c(*param_2,local_34,local_10);
  if ((iVar1 == 0) && (iVar1 = FUN_004d3b1a(param_1,local_10,param_3), iVar1 == 0)) {
    *(undefined2 *)(param_3 + 4) = *(undefined2 *)(param_1 + 0x24);
  }
  FUN_0045228a();
  return;
}

