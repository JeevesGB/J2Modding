// FUN_004f2a59 at 004f2a59

undefined4 __thiscall FUN_004f2a59(int *param_1,uint param_2,uint param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  if (param_1[7] != 0) {
    FUN_004f2a0c();
  }
  if (((param_2 == 0) || (param_3 == 0)) || (param_2 < param_3)) {
    uVar3 = 0x80070057;
  }
  else {
    param_1[4] = param_2;
    param_1[3] = param_3;
    iVar1 = FUN_00543191(-(uint)((int)((ulonglong)param_2 * 4 >> 0x20) != 0) |
                         (uint)((ulonglong)param_2 * 4));
    param_1[2] = iVar1;
    if (iVar1 != 0) {
      iVar1 = FUN_00543191(-(uint)((int)((ulonglong)param_3 * 4 >> 0x20) != 0) |
                           (uint)((ulonglong)param_3 * 4));
      param_1[1] = iVar1;
      if (iVar1 != 0) {
        puVar2 = (undefined4 *)
                 FUN_00543191(-(uint)((int)((ulonglong)param_3 * 8 >> 0x20) != 0) |
                              (uint)((ulonglong)param_3 * 8));
        *param_1 = (int)puVar2;
        if (puVar2 != (undefined4 *)0x0) {
          *puVar2 = 0;
          *(undefined4 *)(*param_1 + 4) = 0;
          param_1[7] = 1;
          return 0;
        }
      }
    }
    uVar3 = 0x8007000e;
    FUN_004f2a0c();
  }
  return uVar3;
}

