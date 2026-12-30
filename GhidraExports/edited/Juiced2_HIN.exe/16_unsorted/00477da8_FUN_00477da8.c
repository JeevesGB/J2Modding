// FUN_00477da8 at 00477da8

void FUN_00477da8(int param_1)

{
  uint *puVar1;
  int iVar2;
  int in_EAX;
  
  iVar2 = *(int *)(in_EAX + 0x7c4);
  if (param_1 == 0) {
    if ((iVar2 != 0) && (*(int *)(iVar2 + 0x14) != 0)) {
      puVar1 = (uint *)(*(int *)(iVar2 + 0x14) + 0x148);
      *puVar1 = *puVar1 & 0xffffffbf;
    }
    iVar2 = *(int *)(in_EAX + 0x7c8);
    if ((iVar2 != 0) && (*(int *)(iVar2 + 0x14) != 0)) {
      puVar1 = (uint *)(*(int *)(iVar2 + 0x14) + 0x148);
      *puVar1 = *puVar1 & 0xffffffbf;
    }
    iVar2 = *(int *)(in_EAX + 0x7cc);
    if ((iVar2 != 0) && (*(int *)(iVar2 + 0x14) != 0)) {
      puVar1 = (uint *)(*(int *)(iVar2 + 0x14) + 0x148);
      *puVar1 = *puVar1 & 0xffffffbf;
    }
    iVar2 = *(int *)(in_EAX + 2000);
    if ((iVar2 != 0) && (*(int *)(iVar2 + 0x14) != 0)) {
      puVar1 = (uint *)(*(int *)(iVar2 + 0x14) + 0x148);
      *puVar1 = *puVar1 & 0xffffffbf;
    }
  }
  else {
    if ((iVar2 != 0) && (*(int *)(iVar2 + 0x14) != 0)) {
      puVar1 = (uint *)(*(int *)(iVar2 + 0x14) + 0x148);
      *puVar1 = *puVar1 | 0x40;
    }
    iVar2 = *(int *)(in_EAX + 0x7c8);
    if ((iVar2 != 0) && (*(int *)(iVar2 + 0x14) != 0)) {
      puVar1 = (uint *)(*(int *)(iVar2 + 0x14) + 0x148);
      *puVar1 = *puVar1 | 0x40;
    }
    iVar2 = *(int *)(in_EAX + 0x7cc);
    if ((iVar2 != 0) && (*(int *)(iVar2 + 0x14) != 0)) {
      puVar1 = (uint *)(*(int *)(iVar2 + 0x14) + 0x148);
      *puVar1 = *puVar1 | 0x40;
    }
    iVar2 = *(int *)(in_EAX + 2000);
    if ((iVar2 != 0) && (*(int *)(iVar2 + 0x14) != 0)) {
      puVar1 = (uint *)(*(int *)(iVar2 + 0x14) + 0x148);
      *puVar1 = *puVar1 | 0x40;
    }
  }
  return;
}

