// FUN_00910075 at 00910075

void __fastcall FUN_00910075(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x1d0) == -1) {
    iVar1 = FUN_00509174(7,0,1,4);
    *(int *)(param_1 + 0x1d0) = iVar1;
    if (iVar1 != -1) {
      FUN_0094a43a(*(undefined4 *)(param_1 + 4),0,100);
    }
  }
  return;
}

