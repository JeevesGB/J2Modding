// FUN_005c4c10 at 005c4c10

void FUN_005c4c10(void)

{
  int iVar1;
  int iVar2;
  int in_EAX;
  
  for (iVar1 = *(int *)(in_EAX + 0x1c); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x18)) {
    iVar2 = *(int *)(iVar1 + 4);
    *(undefined4 *)(iVar1 + 8) =
         *(undefined4 *)
          ((uint)(*(uint *)(iVar2 + 0xc4) < *(uint *)(iVar2 + 200)) * 0x30 + 0x70 + iVar2);
    *(undefined4 *)(iVar1 + 0xc) =
         *(undefined4 *)
          ((uint)(*(uint *)(iVar2 + 0xc4) < *(uint *)(iVar2 + 200)) * 0x30 + 0x80 + iVar2);
    *(undefined4 *)(iVar1 + 0x10) =
         *(undefined4 *)
          ((uint)(*(uint *)(iVar2 + 0xc4) < *(uint *)(iVar2 + 200)) * 0x30 + 0x90 + iVar2);
  }
  for (iVar1 = *(int *)(in_EAX + 0x20); iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
    FUN_005c44a0();
  }
  return;
}

