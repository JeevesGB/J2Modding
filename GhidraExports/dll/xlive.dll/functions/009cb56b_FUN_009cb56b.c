// FUN_009cb56b at 009cb56b

void __fastcall FUN_009cb56b(int param_1)

{
  int iVar1;
  wchar_t *pwVar2;
  undefined4 *puVar3;
  undefined4 local_44 [15];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  pwVar2 = L",ImageFormats=5,ImageSizes=15";
  puVar3 = local_44;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *(undefined4 *)pwVar2;
    pwVar2 = pwVar2 + 2;
    puVar3 = puVar3 + 1;
  }
  FUN_009cb171(*(undefined4 *)(param_1 + 0x1000),*(undefined4 *)(param_1 + 0x1004),local_44,
               (undefined4 *)(param_1 + 0x1000),(undefined4 *)(param_1 + 0x1004),0);
  FUN_0045228a();
  return;
}

