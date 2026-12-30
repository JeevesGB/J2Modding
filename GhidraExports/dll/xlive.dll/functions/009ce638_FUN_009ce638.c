// FUN_009ce638 at 009ce638

undefined4 FUN_009ce638(int param_1)

{
  int iVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  int extraout_EDX;
  undefined4 local_c;
  
  local_c = 0;
  uVar3 = FUN_009cdf97();
  if (*(int *)(extraout_EDX + 4) == 0) {
    local_c = 0x8007000e;
  }
  else if (uVar3 < 6) {
    uVar2 = 0;
    if (uVar3 != 0) {
      iVar1 = *(int *)(param_1 + 4);
      do {
        iVar4 = FUN_009cdc7e(uVar2);
        if (iVar1 == *(int *)(iVar4 + 4)) {
          return 0x80070057;
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 < uVar3);
    }
    FUN_009ce2e4(param_1);
  }
  else {
    local_c = 0x80070057;
  }
  return local_c;
}

