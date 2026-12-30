// FUN_009b1fb6 at 009b1fb6

void __fastcall FUN_009b1fb6(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_8;
  
  iVar2 = *(int *)(param_1 + 0x14c);
  iVar3 = 0;
  local_8 = param_1;
  iVar1 = FUN_009b14ac(*(undefined4 *)(iVar2 + 0x14),*(undefined2 *)(iVar2 + 0x12));
  if (((iVar1 != 0) && (iVar3 = iVar1 + -0x40, iVar3 != 0)) ||
     ((*(byte *)(param_1 + 0x150) & 1) != 0)) {
    if (iVar2 == *(int *)(param_1 + 0x148)) {
      iVar2 = FUN_009b7798(0x4f0,&local_8);
      if (iVar2 < 0) {
        return;
      }
      FUN_009b1596();
      *(int *)(param_1 + 0x148) = local_8;
    }
    if (iVar3 == 0) {
      iVar3 = FUN_009b18a2(*(undefined4 *)(param_1 + 0x14c));
    }
    else {
      iVar3 = FUN_009b652d(*(undefined4 *)(param_1 + 0x14c));
    }
    if (iVar3 != 0) {
      *(undefined4 *)(param_1 + 0x14c) = 0;
    }
  }
  return;
}

