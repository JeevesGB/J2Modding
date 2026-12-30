// FUN_008c7e86 at 008c7e86

void __thiscall FUN_008c7e86(undefined4 *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *param_2;
  if (iVar1 < 0x203) {
    if (iVar1 != 0x202) {
      if (iVar1 == 0x100) {
        FUN_008c7da0(param_2);
      }
      else if (iVar1 == 0x101) {
        FUN_008c7a75(param_2);
      }
      else if (iVar1 == 0x102) {
        *param_1 = 1;
      }
      else if (iVar1 == 0x200) {
        FUN_008c7a93(param_2);
      }
    }
  }
  else if (iVar1 == 0x300) {
    FUN_008c7abe(param_2);
  }
  else if (iVar1 == 0x400) {
    FUN_008c7b61(param_2);
  }
  FUN_009aed19(param_2);
  return;
}

