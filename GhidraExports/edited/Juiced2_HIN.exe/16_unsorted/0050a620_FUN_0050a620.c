// FUN_0050a620 at 0050a620

undefined4 __thiscall FUN_0050a620(void *this,int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x148);
  FUN_0051969c(this,*(int *)(DAT_007992bc + 0x40));
  if ((iVar2 != 5) && (iVar2 = FUN_005170b7(), iVar2 == 0)) {
    return 1;
  }
  puVar1 = *(undefined4 **)(DAT_007992bc + 0x30);
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[4] = 0;
  *puVar1 = 0;
  FUN_004f545a();
  return 1;
}

