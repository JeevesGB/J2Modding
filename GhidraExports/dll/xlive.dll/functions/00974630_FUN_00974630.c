// FUN_00974630 at 00974630

void FUN_00974630(uint param_1)

{
  int iVar1;
  OLECHAR local_28 [16];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar1 = FUN_004d9674(local_28,0x10,L"%u.%u.%u.%u",param_1 & 0xff,param_1 >> 8 & 0xff,
                       param_1 >> 0x10 & 0xff,param_1 >> 0x18);
  if (iVar1 == 0) {
    SysAllocString(local_28);
  }
  FUN_0045228a();
  return;
}

