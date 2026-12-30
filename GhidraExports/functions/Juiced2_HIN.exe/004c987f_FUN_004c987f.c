// FUN_004c987f at 004c987f

undefined4 __thiscall FUN_004c987f(void *this,int param_1)

{
  undefined *puVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  puVar1 = PTR_s_TokyoCircuit1_00773008;
  if (*(int *)(*(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x39c) + 0x10) + (int)this * 4) + 4) != 0)
  {
    while ((puVar1 != (undefined *)0x0 && (uVar3 < 0x3a))) {
      iVar2 = FUN_005702b0((&PTR_s_TokyoCircuit1_00773008)[uVar3 * 2]);
      if (iVar2 == 0) {
        if (param_1 == 0) {
          return (&DAT_0077300c)[uVar3 * 2];
        }
        if (param_1 == 1) {
          return (&DAT_00773014)[uVar3 * 2];
        }
        if (param_1 == 3) {
          return (&DAT_0077301c)[uVar3 * 2];
        }
        if (param_1 == 5) {
          return (&DAT_00773024)[uVar3 * 2];
        }
      }
      uVar3 = uVar3 + 1;
      puVar1 = (&PTR_s_TokyoCircuit1_00773008)[uVar3 * 2];
    }
  }
  FUN_004320d2();
  return 0;
}

