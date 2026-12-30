// FUN_0042a9c7 at 0042a9c7

undefined4 * FUN_0042a9c7(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int unaff_EDI;
  uint local_8;
  
  puVar2 = param_1;
  FUN_0040c924(param_1);
  param_1[4] = *(undefined4 *)(unaff_EDI + 0x10);
  param_1[5] = *(undefined4 *)(unaff_EDI + 0x14);
  piVar1 = param_1 + 6;
  param_1[7] = 0;
  *piVar1 = 0;
  param_1[8] = 0;
  FUN_0042adb7(*(int *)(unaff_EDI + 0x1c) - *(int *)(unaff_EDI + 0x18) >> 4);
  if (param_1[8] != 0) {
    local_8 = 0;
    if (param_1[8] != 0) {
      param_1 = (undefined4 *)0x0;
      do {
        if ((undefined4 *)(*piVar1 + (int)param_1) != (undefined4 *)0x0) {
          FUN_0040c924((undefined4 *)(*piVar1 + (int)param_1));
        }
        local_8 = local_8 + 1;
        param_1 = param_1 + 4;
      } while (local_8 < (uint)puVar2[8]);
    }
    puVar2[7] = puVar2[8] * 0x10 + *piVar1;
  }
  puVar2[10] = *(undefined4 *)(unaff_EDI + 0x28);
  puVar2[0xb] = *(undefined4 *)(unaff_EDI + 0x2c);
  return puVar2;
}

