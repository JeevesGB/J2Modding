// FUN_008b3c8b at 008b3c8b

void __fastcall FUN_008b3c8b(int param_1)

{
  int iVar1;
  
  FUN_008b3531();
  iVar1 = FUN_00539047(*(undefined4 *)(*(int *)(param_1 + 8) + 0x830),
                       *(int *)(*(int *)(param_1 + 0x48) + *(int *)(param_1 + 0x40) * 4) + 0x220,
                       param_1 + 0x4cc);
  if (iVar1 == -0x7ff8fc1b) {
    FUN_00942c3e(*(undefined4 *)(param_1 + 0x520),1);
    FUN_008b36d0(0);
    *(undefined4 *)(param_1 + 0x4e8) = 1;
    FUN_0094a43a(*(undefined4 *)(param_1 + 4),0x1a,100);
    return;
  }
  FUN_008a57f7(*(undefined4 *)(param_1 + 0x18),iVar1,0,0,0);
  return;
}

