// FUN_00428b34 at 00428b34

undefined4 FUN_00428b34(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *unaff_EDI;
  int local_10;
  int local_c;
  uint local_8;
  
  piVar1 = param_1;
  local_10 = (param_1[1] - *param_1) / 0x1c;
  (**(code **)(*(int *)*unaff_EDI + 0x20))(&local_10,4);
  iVar2 = *param_1;
  local_8 = 0;
  if ((param_1[1] - iVar2) / 0x1c != 0) {
    param_1 = (int *)0x0;
    do {
      iVar2 = (int)param_1 + iVar2;
      (**(code **)(*(int *)*unaff_EDI + 0x20))(iVar2 + 0x14,4);
      (**(code **)(*(int *)*unaff_EDI + 0x20))(iVar2 + 0x18,4);
      (**(code **)(*(int *)*unaff_EDI + 0x20))(iVar2 + 4,4);
      (**(code **)(*(int *)*unaff_EDI + 0x20))(iVar2,4);
      iVar2 = iVar2 + 8;
      local_c = 3;
      do {
        (**(code **)(*(int *)*unaff_EDI + 0x20))(iVar2,4);
        iVar2 = iVar2 + 4;
        local_c = local_c + -1;
      } while (local_c != 0);
      iVar2 = *piVar1;
      local_8 = local_8 + 1;
      param_1 = param_1 + 7;
      local_c = 0;
    } while (local_8 < (uint)((piVar1[1] - iVar2) / 0x1c));
  }
  return 1;
}

