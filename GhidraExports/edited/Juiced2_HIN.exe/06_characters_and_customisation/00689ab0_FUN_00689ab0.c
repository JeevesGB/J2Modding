// FUN_00689ab0 at 00689ab0

void FUN_00689ab0(void)

{
  uint *puVar1;
  uint uVar2;
  int in_EAX;
  uint uVar3;
  uint local_4;
  
  uVar2 = *(uint *)(in_EAX + 8 + (uint)(*(uint *)(in_EAX + 0x10) < *(uint *)(in_EAX + 0x14)) * 4);
  uVar3 = (uint)(*(uint *)(in_EAX + 0x10) < *(uint *)(in_EAX + 0x14));
  if (*(uint *)(in_EAX + 0x10 + uVar3 * 4) < DAT_007698c0) {
    uVar3 = 1 - uVar3;
    *(uint *)(in_EAX + 0x10 + uVar3 * 4) = DAT_007698c0;
  }
  puVar1 = (uint *)(in_EAX + 8 + uVar3 * 4);
  if (puVar1 != &local_4) {
    *puVar1 = uVar2 & 0xfffff7ff | 0x800;
  }
  return;
}

