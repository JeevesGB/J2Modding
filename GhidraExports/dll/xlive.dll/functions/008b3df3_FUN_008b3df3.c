// FUN_008b3df3 at 008b3df3

void __fastcall FUN_008b3df3(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  FUN_008b3531();
  iVar2 = FUN_008a7c0e();
  uVar1 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x830);
  if (iVar2 == 1) {
    iVar2 = FUN_0053955a(uVar1,param_1 + 0x250,param_1 + 0x4cc);
  }
  else {
    iVar2 = FUN_0053963b(uVar1,param_1 + 0x250,param_1 + 0x4cc);
  }
  if (iVar2 == -0x7ff8fc1b) {
    FUN_00942c3e(*(undefined4 *)(param_1 + 0x520),1);
    FUN_008b36d0(0);
    *(undefined4 *)(param_1 + 0x4f0) = 1;
    FUN_0094a43a(*(undefined4 *)(param_1 + 4),0x1a,100);
    return;
  }
  FUN_008a57f7(*(undefined4 *)(param_1 + 0x18),iVar2,0,0,0);
  return;
}

