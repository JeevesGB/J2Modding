// FUN_0088ffc2 at 0088ffc2

undefined4 FUN_0088ffc2(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(param_1 + 4);
  if ((iVar1 == 0xe) && (piVar2 = *(int **)(param_1 + 0x10), *piVar2 == 2)) {
    uVar3 = FUN_009c81e9(piVar2[1],piVar2[3],param_1 + 8);
  }
  else if (iVar1 == 0x7ec) {
    uVar3 = FUN_009c8378(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else if (iVar1 == 0x27) {
    uVar3 = FUN_009c84fd(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else if (iVar1 == 0x1e) {
    uVar3 = FUN_009c84cf(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}

