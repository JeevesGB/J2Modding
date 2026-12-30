// FUN_004ffe4b at 004ffe4b

void __fastcall FUN_004ffe4b(uint param_1,int param_2,int param_3)

{
  uint *puVar1;
  uint uVar2;
  
  puVar1 = (uint *)(param_2 + 0x7e8 + (param_1 >> 5) * 4);
  uVar2 = 1 << ((byte)param_1 & 0x1f);
  if (param_3 == 0) {
    *puVar1 = *puVar1 & ~uVar2;
  }
  else {
    *puVar1 = *puVar1 | uVar2;
  }
  return;
}

