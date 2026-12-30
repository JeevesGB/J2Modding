// FUN_0053d8f9 at 0053d8f9

void FUN_0053d8f9(ushort *param_1,uint param_2,undefined4 param_3)

{
  ushort local_28 [12];
  undefined2 local_10;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  StringCchCopyNW(local_28,0xc,param_1,param_2);
  local_10 = 0;
  FUN_0053d8c2(param_1,param_2 * 2,L"%s(%d)",local_28,param_3);
  FUN_0045228a();
  return;
}

