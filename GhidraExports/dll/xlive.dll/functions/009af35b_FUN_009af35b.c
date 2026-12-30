// FUN_009af35b at 009af35b

void FUN_009af35b(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined1 local_10 [8];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar1 = FUN_004d3b4c(*param_1,param_2,local_10);
  if (iVar1 == 0) {
    *(undefined2 *)(param_2 + 0x24) = *(undefined2 *)(param_1 + 1);
  }
  FUN_0045228a();
  return;
}

