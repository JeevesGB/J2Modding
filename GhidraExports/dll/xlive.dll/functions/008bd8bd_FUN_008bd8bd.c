// FUN_008bd8bd at 008bd8bd

undefined4 FUN_008bd8bd(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0x13) {
    uVar2 = FUN_008c48d6(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else if (iVar1 == 0x27) {
    uVar2 = FUN_008c3c50(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else if (iVar1 == 10) {
    uVar2 = FUN_008c3962();
  }
  else if (iVar1 == 0x7ec) {
    uVar2 = FUN_008c3d00(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

