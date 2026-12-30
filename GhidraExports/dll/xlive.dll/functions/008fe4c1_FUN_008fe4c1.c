// FUN_008fe4c1 at 008fe4c1

int __fastcall FUN_008fe4c1(int *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = FUN_008fdd3d();
  uVar3 = FUN_008fda18();
  uVar1 = ((uint)param_1[2] >> 0x11 & 3) * 2;
  if (uVar1 <= uVar3) {
    uVar3 = uVar1;
  }
  return (((uint)param_1[2] >> 0x13 & 0x3c) - uVar3) + *param_1 + uVar1 + 0x20 + iVar2;
}

