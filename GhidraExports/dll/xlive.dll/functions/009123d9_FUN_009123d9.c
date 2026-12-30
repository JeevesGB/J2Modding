// FUN_009123d9 at 009123d9

undefined4 FUN_009123d9(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0x13) {
    uVar2 = FUN_008ba813(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else if (iVar1 == 0) {
    uVar2 = FUN_009184ef(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else if (iVar1 == 0x10) {
    uVar2 = FUN_009185c7(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else if (iVar1 == 0x21) {
    uVar2 = FUN_0091689b(param_1);
  }
  else if (iVar1 == 0x28) {
    uVar2 = FUN_00916825(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else if (iVar1 == 0x29) {
    uVar2 = FUN_00918461(param_1);
  }
  else if (iVar1 == 0x7fe) {
    uVar2 = FUN_0091886c(param_1);
  }
  else if (iVar1 == 0x7ff) {
    uVar2 = FUN_00916849(param_1);
  }
  else if (iVar1 == 0xbba) {
    uVar2 = FUN_00918469(param_1);
  }
  else if (iVar1 == 0x80c) {
    uVar2 = FUN_00916868(param_1);
  }
  else if (iVar1 == 0x80e) {
    uVar2 = FUN_00916885(param_1);
  }
  else if (iVar1 == 0x80f) {
    uVar2 = FUN_009188d4(param_1);
  }
  else if (iVar1 == 0x810) {
    uVar2 = FUN_0091891a(param_1);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

