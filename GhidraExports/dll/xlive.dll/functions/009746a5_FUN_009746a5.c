// FUN_009746a5 at 009746a5

void __thiscall FUN_009746a5(int param_1,undefined4 *param_2)

{
  int iVar1;
  BSTR pOVar2;
  OLECHAR local_5c [42];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar1 = FUN_004d9674(local_5c,0x29,L"XLive (%s:%u) %u UDP",*(undefined4 *)(param_1 + 0x14),
                       *(undefined2 *)(param_1 + 0x2c),*(undefined2 *)(param_1 + 0x2c));
  if (iVar1 == 0) {
    pOVar2 = SysAllocString(local_5c);
    *param_2 = pOVar2;
  }
  FUN_0045228a();
  return;
}

