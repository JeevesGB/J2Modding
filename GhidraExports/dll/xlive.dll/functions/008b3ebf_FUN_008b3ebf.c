// FUN_008b3ebf at 008b3ebf

int __fastcall FUN_008b3ebf(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_008a3846(*(undefined4 *)
                        (*(int *)(*(int *)(param_1 + 0x48) + *(int *)(param_1 + 0x40) * 4) + 0x20));
  *(int *)(param_1 + 0xc) = iVar1;
  if (iVar1 == 0) {
    iVar1 = -0x7fffbffb;
  }
  else {
    iVar1 = FUN_0094a43a(*(undefined4 *)(param_1 + 4),0,100);
    if (-1 < iVar1) {
      (**(code **)(**(int **)(param_1 + 0xc) + 0x60))
                (*(int *)(*(int *)(param_1 + 0x48) + *(int *)(param_1 + 0x40) * 4) + 0x10);
    }
  }
  return iVar1;
}

