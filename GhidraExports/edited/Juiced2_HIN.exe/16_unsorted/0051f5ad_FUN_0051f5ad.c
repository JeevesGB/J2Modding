// FUN_0051f5ad at 0051f5ad

void FUN_0051f5ad(void)

{
  int *piVar1;
  undefined4 *in_EAX;
  undefined4 *puVar2;
  int iVar3;
  
  piVar1 = DAT_007992ac;
  in_EAX[3] = 0;
  in_EAX[4] = 0;
  in_EAX[2] = 0;
  in_EAX[0xd] = 0;
  in_EAX[0xe] = 0;
  if (*piVar1 == 0) {
    *in_EAX = 0;
    in_EAX[1] = 0;
  }
  else {
    *in_EAX = 1;
    in_EAX[1] = 1;
  }
  in_EAX[0xf] = 0;
  puVar2 = in_EAX + 0x25;
  iVar3 = 3;
  do {
    puVar2[-0x15] = 0;
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  puVar2 = in_EAX + 0x13;
  iVar3 = 8;
  do {
    puVar2[0x15] = 0;
    *puVar2 = 0;
    puVar2[8] = 0;
    puVar2[0x1d] = 0;
    puVar2 = puVar2 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  in_EAX[0x23] = 0;
  in_EAX[0x38] = 0;
  FUN_00520005((int)in_EAX);
  iVar3 = 0;
  if (0 < *(int *)(DAT_007992a4 + 4)) {
    do {
      FUN_004f6de5(0);
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(DAT_007992a4 + 4));
  }
  return;
}

