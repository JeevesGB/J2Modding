// FUN_00b2f734 at 00b2f734

int FUN_00b2f734(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *local_c;
  int local_8;
  
  if (param_1 == 0) {
    local_8 = -0x7ff8ffa9;
  }
  else {
    local_8 = 0;
    for (local_c = *(int **)(param_1 + 8); local_c < *(int **)(param_1 + 0xc); local_c = local_c + 1
        ) {
      if ((*local_c != 0) &&
         ((puVar1 = (undefined4 *)*local_c, param_3 == 0 ||
          (iVar2 = _IsEqualGUID(param_3,*puVar1), iVar2 != 0)))) {
        local_8 = (*(code *)puVar1[1])(1);
        if (local_8 < 0) break;
        uVar4 = 1;
        uVar3 = (*(code *)puVar1[7])(1);
        local_8 = FUN_00b2efc4(*puVar1,uVar3,uVar4);
        if (local_8 < 0) break;
      }
    }
    if ((-1 < local_8) && (param_2 != 0)) {
      local_8 = FUN_00b2f804(*(undefined4 *)(param_1 + 4),0);
    }
  }
  return local_8;
}

