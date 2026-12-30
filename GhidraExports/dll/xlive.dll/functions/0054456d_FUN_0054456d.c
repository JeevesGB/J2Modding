// FUN_0054456d at 0054456d

void FUN_0054456d(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (DAT_00a6f958 != 0) {
    do {
      if ((&DAT_00a6f918)[uVar2] == param_1) {
        uVar1 = *(undefined4 *)(param_1 + 0xc);
        if ((*(uint *)(param_1 + 8) & 0x8000000) != 0) {
          Ordinal_5251(uVar1);
          Ordinal_5251(uVar1);
        }
        if (uVar2 == DAT_00a6f958 - 1) {
          (&DAT_00a6f918)[uVar2] = 0;
          *(undefined4 *)(uVar2 * 4 + DAT_00a6f914) = 0;
        }
        else {
          (&DAT_00a6f918)[uVar2] = (&DAT_00a6f914)[DAT_00a6f958];
          *(undefined4 *)(uVar2 * 4 + DAT_00a6f914) =
               *(undefined4 *)(DAT_00a6f914 + -4 + DAT_00a6f958 * 4);
        }
        DAT_00a6f958 = DAT_00a6f958 - 1;
        FUN_008c9297(8);
        FUN_0044fc25();
        SetEvent(*(HANDLE *)(param_1 + 0x3c));
        FUN_00544262();
        return;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < DAT_00a6f958);
  }
  return;
}

