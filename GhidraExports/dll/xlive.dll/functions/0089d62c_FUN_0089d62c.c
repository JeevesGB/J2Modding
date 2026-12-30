// FUN_0089d62c at 0089d62c

undefined4 FUN_0089d62c(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0x13) {
    uVar3 = FUN_0089d597(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else if ((iVar1 == 0xe) && (**(int **)(param_1 + 0x10) == 1)) {
    uVar3 = FUN_0089cb1a((*(int **)(param_1 + 0x10))[1],param_1 + 8);
  }
  else if (iVar1 == 0x24) {
    uVar3 = FUN_0089cc59(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else if ((iVar1 == 0xe) && (piVar2 = *(int **)(param_1 + 0x10), *piVar2 == 2)) {
    uVar3 = FUN_0089cc99(piVar2[1],piVar2[3],param_1 + 8);
  }
  else if (iVar1 == 0x1e) {
    uVar3 = FUN_0089d42f(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else if (iVar1 == 0x1d) {
    uVar3 = FUN_0089c948(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else if (iVar1 == 0x27) {
    uVar3 = FUN_0089d54e(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else if (iVar1 == 10) {
    uVar3 = FUN_0089c91c();
  }
  else if (iVar1 == 0) {
    uVar3 = FUN_0089cad4(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else if ((iVar1 == 0xe) && (piVar2 = *(int **)(param_1 + 0x10), *piVar2 == 0xb)) {
    uVar3 = FUN_0089cdaa(piVar2[1],piVar2[3],param_1 + 8);
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}

