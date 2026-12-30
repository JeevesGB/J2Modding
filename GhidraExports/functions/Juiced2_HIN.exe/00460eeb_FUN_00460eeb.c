// FUN_00460eeb at 00460eeb

void FUN_00460eeb(int param_1)

{
  int *piVar1;
  int iVar2;
  int local_c;
  int local_8;
  
  piVar1 = *(int **)(param_1 + 8);
  local_8 = 0;
  iVar2 = (uint)*(ushort *)(param_1 + 0x1a68) * 0xc;
  if (*(short *)(*piVar1 + iVar2 + 4) != 0) {
    do {
      local_c = 0;
      FUN_0040c639();
      FUN_0040c61c(&local_c);
      local_8 = local_8 + 1;
    } while (local_8 < (int)(uint)*(ushort *)(*piVar1 + iVar2 + 4));
  }
  *(undefined4 *)(param_1 + 0x1a80) = 1;
  return;
}

