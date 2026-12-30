// FUN_005c4840 at 005c4840

void __fastcall FUN_005c4840(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  
  piVar1 = *(int **)(param_1 + 0x20);
  while (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    piVar1 = (int *)piVar1[1];
    if (*(int *)(iVar2 + 0x14) != 0) {
      FUN_005c4330();
    }
  }
  iVar2 = *(int *)(param_1 + 0x1c);
  do {
    if (iVar2 == 0) {
      return;
    }
    iVar3 = *(int *)(iVar2 + 4);
    if (iVar3 != 0) {
      *(undefined4 *)(iVar2 + 8) =
           *(undefined4 *)
            ((uint)(*(uint *)(iVar3 + 0xc4) < *(uint *)(iVar3 + 200)) * 0x30 + 0x70 + iVar3);
      *(undefined4 *)(iVar2 + 0xc) =
           *(undefined4 *)
            ((uint)(*(uint *)(iVar3 + 0xc4) < *(uint *)(iVar3 + 200)) * 0x30 + 0x80 + iVar3);
      *(undefined4 *)(iVar2 + 0x10) =
           *(undefined4 *)
            ((uint)(*(uint *)(iVar3 + 0xc4) < *(uint *)(iVar3 + 200)) * 0x30 + 0x90 + iVar3);
    }
    bVar4 = iVar2 != *(int *)(iVar2 + 0x18);
    iVar2 = *(int *)(iVar2 + 0x18);
  } while (bVar4);
  return;
}

