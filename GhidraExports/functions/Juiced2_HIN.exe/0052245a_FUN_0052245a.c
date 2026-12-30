// FUN_0052245a at 0052245a

void FUN_0052245a(int param_1)

{
  int iVar1;
  undefined4 *unaff_ESI;
  undefined4 local_14;
  undefined4 local_10;
  uint local_c;
  uint local_8;
  
  (**(code **)(*(int *)*unaff_ESI + 0x20))(param_1,4);
  local_10 = *(undefined4 *)(param_1 + 8);
  (**(code **)(*(int *)*unaff_ESI + 0x20))(&local_10,4);
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 8);
  if (iVar1 != *(int *)(param_1 + 4)) {
    do {
      local_14 = *(undefined4 *)(iVar1 + 0x10);
      (**(code **)(*(int *)*unaff_ESI + 0x20))(&local_14,4);
      iVar1 = *(int *)(iVar1 + 0x14);
      local_c = *(uint *)(iVar1 + 0x18);
      (**(code **)(*(int *)*unaff_ESI + 0x20))(&local_c,4);
      (**(code **)(*(int *)*unaff_ESI + 0x20))(iVar1 + 0xc,4);
      local_8 = 0;
      if (local_c != 0) {
        do {
          (**(code **)(*(int *)*unaff_ESI + 0x20))(*(int *)(iVar1 + 0x14) + local_8 * 4,4);
          local_8 = local_8 + 1;
        } while (local_8 < local_c);
      }
      (**(code **)(*(int *)*unaff_ESI + 0x20))(iVar1 + 0x10,4);
      iVar1 = FUN_0040ce35();
    } while (iVar1 != *(int *)(param_1 + 4));
  }
  return;
}

