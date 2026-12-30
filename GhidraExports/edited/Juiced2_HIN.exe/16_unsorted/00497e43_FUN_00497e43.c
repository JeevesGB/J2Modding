// FUN_00497e43 at 00497e43

void __fastcall FUN_00497e43(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  ulonglong uVar5;
  
  if ((*(int *)(param_1 + 0x28) != 0) && (*(int *)(param_1 + 0x2c) == 0)) {
    uVar5 = FUN_00497e16();
    uVar3 = (uint)uVar5;
    uVar1 = *(uint *)(param_1 + 0x20);
    if (uVar1 < uVar3) {
      iVar4 = uVar3 - uVar1;
    }
    else {
      uVar2 = *(uint *)(*(int *)(param_1 + 0x14) + 0x14);
      iVar4 = (uVar2 - uVar1) + uVar3;
      if ((int)(uVar2 >> 1) <= iVar4) {
        return;
      }
    }
    if (iVar4 != 0) {
      FUN_00497ceb(uVar3);
    }
  }
  return;
}

