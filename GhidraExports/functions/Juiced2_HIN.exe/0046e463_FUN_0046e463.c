// FUN_0046e463 at 0046e463

void FUN_0046e463(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined1 local_c [4];
  undefined4 local_8;
  
  iVar1 = param_1;
  local_8 = 0;
  FUN_00431ba0();
  FUN_0042a1e1((int)local_c);
  local_8 = 0;
  FUN_00431ba0();
  FUN_0042a1e1((int)local_c);
  local_8 = 0;
  FUN_00431ba0();
  FUN_0042a1e1((int)local_c);
  FUN_0042a213();
  piVar2 = (int *)(param_1 + 0x1dc);
  param_1 = 5;
  do {
    if (*piVar2 != 0) {
      FUN_0056f0d0();
      *piVar2 = 0;
    }
    piVar2 = piVar2 + 1;
    param_1 = param_1 + -1;
  } while (param_1 != 0);
  if (*(int *)(iVar1 + 0x204) != 0) {
    FUN_0056f0d0();
    *(int *)(iVar1 + 0x204) = 0;
  }
  if (*(int *)(iVar1 + 0x208) != 0) {
    FUN_0056f0d0();
    *(int *)(iVar1 + 0x208) = 0;
  }
  if (*(int *)(iVar1 + 0x13c) != 0) {
    FUN_0056f0d0();
    *(int *)(iVar1 + 0x13c) = 0;
  }
  FUN_0042a200((int *)(iVar1 + 0x20c));
  if (*(int *)(iVar1 + 200) != 0) {
    FUN_0056f0d0();
    *(int *)(iVar1 + 200) = 0;
  }
  FUN_0042a1e1(iVar1 + 0x58);
  FUN_0042a1e1(iVar1 + 0x50);
  FUN_0042a1e1(iVar1 + 0x48);
  FUN_0042a1e1(iVar1 + 0x40);
  FUN_00401333(8,2,FUN_0042a1e1);
  FUN_0042a1e1(iVar1 + 0x28);
  FUN_0042a282(iVar1 + 0x20);
  FUN_0042a282(iVar1 + 0x18);
  FUN_0042a282(iVar1 + 0x10);
  FUN_0042a282(iVar1 + 8);
  FUN_0042a282(iVar1);
  return;
}

