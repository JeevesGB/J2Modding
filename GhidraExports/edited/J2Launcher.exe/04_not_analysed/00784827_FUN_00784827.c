// FUN_00784827 at 00784827

void FUN_00784827(int param_1)

{
  if ((param_1 != 0) && (*(int *)(param_1 + 8) != 0)) {
    *(undefined4 *)(*(int *)(param_1 + 8) + 0x20) = 0;
    FUN_0076989a(*(undefined4 *)(param_1 + 8),&LAB_0078477d,*(undefined4 *)(param_1 + 8));
    FUN_0076989a(*(undefined4 *)(param_1 + 8),FUN_00784794,*(undefined4 *)(param_1 + 8));
    FUN_00769803(*(undefined4 *)(param_1 + 8));
  }
  return;
}

