// FUN_004d9ed4 at 004d9ed4

void __fastcall FUN_004d9ed4(int param_1)

{
  int iVar1;
  uint local_c;
  
  iVar1 = FUN_004dd400(0);
  if (iVar1 == 0) {
    local_c = 0;
    if (*(int *)(param_1 + 0xc) != 0) {
      do {
        FUN_004db85b(*(undefined4 *)(param_1 + 0x9c),*(undefined4 *)(param_1 + 0xa0),
                     *(undefined4 *)(param_1 + 0xa4),*(undefined4 *)(param_1 + 0xa8));
        FUN_004db20e(*(undefined4 *)(param_1 + 0x23c));
        FUN_004db247(*(undefined4 *)(param_1 + 0x90));
        FUN_004dbdf3(param_1 + 0x174);
        FUN_004db261(*(undefined4 *)(param_1 + 0x240),*(undefined4 *)(param_1 + 0x244));
        local_c = local_c + 1;
      } while (local_c < *(uint *)(param_1 + 0xc));
    }
    iVar1 = FUN_004dc78b();
    if ((iVar1 != 0) && (iVar1 = FUN_004dc78b(), 0 < *(int *)(iVar1 + 8))) {
      FUN_004d9584(param_1 + 0x174,*(undefined4 *)(param_1 + 0x94),*(undefined4 *)(param_1 + 0x98));
    }
  }
  return;
}

