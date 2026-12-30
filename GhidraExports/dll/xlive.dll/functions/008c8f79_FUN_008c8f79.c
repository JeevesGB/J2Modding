// FUN_008c8f79 at 008c8f79

int __fastcall FUN_008c8f79(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  iVar3 = 0;
  if (((*(int *)(param_1 + 4) != 0) && (*(uint *)(param_1 + 0x10) < 4)) &&
     (*(int *)(param_1 + 0x20) == 2)) {
    uVar2 = FUN_004d9669(*(undefined4 *)(param_1 + 8),*(uint *)(param_1 + 0x10));
    if (uVar2 < 5) {
      iVar3 = (**(code **)(**(int **)(param_1 + 0x18) + 8))
                        (*(int **)(param_1 + 0x18),&local_18,&local_10,&local_8,&local_c,&local_1c);
      if (iVar3 < 0) {
        FUN_008c8f2e();
      }
      else if (local_8 != 0) {
        piVar1 = (int *)(*(int *)(param_1 + 0x1c) + 4);
        *piVar1 = *piVar1 + local_c;
        local_14 = local_10;
        iVar3 = FUN_004d9653(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x10),local_18,
                             &local_14);
        (**(code **)(**(int **)(param_1 + 0x18) + 0xc))(*(int **)(param_1 + 0x18),local_1c);
      }
    }
    else {
      iVar3 = 0;
    }
  }
  return iVar3;
}

