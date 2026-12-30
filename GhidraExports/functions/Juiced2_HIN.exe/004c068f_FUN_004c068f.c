// FUN_004c068f at 004c068f

void FUN_004c068f(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int *unaff_EDI;
  int local_18;
  int local_14;
  int local_10;
  
  if ((unaff_EDI[1] - *unaff_EDI) / 0x4c != unaff_EDI[2]) {
    local_14 = 0;
    local_18 = 0;
    local_10 = 0;
    FUN_004c075f();
    FUN_004c117d(&local_18);
    for (puVar4 = (undefined4 *)*unaff_EDI; puVar4 != (undefined4 *)unaff_EDI[1];
        puVar4 = puVar4 + 0x13) {
      FUN_004c0720(puVar4);
    }
    iVar1 = *unaff_EDI;
    iVar2 = unaff_EDI[1];
    iVar3 = unaff_EDI[2];
    *unaff_EDI = local_18;
    unaff_EDI[1] = local_14;
    unaff_EDI[2] = local_10;
    local_18 = iVar1;
    local_14 = iVar2;
    local_10 = iVar3;
    FUN_00444dd9();
  }
  return;
}

