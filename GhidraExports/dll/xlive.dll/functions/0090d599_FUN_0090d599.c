// FUN_0090d599 at 0090d599

undefined4 FUN_0090d599(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0x13) {
    uVar2 = FUN_0090d403(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else if (iVar1 == 0xc) {
    uVar2 = FUN_0090d14c(param_1);
  }
  else if (iVar1 == 0x8000003) {
    uVar2 = FUN_0090d168(param_1);
  }
  else if (iVar1 == 0xe) {
    uVar2 = FUN_0090d190(param_1);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

