// FUN_00591400 at 00591400

void __fastcall FUN_00591400(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 8) == 0) {
    if ((*(int *)(param_1 + 0x10) != 0) && (*(int *)(param_1 + 0x28) != 0x3e5)) {
      *(undefined4 *)(param_1 + 0x10) = 0;
      iVar1 = Ordinal_1082(param_1 + 0x28);
      *(uint *)(param_1 + 0x14) = (uint)(iVar1 == 0);
    }
  }
  else if (*(int *)(param_1 + 0x28) != 0x3e5) {
    *(undefined4 *)(param_1 + 8) = 0;
    iVar1 = Ordinal_1082(param_1 + 0x28);
    *(uint *)(param_1 + 0xc) = (uint)(iVar1 == 0);
    return;
  }
  return;
}

