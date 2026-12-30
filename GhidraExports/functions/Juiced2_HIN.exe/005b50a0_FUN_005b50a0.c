// FUN_005b50a0 at 005b50a0

void __fastcall FUN_005b50a0(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  
  iVar6 = *(int *)(*(int *)(param_1 + 0x18) + 8);
  iVar2 = *(int *)(*(int *)(param_1 + 0x18) + 0xc);
  if (iVar6 != iVar2) {
    iVar3 = *(int *)(param_1 + 0x14);
    while (*(int *)(iVar6 + 4) != iVar3) {
      iVar6 = iVar6 + 8;
      if (iVar6 == iVar2) {
        return;
      }
    }
    if ((*(uint *)(*(int *)(*(int *)(iVar3 + 4) + 4) + 8 + iVar3) & 0x3fff) == 0) {
      DebugBreak();
    }
    iVar2 = *(int *)(param_1 + 0x18);
    iVar3 = *(int *)(iVar2 + 0xc);
    if (iVar6 != iVar3) {
      if ((iVar6 != iVar3 + -8) && (iVar4 = *(int *)(iVar3 + -4), iVar4 != *(int *)(iVar6 + 4))) {
        if (iVar4 != 0) {
          InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar4 + 4) + 4) + 8 + iVar4));
        }
        iVar4 = *(int *)(iVar6 + 4);
        *(undefined4 *)(iVar6 + 4) = *(undefined4 *)(iVar3 + -4);
        if (iVar4 != 0) {
          piVar1 = (int *)(*(int *)(*(int *)(iVar4 + 4) + 4) + 4 + iVar4);
          uVar5 = InterlockedDecrement(piVar1 + 1);
          if ((uVar5 & 0x3fff) == 0) {
            if (0x4000 < (uVar5 & 0x7ffc000)) {
              (**(code **)(*piVar1 + 0xc))();
            }
            FUN_0056f130();
          }
        }
      }
      if (*(uint *)(iVar2 + 8) < *(uint *)(iVar2 + 0xc)) {
        *(uint *)(iVar2 + 0xc) = *(uint *)(iVar2 + 0xc) - 8;
        FUN_005ceea0();
      }
    }
  }
  return;
}

