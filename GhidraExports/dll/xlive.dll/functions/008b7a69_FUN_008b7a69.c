// FUN_008b7a69 at 008b7a69

void __thiscall FUN_008b7a69(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_2 + 0x14);
  if (iVar1 == 1) {
    if (*(int *)(param_1 + 0x140) == 0) {
      iVar1 = *(int *)(param_1 + 0x120) + 0x28;
    }
    else {
      iVar1 = *(int *)(param_1 + 0x148) + 0x202;
    }
  }
  else if (iVar1 == 2) {
    if (*(int *)(param_1 + 0x140) == 0) {
      iVar1 = *(int *)(param_1 + 0x120) + 0x128;
    }
    else {
      iVar1 = *(int *)(param_1 + 0x148) + 0x302;
    }
  }
  else if (iVar1 == 3) {
    if (*(int *)(param_1 + 0x140) == 0) {
      iVar1 = *(int *)(param_1 + 0x120) + 0x2a8;
    }
    else {
      iVar1 = *(int *)(param_1 + 0x148) + 0x482;
    }
  }
  else if (iVar1 == 4) {
    if (*(int *)(param_1 + 0x140) == 0) {
      iVar1 = *(int *)(param_1 + 0x120) + 0x228;
    }
    else {
      iVar1 = *(int *)(param_1 + 0x148) + 0x402;
    }
  }
  else if (iVar1 == 6) {
    if (*(int *)(param_1 + 0x140) == 0) {
      iVar1 = *(int *)(param_1 + 0x120) + 0x3a8;
    }
    else {
      iVar1 = *(int *)(param_1 + 0x148) + 0x582;
    }
  }
  else {
    if (iVar1 != 7) {
      return;
    }
    if (*(int *)(param_1 + 0x140) == 0) {
      return;
    }
    iVar1 = *(int *)(param_1 + 0x148) + 0x100;
  }
  FUN_009cc705(iVar1);
  return;
}

