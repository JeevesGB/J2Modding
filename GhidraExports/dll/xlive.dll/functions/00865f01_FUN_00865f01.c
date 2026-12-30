// FUN_00865f01 at 00865f01

undefined4 FUN_00865f01(int param_1,undefined4 param_2,char *param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint unaff_EDI;
  
  if (((param_3 == (char *)0x0) || (*param_3 != '1')) || (param_4 != 0x38)) {
    return 0xfffffffa;
  }
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x18) = 0;
    if (*(int *)(param_1 + 0x20) == 0) {
      *(code **)(param_1 + 0x20) = FUN_0085d080;
      *(undefined4 *)(param_1 + 0x28) = 0;
    }
    if (*(int *)(param_1 + 0x24) == 0) {
      *(code **)(param_1 + 0x24) = FUN_00867b61;
    }
    iVar1 = (**(code **)(param_1 + 0x20))(*(undefined4 *)(param_1 + 0x28),1,0x2530);
    if (iVar1 == 0) {
      return 0xfffffffc;
    }
    *(int *)(param_1 + 0x1c) = iVar1;
    if ((int)unaff_EDI < 0) {
      *(undefined4 *)(iVar1 + 8) = 0;
      unaff_EDI = -unaff_EDI;
    }
    else {
      *(int *)(iVar1 + 8) = ((int)unaff_EDI >> 4) + 1;
      if ((int)unaff_EDI < 0x30) {
        unaff_EDI = unaff_EDI & 0xf;
      }
    }
    if (unaff_EDI - 8 < 8) {
      *(uint *)(iVar1 + 0x24) = unaff_EDI;
      *(undefined4 *)(iVar1 + 0x34) = 0;
      uVar2 = FUN_00865ea0(param_1);
      return uVar2;
    }
    (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28),iVar1);
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  return 0xfffffffe;
}

