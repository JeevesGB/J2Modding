// FUN_005916c0 at 005916c0

undefined4 __fastcall FUN_005916c0(int param_1)

{
  int iVar1;
  int in_EAX;
  int iVar2;
  uint uVar3;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x44) * 0x50 + DAT_007adba4);
  iVar2 = iVar1 * 0x108 + in_EAX;
  if (*(int *)(iVar2 + 0x10) == 0) {
    if ((undefined4 *)(iVar2 + 0x6e) != (undefined4 *)0x0) {
      *(undefined4 *)(iVar2 + 0x6e) = *(undefined4 *)(param_1 + 4);
      *(undefined4 *)(iVar2 + 0x72) = *(undefined4 *)(param_1 + 8);
    }
    *(undefined4 *)(iVar2 + 0xb0) = 0;
    *(undefined4 *)(iVar2 + 0x10) = 1;
    *(undefined4 *)(iVar2 + 0x18) = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)(iVar2 + 0x1c) = *(undefined4 *)(param_1 + 8);
    uVar3 = 0;
    *(undefined4 *)(iVar2 + 0x58) = *(undefined4 *)(param_1 + 0x44);
    if (*(int *)(in_EAX + 0x120) != 0) {
      iVar2 = 0;
      do {
        *(undefined4 *)(iVar1 * 0xc + 0x4c + *(int *)(in_EAX + 0x118) + iVar2) = 0;
        *(undefined4 *)(iVar1 * 0xc + 0x50 + *(int *)(in_EAX + 0x118) + iVar2) = 0;
        uVar3 = uVar3 + 1;
        *(undefined4 *)((iVar1 * 3 + 0x15) * 4 + *(int *)(in_EAX + 0x118) + iVar2) = 0;
        iVar2 = iVar2 + 0x58;
      } while (uVar3 < *(uint *)(in_EAX + 0x120));
    }
    if (*(int *)(in_EAX + 8) != 0) {
      (**(code **)(**(int **)(in_EAX + 8) + 0x20))(*(int **)(in_EAX + 8),iVar1);
      (**(code **)(**(int **)(in_EAX + 8) + 0xc))(*(int **)(in_EAX + 8),iVar1,&DAT_0076b594,1);
    }
  }
  return 1;
}

