// FUN_008b2d74 at 008b2d74

undefined4 __thiscall FUN_008b2d74(int param_1,short *param_2)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if ((*param_2 == 1) &&
     (((*(char *)(param_1 + 8) != '\0' &&
       ((*(int *)(param_2 + 1) != *(int *)(*(int *)(param_1 + 0x14) + 0x850) ||
        (*(int *)(param_2 + 3) != *(int *)(*(int *)(param_1 + 0x14) + 0x854))))) ||
      ((*(uint *)(param_1 + 0xc) != 0 && ((*(uint *)(param_2 + 5) & *(uint *)(param_1 + 0xc)) == 0))
      )))) {
    uVar1 = 0;
  }
  return uVar1;
}

