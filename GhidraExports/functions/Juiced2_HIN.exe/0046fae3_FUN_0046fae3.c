// FUN_0046fae3 at 0046fae3

void FUN_0046fae3(int param_1)

{
  uint *puVar1;
  int in_EAX;
  float *pfVar2;
  int iVar3;
  float local_38;
  float local_34;
  float local_30;
  float local_28;
  float local_24;
  float local_20;
  float local_18;
  float local_14;
  float local_10;
  
  if (param_1 == 0) {
    FUN_00401148(&local_38);
    iVar3 = *(int *)(in_EAX + 4);
    pfVar2 = (float *)((uint)(*(uint *)(iVar3 + 0xc4) < *(uint *)(iVar3 + 200)) * 0x30 + iVar3 + 100
                      );
    local_28 = *pfVar2;
    local_24 = pfVar2[4];
    local_20 = pfVar2[8];
    if (*(int *)(DAT_007a08e8 + 0x3c8) == 0) {
      return;
    }
    if (*(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x3c8) + 0xc) + 0xf4) == 0) {
      return;
    }
    FUN_00401148(&local_18);
    local_18 = local_18 - local_38;
    local_14 = local_14 - local_34;
    local_10 = local_10 - local_30;
    FUN_00418660();
    iVar3 = *(int *)(in_EAX + 0x14);
    if (0.0 < local_14 * local_24 + local_10 * local_20 + local_18 * local_28) {
      if (iVar3 != 0) {
        *(uint *)(iVar3 + 0x148) = *(uint *)(iVar3 + 0x148) | 0x40;
      }
      if (*(int *)(in_EAX + 0x1c) != 0) {
        puVar1 = (uint *)(*(int *)(in_EAX + 0x1c) + 0x148);
        *puVar1 = *puVar1 | 0x40;
      }
      if (*(int *)(in_EAX + 0x24) == 0) {
        return;
      }
      puVar1 = (uint *)(*(int *)(in_EAX + 0x24) + 0x148);
      *puVar1 = *puVar1 | 0x40;
      return;
    }
  }
  else {
    iVar3 = *(int *)(in_EAX + 0x14);
  }
  if (iVar3 != 0) {
    *(uint *)(iVar3 + 0x148) = *(uint *)(iVar3 + 0x148) & 0xffffffbf;
  }
  if (*(int *)(in_EAX + 0x1c) != 0) {
    puVar1 = (uint *)(*(int *)(in_EAX + 0x1c) + 0x148);
    *puVar1 = *puVar1 & 0xffffffbf;
  }
  if (*(int *)(in_EAX + 0x24) != 0) {
    puVar1 = (uint *)(*(int *)(in_EAX + 0x24) + 0x148);
    *puVar1 = *puVar1 & 0xffffffbf;
  }
  return;
}

