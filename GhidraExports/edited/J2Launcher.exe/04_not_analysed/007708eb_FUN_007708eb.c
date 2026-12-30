// FUN_007708eb at 007708eb

int * FUN_007708eb(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  piVar1 = param_2;
  if ((param_2 == (int *)0x0) && (piVar1 = (int *)FUN_0076d0c4(2), piVar1 == (int *)0x0)) {
    uVar5 = 0x1a0;
    uVar4 = 0x3a;
LAB_00770963:
    FUN_00762a94(0xd,0x8b,uVar4,s___crypto_asn1_a_int_c_00c84ac4,uVar5);
    if (piVar1 != param_2) {
      FUN_0076d10c(piVar1);
    }
    piVar1 = (int *)0x0;
  }
  else {
    piVar1[1] = (-(uint)(*(int *)(param_1 + 0xc) != 0) & 0x100) + 2;
    iVar2 = FUN_0076adf8(param_1);
    iVar3 = 0;
    if (iVar2 != 0) {
      iVar3 = iVar2 / 8 + 1;
    }
    if (*piVar1 < iVar3 + 4) {
      iVar3 = FUN_00763627(piVar1[2],iVar3 + 4,s___crypto_asn1_a_int_c_00c84ac4,0x1aa);
      if (iVar3 == 0) {
        uVar5 = 0x1ad;
        uVar4 = 0x41;
        goto LAB_00770963;
      }
      piVar1[2] = iVar3;
    }
    iVar3 = FUN_0076b1e6(param_1,piVar1[2]);
    *piVar1 = iVar3;
    if (iVar3 == 0) {
      *(undefined1 *)piVar1[2] = 0;
      *piVar1 = 1;
    }
  }
  return piVar1;
}

