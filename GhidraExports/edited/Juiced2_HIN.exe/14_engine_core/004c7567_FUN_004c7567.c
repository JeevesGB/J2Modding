// FUN_004c7567 at 004c7567

void FUN_004c7567(void)

{
  int iVar1;
  int *piVar2;
  undefined4 *extraout_ECX;
  int extraout_ECX_00;
  int iVar3;
  
  iVar1 = FUN_0057bb80(&DAT_007a9318);
  if (iVar1 != 0) {
    iVar1 = FUN_004c5e2a(extraout_ECX);
    if (iVar1 != -1) {
      piVar2 = FUN_004c418e(iVar1);
      if ((piVar2 != DAT_007a92fc) && (*(int *)(piVar2[2] + 0x30) == 0)) {
        iVar1 = FUN_004c4138();
        if (iVar1 != 0) {
          iVar1 = FUN_004c4138();
          iVar1 = *(int *)(iVar1 + 0x270);
          iVar3 = *(int *)(iVar1 + 0x174) + 1;
          if (iVar3 != *(int *)(extraout_ECX_00 + 0x1c)) {
            *(int *)(extraout_ECX_00 + 0x1c) = iVar3;
            *(undefined4 *)(extraout_ECX_00 + 0x18) = *(undefined4 *)(iVar1 + 0x170);
            FUN_004c4146(0);
          }
        }
      }
    }
  }
  return;
}

