// FUN_0051b02e at 0051b02e

void __fastcall FUN_0051b02e(undefined4 param_1,int param_2,int param_3,int param_4,int param_5)

{
  uint *puVar1;
  uint uVar2;
  
  if (*(int *)(DAT_007a08e8 + 0x434) == 0) {
    uVar2 = (param_4 * 8 - *(int *)(DAT_007992b8 + 0x179c)) + param_3;
    puVar1 = (uint *)(param_2 + 0x730 + (uVar2 >> 5) * 4);
    uVar2 = 1 << ((byte)uVar2 & 0x1f);
    if (param_5 == 0) {
      *puVar1 = *puVar1 & ~uVar2;
    }
    else {
      *puVar1 = *puVar1 | uVar2;
    }
  }
  return;
}

