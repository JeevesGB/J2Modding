// FUN_008b6578 at 008b6578

undefined4 __thiscall FUN_008b6578(int param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x14);
  if (iVar1 != 5) {
    if (iVar1 == 3) {
      *param_3 = 1;
      if (*param_2 == 0) {
        FUN_008b6306();
        return 0;
      }
      goto LAB_008b65b0;
    }
    if (iVar1 != 4) {
      if (iVar1 != 2) {
        return 0;
      }
      *param_3 = 1;
      FUN_008b614b();
      return 0;
    }
  }
  *param_3 = 1;
LAB_008b65b0:
  FUN_008b5fc9();
  return 0;
}

