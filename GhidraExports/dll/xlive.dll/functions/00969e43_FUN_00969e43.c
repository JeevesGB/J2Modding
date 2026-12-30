// FUN_00969e43 at 00969e43

void FUN_00969e43(byte *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  if ((*param_1 & 8) == 0) {
    *param_2 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x14);
    iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x14);
    if (0 < iVar1) {
      if (4 < iVar1) {
        if (iVar1 == 5) {
          FUN_00969d6a(*(undefined4 *)(param_1 + 8),param_2 + 1);
          return;
        }
        if (iVar1 != 6) {
          if (iVar1 == 7) {
            uVar3 = 0xc;
          }
          else {
            if (iVar1 != 8) {
              return;
            }
            uVar3 = 0x10;
          }
          FUN_00969d9a(*(undefined4 *)(param_1 + 8),param_2 + 1,uVar3);
          return;
        }
      }
      param_2[1] = *(undefined4 *)(param_1 + 8);
    }
  }
  else {
    puVar2 = *(undefined4 **)(param_1 + 8);
    for (iVar1 = 5; iVar1 != 0; iVar1 = iVar1 + -1) {
      *param_2 = *puVar2;
      puVar2 = puVar2 + 1;
      param_2 = param_2 + 1;
    }
  }
  return;
}

