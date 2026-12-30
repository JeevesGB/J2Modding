// FUN_005170b7 at 005170b7

undefined4 FUN_005170b7(void)

{
  int iVar1;
  float fVar2;
  
  iVar1 = DAT_007992bc;
  if ((*(int *)(DAT_007a08e8 + 0x434) != 0) &&
     (fVar2 = *(float *)(DAT_007992bc + 0x7c) - *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24),
     *(float *)(DAT_007992bc + 0x7c) = fVar2, fVar2 < 0.0)) {
    *(undefined4 *)(iVar1 + 0x7c) = 0x40a00000;
    return 1;
  }
  return 0;
}

