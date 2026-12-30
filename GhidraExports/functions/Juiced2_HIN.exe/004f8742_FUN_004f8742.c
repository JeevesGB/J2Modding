// FUN_004f8742 at 004f8742

void FUN_004f8742(void)

{
  int iVar1;
  int in_EAX;
  void *pvVar2;
  uint *puVar3;
  uint local_58 [4];
  uint local_48 [4];
  uint local_38 [4];
  uint local_28 [4];
  uint local_18 [5];
  
  if (DAT_00780054 != 0) {
    return;
  }
  iVar1 = *(int *)(in_EAX + 0x18);
  if (iVar1 == 0x10) {
    if (*(char *)(DAT_007992a8 + 0x20) < '\x02') {
      FUN_004f1ed9();
      FUN_0040c3eb(local_58);
      FUN_0040c436(local_48);
LAB_004f8927:
      FUN_004f86ef();
      local_38[0] = local_48[0];
LAB_004f8935:
      local_48[0] = local_58[0];
      if (local_38[0] != 0) {
        FUN_0056e3b0(local_38[0]);
        local_48[0] = local_58[0];
      }
      goto LAB_004f8944;
    }
    FUN_0040c436(local_48);
    puVar3 = local_18;
    pvVar2 = (void *)FUN_004f1feb(*(int *)(*(int *)(DAT_007992bc + 0x3c) + 8));
    FUN_004f6e36(pvVar2,puVar3);
    FUN_004f86ef();
    local_58[0] = local_18[0];
  }
  else if (iVar1 == 0x11) {
    if (*(char *)(DAT_007992a8 + 0x20) < '\x02') {
      FUN_004f1ed9();
      FUN_0040c3eb(local_58);
      FUN_0040c436(local_48);
      goto LAB_004f8927;
    }
    FUN_0040c436(local_48);
    puVar3 = local_28;
    pvVar2 = (void *)FUN_004f1feb(*(int *)(*(int *)(DAT_007992bc + 0x3c) + 4));
    FUN_004f6e36(pvVar2,puVar3);
    FUN_004f86ef();
    local_58[0] = local_28[0];
  }
  else {
    if (iVar1 != 0x12) {
      return;
    }
    if ('\x01' < *(char *)(DAT_007992a8 + 0x20)) {
      FUN_0040c436(local_58);
      puVar3 = local_38;
      pvVar2 = (void *)FUN_004f1feb(**(int **)(DAT_007992bc + 0x3c));
      FUN_004f6e36(pvVar2,puVar3);
      FUN_004f86ef();
      goto LAB_004f8935;
    }
    FUN_004f1ed9();
    FUN_0040c3eb(local_48);
    FUN_0040c436(local_58);
    FUN_004f86ef();
  }
  if (local_58[0] != 0) {
    FUN_0056e3b0(local_58[0]);
  }
LAB_004f8944:
  if (local_48[0] != 0) {
    FUN_0056e3b0(local_48[0]);
  }
  return;
}

