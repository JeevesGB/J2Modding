// FUN_0093e00f at 0093e00f

void FUN_0093e00f(int param_1,int param_2)

{
  int iVar1;
  
  if (param_2 != 0) {
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 1;
  }
  if (param_1 != 0) {
    param_2 = 0;
    FUN_00938ce7(param_1,&param_2);
    if (param_2 != 0) {
      iVar1 = FUN_00937f8a(param_2,DAT_00ab6104);
      if (iVar1 != 0) {
        *(uint *)(iVar1 + 0xf0) = *(uint *)(iVar1 + 0xf0) | 0x8000;
      }
    }
  }
  return;
}

