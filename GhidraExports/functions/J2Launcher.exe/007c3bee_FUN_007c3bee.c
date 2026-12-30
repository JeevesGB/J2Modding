// FUN_007c3bee at 007c3bee

undefined4 FUN_007c3bee(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  
  if (param_2 == 0) {
    piVar3 = *(int **)(param_1 + 0x7c);
    iVar4 = *(int *)(param_1 + 0x58) + 0x100;
  }
  else {
    piVar3 = *(int **)(param_1 + 0x88);
    iVar4 = *(int *)(param_1 + 0x58) + 0x128;
  }
  if (piVar3 == (int *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *piVar3;
  }
  if (((*(int *)(param_1 + 0xbc) == 0) || (piVar3 == (int *)0x0)) || (iVar2 == 0)) {
    FUN_005d7900(*(undefined4 *)(iVar4 + 0xc),*(undefined4 *)(iVar4 + 0x10),
                 *(undefined4 *)(iVar4 + 4));
    *(undefined4 *)(iVar4 + 0x10) = *(undefined4 *)(iVar4 + 0xc);
    return 1;
  }
  uVar1 = *(uint *)(*piVar3 + 4);
  uVar5 = *(uint *)(iVar4 + 4);
  if (uVar1 == 1) {
LAB_007c3c70:
    if (param_2 != 0) goto LAB_007c3cb2;
  }
  else if (param_2 != 0) {
    iVar2 = uVar1 - (int)uVar5 % (int)uVar1;
    uVar5 = uVar5 + iVar2;
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + iVar2;
    *(char *)(*(int *)(iVar4 + 0x10) + -1 + uVar5) = (char)iVar2 + -1;
    goto LAB_007c3c70;
  }
  if ((uVar5 == 0) || (uVar5 % uVar1 != 0)) {
    FUN_00762a94(0x14,0x86,0x81,s___ssl_s3_enc_c_00c8dd70,0x1e5);
    FUN_007c277f(param_1,2,0x15);
    return 0;
  }
LAB_007c3cb2:
  (**(code **)(*piVar3 + 0x18))
            (piVar3,*(undefined4 *)(iVar4 + 0xc),*(undefined4 *)(iVar4 + 0x10),uVar5);
  if ((uVar1 != 1) && (param_2 == 0)) {
    iVar2 = *(byte *)(*(int *)(iVar4 + 0xc) + -1 + uVar5) + 1;
    if ((int)uVar1 < iVar2) {
      return 0xffffffff;
    }
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) - iVar2;
  }
  return 1;
}

