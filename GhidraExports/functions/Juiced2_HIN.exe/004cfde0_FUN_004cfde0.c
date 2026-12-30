// FUN_004cfde0 at 004cfde0

void FUN_004cfde0(void)

{
  undefined4 uVar1;
  void *pvVar2;
  int *piVar3;
  int iVar4;
  void *extraout_ECX;
  void *extraout_ECX_00;
  void *this;
  int *unaff_EDI;
  int local_c [2];
  
  pvVar2 = (void *)FUN_00466e62(unaff_EDI[0x10]);
  FUN_004ce7b6(unaff_EDI,3);
  unaff_EDI[0x22] = 1;
  FUN_00476bac(*(int *)((int)pvVar2 + 0x214));
  if (unaff_EDI[0x27] != 0) {
    FUN_004cff20(unaff_EDI);
  }
  FUN_004cfb05(unaff_EDI,(int)pvVar2 + 0x14);
  iVar4 = *(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x66c) + 0x124);
  this = extraout_ECX;
  local_c[0] = iVar4;
  if (iVar4 != 0) {
    FUN_0056f0c0();
    this = extraout_ECX_00;
  }
  uVar1 = DAT_007967f8;
  *(undefined4 *)(iVar4 + 0x28) = 0x181bf;
  *(undefined4 *)(iVar4 + 0x9c) = uVar1;
  uVar1 = DAT_0078b79c;
  *(undefined4 *)(iVar4 + 0x98) = 10;
  *(undefined4 *)(iVar4 + 0xa0) = uVar1;
  *(undefined4 *)(iVar4 + 0x94) = 1;
  FUN_00477ea2(this,*(int *)((int)pvVar2 + 0x214),1);
  FUN_005c7fa0(iVar4,0x1bf);
  FUN_005c7ed0(iVar4,0x100);
  if (unaff_EDI[0x15] == 0) {
    piVar3 = FUN_00571db0();
    iVar4 = FUN_0056e300(0x324,0x10,0,0,piVar3);
    if (iVar4 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = FUN_00460320(iVar4,pvVar2,*(undefined4 *)(unaff_EDI[2] + 8));
    }
    unaff_EDI[0x15] = iVar4;
  }
  FUN_005ede80(*(int *)(unaff_EDI[0xf] + 0x20));
  FUN_0040c332(local_c);
  return;
}

