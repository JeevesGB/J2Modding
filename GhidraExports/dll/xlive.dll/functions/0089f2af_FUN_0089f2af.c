// FUN_0089f2af at 0089f2af

undefined4 __thiscall FUN_0089f2af(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_2 + 4);
  if (iVar1 == 0x13) {
    uVar2 = FUN_0089f19d(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
  }
  else {
    if ((iVar1 != 0xe) || (**(int **)(param_2 + 0x10) != 1)) {
      if (iVar1 == 0x27) {
        uVar2 = FUN_0089f1f7(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
        return uVar2;
      }
      if (iVar1 == 0x1d) {
        *(undefined4 *)(param_1 + 0x34) = 1;
      }
      else if (iVar1 == 0x1e) {
        *(undefined4 *)(param_1 + 0x34) = 0;
      }
    }
    uVar2 = 0;
  }
  return uVar2;
}

