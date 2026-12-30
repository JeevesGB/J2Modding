// FUN_0058eba0 at 0058eba0

undefined4 FUN_0058eba0(void)

{
  uint *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  bool bVar5;
  int in_EAX;
  undefined3 extraout_var;
  DWORD DVar6;
  undefined1 local_1c [2];
  undefined2 local_1a;
  undefined2 local_18;
  undefined2 local_16;
  undefined2 local_14;
  undefined2 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  puVar3 = *(undefined4 **)(in_EAX + 0x16c);
  if (puVar3[0x23] != 0) {
    return 0;
  }
  if ((*(int *)(in_EAX + 0xc) == 0) || ((*(byte *)(puVar3 + 0x2c) & 0x10) == 0)) {
    if (puVar3[0x39] != 0) {
      puVar3[0x23] = 6;
      return 1;
    }
    puVar3[1] = *puVar3;
    *(undefined4 *)(*(int *)(in_EAX + 0x16c) + 0x8c) = 4;
    iVar4 = *(int *)(in_EAX + 0x16c);
    DVar6 = GetTickCount();
    *(DWORD *)(iVar4 + 0x98) = DVar6;
    puVar1 = (uint *)(iVar4 + 0x98);
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + *(uint *)(iVar4 + 0x90);
    *(undefined4 *)(iVar4 + 0x9c) = 0;
    *(int *)(iVar4 + 0x9c) =
         *(int *)(iVar4 + 0x9c) + *(int *)(iVar4 + 0x94) +
         (uint)CARRY4(uVar2,*(uint *)(iVar4 + 0x90));
  }
  else {
    bVar5 = FUN_00584d80();
    if (CONCAT31(extraout_var,bVar5) != 0) {
      *(undefined4 *)(*(int *)(in_EAX + 0x16c) + 0x8c) = 1;
      iVar4 = *(int *)(in_EAX + 0x16c);
      DVar6 = GetTickCount();
      *(DWORD *)(iVar4 + 0x98) = DVar6;
      puVar1 = (uint *)(iVar4 + 0x98);
      uVar2 = *puVar1;
      *puVar1 = *puVar1 + *(uint *)(iVar4 + 0x90);
      *(undefined4 *)(iVar4 + 0x9c) = 0;
      *(int *)(iVar4 + 0x9c) =
           *(int *)(iVar4 + 0x9c) + *(int *)(iVar4 + 0x94) +
           (uint)CARRY4(uVar2,*(uint *)(iVar4 + 0x90));
      FUN_0058b970();
      local_c = *(undefined4 *)(*(int *)(in_EAX + 0x16c) + 0x78);
      local_8 = *(undefined4 *)(*(int *)(in_EAX + 0x16c) + 0x7c);
      local_18 = *(undefined2 *)(in_EAX + 0x10);
      local_1a = 0;
      local_16 = 0xffff;
      local_14 = 0xffff;
      local_10 = 0;
      FUN_00585b30(*(int *)(in_EAX + 0xc),(int)local_1c,0x18,1);
      return 1;
    }
  }
  return 1;
}

