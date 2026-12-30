// FUN_009c908c at 009c908c

void FUN_009c908c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  undefined1 local_d;
  undefined1 local_c;
  undefined1 local_b;
  undefined1 local_a;
  undefined1 local_9;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar1 = FUN_00505161(&local_10);
  if (-1 < iVar1) {
    FUN_004d9674(param_1,param_2,L"0x%02X%02X%02X%02X%02X%02X%02X%02X",local_10,local_f,local_e,
                 local_d,local_c,local_b,local_a,local_9);
  }
  FUN_0045228a();
  return;
}

