// FUN_0091308e at 0091308e

undefined4 FUN_0091308e(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0x7e0) {
    uVar2 = FUN_009181db(param_1);
  }
  else if (iVar1 == 9) {
    uVar2 = FUN_00918687(param_1);
  }
  else if (iVar1 == 0x24) {
    uVar2 = FUN_00918784(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else if (iVar1 == 0x25) {
    uVar2 = FUN_00916956(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else if (iVar1 == 0x27) {
    uVar2 = FUN_00917fd4(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else if (iVar1 == 0xc) {
    uVar2 = FUN_009175fc(**(undefined4 **)(param_1 + 0x10),param_1 + 8);
  }
  else if (iVar1 == 0xd) {
    uVar2 = FUN_00916b13(**(undefined4 **)(param_1 + 0x10),param_1 + 8);
  }
  else if (iVar1 == 0x7fe) {
    uVar2 = FUN_00918183(param_1);
  }
  else if (iVar1 == 0x7ff) {
    uVar2 = FUN_00917651(param_1);
  }
  else if (iVar1 == 0x7f3) {
    uVar2 = FUN_00916b54(param_1);
  }
  else if (iVar1 == 0x7f2) {
    uVar2 = FUN_00916baf(param_1);
  }
  else if (iVar1 == 10) {
    uVar2 = FUN_009168ef(param_1);
  }
  else if (iVar1 == 0xe) {
    uVar2 = FUN_00918244(param_1);
  }
  else if (iVar1 == 0x80e) {
    uVar2 = FUN_00916c2b(param_1);
  }
  else if (iVar1 == 0x80f) {
    uVar2 = FUN_00916c2b(param_1);
  }
  else if (iVar1 == 0x810) {
    uVar2 = FUN_00916c2b(param_1);
  }
  else if (iVar1 == 0x28) {
    uVar2 = FUN_00916c3f(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else if (iVar1 == 0x30) {
    uVar2 = FUN_008a95ca(param_1);
  }
  else if (iVar1 == 0x31) {
    uVar2 = FUN_00918313(param_1);
  }
  else if (iVar1 == 0x32) {
    uVar2 = FUN_008a95ca(param_1);
  }
  else if (iVar1 == 0x33) {
    uVar2 = FUN_00918365(param_1);
  }
  else if (iVar1 == 0x34) {
    uVar2 = FUN_009176b9(param_1);
  }
  else if (iVar1 == 0x802) {
    uVar2 = FUN_0091774c(param_1);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

