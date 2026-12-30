// FUN_009c3a76 at 009c3a76

void __fastcall FUN_009c3a76(int param_1)

{
  int iVar1;
  
  if (*(uint *)(param_1 + 0x14) < *(uint *)(param_1 + 0x28)) {
    do {
      if (*(int *)(param_1 + 0x20) < 1) {
        return;
      }
      iVar1 = **(int **)(param_1 + 0x1c);
      FUN_009c3857(0);
      *(undefined4 *)(iVar1 + 0x24) = 1;
      FUN_009c3a15(iVar1,0);
    } while (*(uint *)(param_1 + 0x14) < *(uint *)(param_1 + 0x28));
  }
  return;
}

