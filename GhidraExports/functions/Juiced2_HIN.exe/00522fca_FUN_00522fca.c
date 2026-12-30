// FUN_00522fca at 00522fca

void FUN_00522fca(int *param_1)

{
  int iVar1;
  undefined1 uVar2;
  undefined4 in_EAX;
  uint *puVar3;
  undefined4 *unaff_EDI;
  
  unaff_EDI[5] = 0;
  *unaff_EDI = param_1;
  unaff_EDI[1] = in_EAX;
  puVar3 = FUN_00522d9c((int)*(char *)((int)param_1 + 0x36));
  unaff_EDI[2] = puVar3;
  puVar3 = FUN_00522d9c(*(char *)((int)param_1 + 0x37) + 1);
  unaff_EDI[3] = puVar3;
  iVar1 = *param_1;
  uVar2 = 0;
  if (iVar1 == 2) {
    uVar2 = 2;
  }
  else if (iVar1 == 3) {
    uVar2 = 4;
  }
  else if (iVar1 == 4) {
    uVar2 = 8;
  }
  else if (iVar1 == 5) {
    uVar2 = 0x10;
  }
  else if (iVar1 == 6) {
    uVar2 = 0x20;
  }
  else if (iVar1 == 7) {
    uVar2 = 0x40;
  }
  *(undefined1 *)(unaff_EDI + 4) = uVar2;
  return;
}

