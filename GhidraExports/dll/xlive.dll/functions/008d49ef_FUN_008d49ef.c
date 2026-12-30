// FUN_008d49ef at 008d49ef

void __fastcall FUN_008d49ef(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  char local_28;
  undefined4 local_27;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  if (*(int *)(param_1 + 0x74) == 0) {
    local_28 = '\0';
    puVar2 = &local_27;
    for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
    *(undefined2 *)puVar2 = 0;
    *(undefined1 *)((int)puVar2 + 2) = 0;
    *(undefined4 *)(param_1 + 0x74) = 1;
    iVar1 = FUN_00554d64("PersistentConnectionServiceEnabled",&local_28,0x20,0);
    if (((-1 < iVar1) && (*(int *)(param_1 + 0x3c) == 0)) && (iVar1 = atoi(&local_28), iVar1 == 1))
    {
      *(undefined4 *)(param_1 + 0x70) = 1;
    }
  }
  if (*(int *)(param_1 + 0x70) != 0) {
    *(undefined4 *)(param_1 + 0x3c) = 1;
  }
  FUN_0045228a();
  return;
}

