// FUN_00557ad4 at 00557ad4

int __thiscall FUN_00557ad4(int param_1,undefined4 param_2,int param_3)

{
  undefined4 extraout_ECX;
  int iVar1;
  
  iVar1 = 0;
  if (param_3 != 0) {
    FUN_0093cacb(0);
    if (*(HMODULE *)(param_1 + 0x58) != (HMODULE)0x0) {
      FreeLibrary(*(HMODULE *)(param_1 + 0x58));
      *(undefined4 *)(param_1 + 0x58) = 0;
    }
    iVar1 = FUN_00556d68(param_3);
    if (-1 < iVar1) {
      FUN_00556ff7(*(undefined4 *)(param_1 + 8));
      FUN_0090f5b7(0x29);
      FUN_009455de(*(undefined4 *)(param_1 + 8),extraout_ECX);
      if (*(int *)(param_1 + 0x48) != 0) {
        FUN_0055720f(*(undefined4 *)(param_1 + 0x58),0xff);
      }
    }
  }
  return iVar1;
}

