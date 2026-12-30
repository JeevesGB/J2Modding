// FUN_008c1fce at 008c1fce

void __fastcall FUN_008c1fce(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_008bd252(0x40000000);
  if (iVar1 == 0) {
    if (*(int *)(param_1 + 0x200) == 0) {
      iVar1 = FUN_00942c3e(*(undefined4 *)(param_1 + 8),0);
      if (iVar1 < 0) {
        return;
      }
      iVar1 = FUN_00942c3e(*(undefined4 *)(param_1 + 0x1c),0);
      if (iVar1 < 0) {
        return;
      }
      iVar1 = FUN_0094a43a(*(undefined4 *)(param_1 + 4),0x44c,400);
      if (iVar1 < 0) {
        return;
      }
      FUN_008c1143();
      return;
    }
    iVar1 = FUN_00942c3e(*(undefined4 *)(param_1 + 0x10),0);
    if (iVar1 < 0) {
      return;
    }
    iVar1 = FUN_00942c3e(*(undefined4 *)(param_1 + 0x14),0);
    if (iVar1 < 0) {
      return;
    }
    iVar1 = FUN_00942c3e(*(undefined4 *)(param_1 + 0xc),0);
    if (iVar1 < 0) {
      return;
    }
    iVar1 = FUN_00942c3e(*(undefined4 *)(param_1 + 0x1c),0);
    if (iVar1 < 0) {
      return;
    }
    iVar1 = FUN_00942c3e(*(undefined4 *)(param_1 + 0x18),0);
    if (iVar1 < 0) {
      return;
    }
    uVar2 = *(undefined4 *)(param_1 + 0x20);
  }
  else {
    iVar1 = FUN_00942c3e(*(undefined4 *)(param_1 + 0x14),0);
    if (iVar1 < 0) {
      return;
    }
    iVar1 = FUN_00942c3e(*(undefined4 *)(param_1 + 0xc),0);
    if (iVar1 < 0) {
      return;
    }
    iVar1 = FUN_00942c3e(*(undefined4 *)(param_1 + 8),0);
    if (iVar1 < 0) {
      return;
    }
    uVar2 = *(undefined4 *)(param_1 + 0x18);
  }
  FUN_00942c3e(uVar2,0);
  return;
}

