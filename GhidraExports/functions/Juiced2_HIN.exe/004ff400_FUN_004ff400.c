// FUN_004ff400 at 004ff400

void FUN_004ff400(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int *unaff_EDI;
  int local_14;
  int local_10;
  int local_c;
  
  if ((unaff_EDI[1] - *unaff_EDI) / 0x6c != unaff_EDI[2]) {
    local_10 = 0;
    local_14 = 0;
    local_c = 0;
    FUN_004ff810();
    FUN_004ff6ec(&local_14);
    for (puVar4 = (undefined4 *)*unaff_EDI; puVar4 != (undefined4 *)unaff_EDI[1];
        puVar4 = puVar4 + 0x1b) {
      FUN_004ff480(puVar4);
    }
    iVar1 = *unaff_EDI;
    iVar2 = unaff_EDI[1];
    iVar3 = unaff_EDI[2];
    *unaff_EDI = local_14;
    unaff_EDI[1] = local_10;
    unaff_EDI[2] = local_c;
    local_14 = iVar1;
    local_10 = iVar2;
    local_c = iVar3;
    FUN_004ff3c8();
  }
  return;
}

