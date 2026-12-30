// FUN_006ae30a at 006ae30a

int __fastcall FUN_006ae30a(int param_1)

{
  int iVar1;
  int iVar2;
  int extraout_EDX;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 0x38);
  if (iVar1 != 1) {
    iVar2 = *(int *)(param_1 + 0x2c);
    iVar3 = 0;
    if (((iVar2 != 0) && (*(int *)(param_1 + 0x40) != 0)) &&
       (*(short *)(*(int *)(param_1 + 0x40) + 0xcc) != 0)) {
      if (((*(int *)(param_1 + 0x10) == 2) && (1 < *(uint *)(param_1 + 0x5c))) &&
         (*(uint *)(iVar2 + 0x4c) < *(uint *)(*(int *)(iVar2 + 0x38) + 0x1c))) {
        iVar3 = 1;
      }
      iVar2 = FUN_006ae2ec(param_1);
      if ((((iVar2 != 0) && ((1 < *(uint *)(param_1 + 0x5c) || (iVar1 == 0x10)))) &&
          (extraout_EDX != 0)) &&
         ((*(uint *)(extraout_EDX + 0x18) != 0 &&
          (*(uint *)(extraout_EDX + 0x18) < *(uint *)(extraout_EDX + 0x20))))) {
        FUN_006ac66e(*(void **)(param_1 + 0x18),*(int *)(extraout_EDX + 0x14));
        if (*(int **)(param_1 + 0x34) != (int *)0x0) {
          (**(code **)(**(int **)(param_1 + 0x34) + 8))
                    (*(undefined4 *)(*(int *)(param_1 + 0x2c) + 0x3c));
        }
        if (*(int *)(param_1 + 0x10) == 2) {
          iVar3 = 1;
        }
      }
      if (iVar3 == 0) {
        return 0;
      }
      *(undefined4 *)(param_1 + 0x10) = 0x18;
      return iVar3;
    }
  }
  return 0;
}

