// FUN_004d8baf at 004d8baf

void FUN_004d8baf(int param_1,int param_2)

{
  int iVar1;
  int local_14 [4];
  
  FUN_004d1876();
  iVar1 = FUN_004d0353();
  iVar1 = FUN_00674800(iVar1);
  if (iVar1 != 0) {
    FUN_0040c3c2(local_14);
    FUN_00444caf(local_14);
    iVar1 = __stricmp((char *)(iVar1 + 0x40),(char *)&PTR_DAT_00724e68);
    if (iVar1 == 0) {
      *(undefined4 *)(*(int *)(*(int *)(DAT_007992bc + 0x74) * 0x78 + 0xc + DAT_007992b8) + 0x304) =
           0;
    }
    else {
      *(undefined4 *)(*(int *)(*(int *)(DAT_007992bc + 0x74) * 0x78 + 0xc + DAT_007992b8) + 0x304) =
           *(undefined4 *)(param_1 + 0x28);
    }
    if (local_14[0] != 0) {
      FUN_0056e3b0(local_14[0]);
    }
  }
  if (param_2 != 0) {
    FUN_004d1876();
    FUN_004d1f59(1);
  }
  return;
}

