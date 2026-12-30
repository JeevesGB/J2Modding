// FUN_0094b770 at 0094b770

int __thiscall FUN_0094b770(int param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  
  iVar2 = 0;
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0;
  }
  iVar1 = *(int *)(param_1 + 0xb8);
  if (0 < iVar1) {
    puVar3 = *(uint **)(param_1 + 0xbc);
    do {
      if (param_2 < *puVar3) {
        if (0 < iVar2) {
          if (param_3 != (undefined4 *)0x0) {
            *param_3 = *(undefined4 *)(*(int *)(param_1 + 0xbc) + -4 + iVar2 * 4);
          }
          return iVar2 + -1;
        }
        if (param_3 != (undefined4 *)0x0) {
          *param_3 = 0;
        }
        goto LAB_0094b7e5;
      }
      iVar2 = iVar2 + 1;
      puVar3 = puVar3 + 1;
    } while (iVar2 < iVar1);
  }
  if (iVar1 == 0) {
LAB_0094b7e5:
    iVar2 = 0;
  }
  else {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *(undefined4 *)(*(int *)(param_1 + 0xbc) + -4 + iVar1 * 4);
    }
    iVar2 = *(int *)(param_1 + 0xb8) + -1;
  }
  return iVar2;
}

