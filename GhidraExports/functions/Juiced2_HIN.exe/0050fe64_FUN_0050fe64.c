// FUN_0050fe64 at 0050fe64

void FUN_0050fe64(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_0056a1a0("Menu",0);
  if (*(int *)(iVar1 + 0x1c4) == 0) {
    if (*(int *)(param_1 + 0x40) == 0) {
      FUN_0056a230("LEFT",1);
      Sleep(0xfa);
      *(undefined4 *)(param_1 + 0x40) = 1;
    }
  }
  else {
    FUN_0056a3d0("LEFT",1);
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  if (*(int *)(iVar1 + 0x1c4) == (*(int *)(iVar1 + 0x194) - *(int *)(iVar1 + 400) >> 2) + -1) {
    if (*(int *)(param_1 + 0x44) == 0) {
      FUN_0056a230("RIGHT",1);
      Sleep(0xfa);
      *(undefined4 *)(param_1 + 0x44) = 1;
    }
  }
  else {
    FUN_0056a3d0("RIGHT",1);
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  return;
}

