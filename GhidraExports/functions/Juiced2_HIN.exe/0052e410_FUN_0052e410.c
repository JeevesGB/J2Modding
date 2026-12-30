// FUN_0052e410 at 0052e410

void FUN_0052e410(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 *unaff_ESI;
  
  if (unaff_ESI[0x24] != 0) {
    FUN_0056e3b0(unaff_ESI[0x24]);
  }
  unaff_ESI[0x20] = IJETParseCallback::vftable;
  unaff_ESI[0x14] = IJETParseCallback::vftable;
  iVar2 = unaff_ESI[3];
  if (iVar2 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    unaff_ESI[3] = 0;
  }
  *unaff_ESI = IJETParseCallback::vftable;
  return;
}

