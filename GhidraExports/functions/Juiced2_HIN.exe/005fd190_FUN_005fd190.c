// FUN_005fd190 at 005fd190

void __fastcall FUN_005fd190(int param_1)

{
  int *piVar1;
  uint uVar2;
  int local_4;
  
  local_4 = param_1;
  FUN_005d54c0(*(float *)(*(int *)(*(int *)(*(int *)(*(int *)(*(int *)(param_1 + 8) + 0x1c) + 0x20)
                                           + 0xc) + 0x58) + 0x444));
  if (**(int **)(param_1 + 8) != *(int *)(DAT_007af28c + 0x18)) {
    *(int *)(DAT_007af28c + 0x18) = **(int **)(param_1 + 8);
  }
  FUN_005d89d0(&local_4);
  FUN_005d53a0(DAT_007d4710);
  if (local_4 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(local_4 + 8) + 4) + 8 + local_4);
    uVar2 = InterlockedDecrement(piVar1 + 1);
    if ((uVar2 & 0x3fff) == 0) {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return;
}

