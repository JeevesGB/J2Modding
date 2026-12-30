// FUN_004fc28a at 004fc28a

void FUN_004fc28a(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  undefined1 local_210 [520];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  uVar1 = 2;
  if ((param_1 == 3) || (param_1 == 4)) {
    uVar1 = 0x7f;
  }
  FUN_004d9674(local_210,0x104,L"Error loading \'%S\':%d",*(undefined4 *)(param_2 + 0xc),
               *(undefined4 *)(param_2 + 0x20));
  uVar2 = 0;
  if (uVar1 != 0) {
    uVar2 = uVar1 | 0x80070000;
  }
  FUN_00555925(0xc,uVar2,local_210);
  FUN_0045228a();
  return;
}

