// FUN_008aefb7 at 008aefb7

undefined4 __thiscall FUN_008aefb7(int param_1,uint *param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  
  *param_3 = 1;
  param_2[3] = 0;
  uVar2 = *param_2;
  if (*(uint *)(param_1 + 0xc) <= uVar2) {
    return 0;
  }
  if (param_2[1] == 0) {
    iVar1 = FUN_008aea92(uVar2);
    if (iVar1 != 1) {
      return 0;
    }
    uVar2 = FUN_008aee42(uVar2);
  }
  else {
    if (param_2[1] != 1) {
      return 0;
    }
    iVar1 = FUN_008aea92(uVar2);
    if (iVar1 != 1) {
      return 0;
    }
    uVar2 = FUN_008aee5a(uVar2);
  }
  param_2[3] = uVar2;
  return 0;
}

