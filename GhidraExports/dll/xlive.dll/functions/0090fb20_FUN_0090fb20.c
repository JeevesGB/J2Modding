// FUN_0090fb20 at 0090fb20

void __fastcall FUN_0090fb20(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x1a8) == -1) {
    iVar1 = FUN_00509174(3,0,1,4);
    *(int *)(param_1 + 0x1a8) = iVar1;
    if (iVar1 != -1) {
      FUN_0094a43a(*(undefined4 *)(param_1 + 4),0,500);
    }
  }
  return;
}

