// FUN_0059fcd0 at 0059fcd0

void FUN_0059fcd0(int param_1)

{
  int iVar1;
  int unaff_EDI;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_4;
  
  FUN_005a0250();
  iVar1 = *(int *)(unaff_EDI + 4);
  if (iVar1 != 0) {
    local_14 = *(undefined4 *)(iVar1 + 0x14);
    local_10 = *(undefined4 *)(iVar1 + 0x18);
    local_c = *(undefined4 *)(iVar1 + 0x1c);
    local_4 = *(undefined4 *)(iVar1 + 0x24);
    FUN_005cc8b0(param_1 + 0xcc,&local_14);
  }
  return;
}

