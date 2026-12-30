// FUN_009cefdc at 009cefdc

void FUN_009cefdc(int param_1,int param_2)

{
  bool bVar1;
  ulong uVar2;
  wchar_t *pwVar3;
  wchar_t *local_28;
  wchar_t local_24 [2];
  uint local_20;
  ushort local_1c [4];
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_c;
  undefined2 local_a;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_1c[0] = 0;
  local_1c[1] = 2;
  local_1c[2] = 4;
  local_1c[3] = 6;
  local_14 = 8;
  local_12 = 1;
  local_10 = 3;
  local_e = 5;
  local_c = 7;
  bVar1 = false;
  local_a = 9;
  local_20 = 0;
  local_28 = (wchar_t *)0x0;
  local_24[1] = 0;
  if ((param_1 != 0) && (param_2 != 0)) {
    pwVar3 = (wchar_t *)(param_1 + -2 + param_2 * 2);
    do {
      local_24[0] = *pwVar3;
      uVar2 = wcstoul(local_24,&local_28,10);
      if (bVar1) {
        uVar2 = (ulong)local_1c[uVar2];
      }
      local_20 = local_20 + uVar2;
      if (9 < local_20) {
        local_20 = local_20 - 10;
      }
      bVar1 = !bVar1;
      if (param_2 == 0) break;
      param_2 = param_2 + -1;
      pwVar3 = pwVar3 + -1;
    } while (param_2 != 0);
  }
  FUN_0045228a();
  return;
}

