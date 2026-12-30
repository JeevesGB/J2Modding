// FUN_0051b6fc at 0051b6fc

void FUN_0051b6fc(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int local_8;
  
  iVar2 = DAT_007992bc;
  local_8 = 0;
  piVar3 = (int *)(DAT_007992b4 + 0x148);
  iVar1 = *(int *)(DAT_007992bc + 0x38);
  do {
    if (*(int *)(DAT_007992a8 + 0x14) == 1) {
      iVar4 = FUN_004f6765(local_8);
      iVar4 = *(int *)(*(int *)(iVar4 + 0x10) + 8) * 0x78 + 4 + DAT_007992b8;
    }
    else {
      if (piVar3[-2] == 0) {
        return;
      }
      iVar4 = *piVar3;
    }
    if (iVar4 != 0) {
      if ((int)*(short *)(*(int *)(iVar4 + 8) + 0x118 + *(char *)(DAT_007992b4 + 0x18) * 2) <
          local_8 + 1) {
        if (local_8 + 1 <
            (int)*(short *)(*(int *)(iVar4 + 8) + 0x128 + *(char *)(DAT_007992b4 + 0x18) * 2)) {
          uVar5 = FUN_004010f2();
          if ((uVar5 & 1) == 0) {
            *(undefined4 *)(iVar4 + 0x44) = 3;
          }
          else {
            *(undefined4 *)(iVar4 + 0x44) = 2;
          }
        }
        else {
          uVar5 = FUN_004010f2();
          if ((uVar5 & 1) == 0) {
            *(undefined4 *)(iVar4 + 0x44) = 5;
          }
          else {
            *(undefined4 *)(iVar4 + 0x44) = 4;
          }
        }
      }
      else {
        *(undefined4 *)(iVar4 + 0x44) = 1;
      }
      if ((iVar4 == *(int *)(iVar1 + 8)) || (iVar4 == *(int *)(iVar1 + 0xc))) {
        if (iVar4 == *(int *)(iVar2 + 0x74) * 0x78 + 4 + DAT_007992b8) {
          if (*(int *)(iVar1 + 0x18) != 0) {
LAB_0051b7f8:
            *(undefined4 *)(iVar4 + 0x44) = 1;
          }
        }
        else if (((iVar4 != *(int *)(iVar1 + 8)) && (iVar4 != *(int *)(iVar1 + 0xc))) ||
                (*(int *)(iVar1 + 0x18) == 0)) goto LAB_0051b7f8;
      }
      if ((iVar4 == *(int *)(iVar1 + 8)) || (iVar4 == *(int *)(iVar1 + 0xc))) {
        if (iVar4 == *(int *)(iVar2 + 0x74) * 0x78 + 4 + DAT_007992b8) {
          if (*(int *)(iVar1 + 0x1c) != 0) {
LAB_0051b836:
            *(undefined4 *)(iVar4 + 0x44) = 5;
          }
        }
        else if (((iVar4 != *(int *)(iVar1 + 8)) && (iVar4 != *(int *)(iVar1 + 0xc))) ||
                (*(int *)(iVar1 + 0x1c) == 0)) goto LAB_0051b836;
      }
    }
    local_8 = local_8 + 1;
    piVar3 = piVar3 + 9;
    if (2 < local_8) {
      return;
    }
  } while( true );
}

