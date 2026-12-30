// FUN_009c0143 at 009c0143

void __thiscall FUN_009c0143(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0x10) = param_2[2];
  *(undefined4 *)(param_1 + 0x14) = param_2[4];
  *(undefined4 *)(param_1 + 0x18) = param_2[1];
  *(undefined4 *)(param_1 + 0x1c) = param_2[3];
  *(undefined4 *)(param_1 + 0x20) = *param_2;
  iVar1 = FID_conflict__StringCchCopyW_12(param_1 + 0x28,0x40,param_2 + 10);
  if (-1 < iVar1) {
    iVar1 = FUN_009c15e3(&param_2);
    if (-1 < iVar1) {
      FUN_009c11fc(param_1 + 0x24,1,*(undefined4 *)(param_1 + 0x20),0x8000,0,0,0);
    }
  }
  return;
}

