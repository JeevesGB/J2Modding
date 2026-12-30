// FUN_0096e92e at 0096e92e

undefined4 __thiscall FUN_0096e92e(int param_1,int param_2,undefined4 *param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  param_1 = param_2 * 0x7c + 0xb9c + param_1;
  param_3[1] = param_1;
  *param_3 = 0;
  iVar2 = *(int *)(param_1 + 0x50);
  if (iVar2 != 1) {
    if (iVar2 == 2) {
      *param_3 = 0;
      return 0;
    }
    if (iVar2 < 3) {
      return 0;
    }
    if (4 < iVar2) {
      if (iVar2 != 5) {
        return 0;
      }
      *param_3 = 0x1500f0;
      return 0;
    }
  }
  piVar1 = param_3 + 2;
  iVar2 = FUN_008eddfd(2,param_1,0,piVar1);
  if ((iVar2 == 0) && (uVar3 = 0, *piVar1 != 0)) {
    *(undefined4 *)(param_1 + 0x50) = 2;
    *param_3 = 0;
  }
  else {
    *(undefined4 *)(param_1 + 0x50) = 4;
    *piVar1 = 0;
    uVar3 = 0x80151903;
    *param_3 = 0x80151903;
  }
  return uVar3;
}

